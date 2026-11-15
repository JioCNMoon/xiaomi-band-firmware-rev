// pairing_with_ns @ 0xc1765ac  (thumb)

undefined4
pairing_with_ns(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,int *param_7,uint param_8,int *param_9,
               uint param_10,int *param_11,uint param_12,uint param_13)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int extraout_r1_05;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  uint auStack_50 [2];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar7 = algo_sleep_status_change_cb(param_1,&uStack_70,param_3,param_4,0x67);
  piVar2 = (int *)uVar7;
  if (piVar2 == (int *)0x0) {
    return 0xffffffff;
  }
  if (iStack_6c == 3) {
    uVar3 = func_0x0c15540c(param_1,(int)((ulonglong)uVar7 >> 0x20),*piVar2,piVar2[1],param_5);
    return uVar3;
  }
  uVar7 = func_0x0c14eb9c(param_1,param_5);
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  if (iVar4 == 6) {
LAB_0c17664c:
    func_0x0c14c0d0(param_1,iVar4,uStack_70,iStack_6c);
    return 0xffffffff;
  }
  uVar8 = func_0x0c14dd80(param_1);
  iVar6 = (int)((ulonglong)uVar8 >> 0x20);
  uVar3 = (undefined4)uVar8;
  if (iVar6 == 6) {
    func_0x0c14c0d0(param_1,6,(int)uVar7,iVar4);
    iVar4 = extraout_r1_05;
    goto LAB_0c17664c;
  }
  iVar5 = iVar6;
  if ((param_13 & 0x800) != 0) {
    if (0xfffffff4 < param_10) {
      *param_9 = *param_9 + 1;
    }
    func_0x0c156150(param_1,iVar6,uVar3,iVar6,0x43);
    iVar5 = extraout_r1;
  }
  if ((param_13 & 0x1000) != 0) {
    if (0xfffffff4 < param_12) {
      *param_11 = *param_11 + 1;
    }
    func_0x0c156150(param_1,iVar5,uVar3,iVar6,0x44);
    iVar5 = extraout_r1_00;
  }
  if ((param_13 & 0x2000) != 0) {
    if (0xfffffff4 < param_8) {
      *param_7 = *param_7 + 1;
    }
    func_0x0c156150(param_1,iVar5,uVar3,iVar6,0x42);
  }
  if ((param_13 & 0x200) != 0) {
    func_0x0c156150(param_1,7,uVar3,iVar6,0x40);
  }
  iVar5 = param_13 << 0x15;
  if (iVar5 < 0) {
    func_0x0c156150(param_1,7,uVar3,iVar6,0x41);
    iVar5 = extraout_r1_01;
  }
  if ((int)(param_13 << 0x17) < 0) {
    func_0x0c156150(param_1,iVar5,uVar3,iVar6,0x3f);
    iVar5 = extraout_r1_02;
  }
  iStack_68 = *piVar2;
  iStack_64 = piVar2[1];
  uStack_60 = uVar7;
  uStack_58 = uVar8;
  uVar8 = func_0x0c15e496(param_1,iVar5,uStack_70,iStack_6c,piVar2[2],piVar2[3],3,&iStack_68);
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  func_0x0c14c0d0(param_1,iVar5,(int)uVar7,iVar4);
  func_0x0c14c0d0(param_1,extraout_r1_03,uVar3,iVar6);
  if (iVar5 == 6) {
    return 0xffffffff;
  }
  iVar4 = func_0x0c152500(param_1,extraout_r1_04,(int)uVar8,iVar5);
  if (iVar4 == 0) {
    if ((param_13 & 0x4000) == 0) {
      return 0;
    }
    uVar3 = 0x2c66385c;
    goto LAB_0c1767d2;
  }
  iVar6 = *piVar2;
  iVar4 = func_0x0c14d7a0(param_1,auStack_50,iVar6,param_5);
  uVar1 = auStack_50[0];
  if (iVar4 < 0) {
    return 0xffffffff;
  }
  if (iVar4 == 0) {
    if (((int)((uint)*(byte *)(iVar6 + 5) << 0x1f) < 0) && ((param_13 & 0x101) != 0x100)) {
      return 1;
    }
  }
  else {
    uVar7 = func_0x0c152214(auStack_50[0],param_13);
    uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if (((int)uVar7 != 0) && ((-1 < (int)(uVar1 << 0x1f) || ((param_13 & 0x101) != 0x100)))) {
      if ((param_13 & 0x1800) == 0) {
        if ((param_13 & 0x2000) != 0) {
          if ((uVar1 & 3) == 2) {
            if (-1 < (int)(param_13 << 0x1e)) goto LAB_0c17681a;
          }
          else if ((uVar1 & 3) == 0) goto LAB_0c176868;
        }
      }
      else if ((uVar1 & 0x11) == 0x10) {
        if ((param_13 & 0x800) != 0) {
          uVar7 = func_0x0c152ce0(param_1,uVar3,param_9,param_10,uStack_40,uStack_3c);
          uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
          if ((int)uVar7 == 0) goto LAB_0c17681a;
        }
        param_7 = param_11;
        param_8 = param_12;
        uStack_48 = uStack_38;
        uStack_44 = uStack_34;
        if ((param_13 & 0x1000) != 0) {
LAB_0c176868:
          iVar4 = func_0x0c152ce0(param_1,uVar3,param_7,param_8,uStack_48,uStack_44);
          if (iVar4 == 0) goto LAB_0c17681a;
        }
      }
      if (((param_13 & 0x200) == 0) || ((auStack_50[0] & 0x13) != 2)) {
        func_0x0c1521ee(param_1,auStack_50);
        return 1;
      }
    }
LAB_0c17681a:
    func_0x0c1521ee(param_1,auStack_50);
  }
  uVar3 = 0x2c66387c;
LAB_0c1767d2:
  func_0x0c14d222(param_1,uVar3);
  return 0xffffffff;
}


