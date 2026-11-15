//  @ 0xc17a378  (thumb)

undefined8
FUN_0c17a378(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            int *param_6)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  longlong lVar12;
  int *piStack_88;
  undefined8 uStack_78;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined8 uStack_68;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if ((param_4 == 3) || (param_5 == 0)) {
    func_0x0c46169c(&uStack_68);
    uVar2 = (uint)((ulonglong)(uint)uStack_68 * 1000);
    uVar7 = iStack_60 / 1000;
    uStack_78 = func_0x0c48607c(uVar2 + uVar7,
                                uStack_68._4_4_ * 1000 +
                                (int)((ulonglong)(uint)uStack_68 * 1000 >> 0x20) +
                                ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar2,uVar7));
    goto LAB_0c17a3c0;
  }
  if (param_5 != 1) {
    if (6 < param_5) {
      param_5 = 7;
    }
    uVar11 = 0;
    iStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0x3ff00000;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    piStack_88 = param_6 + -2;
    for (iVar4 = 0; uStack_68 = uVar11, iVar4 < param_5; iVar4 = iVar4 + 1) {
      iVar9 = func_0x0c153df4(param_1,&uStack_70,piStack_88[2],piStack_88[3]);
      uVar6 = uStack_70;
      if (iVar9 != 0) {
        return 0x600000000;
      }
      uVar2 = uStack_6c & 0x7fffffff;
      iVar9 = func_0x0c48660c(uStack_70,uVar2,0xffffffff,0x7fefffff);
      if (iVar9 != 0) goto LAB_0c17a576;
      iVar9 = func_0x0c4865f8(uVar6,uVar2,0xffffffff,0x7fefffff);
      if (iVar9 != 0) goto LAB_0c17a576;
      uVar11 = func_0x0c48d4e8(uVar6);
      (&uStack_68)[iVar4] = uVar11;
      uVar8 = uStack_68._4_4_;
      uVar6 = (uint)uStack_68;
      uVar11 = uStack_68;
      if (iVar4 == 0) {
        iVar9 = func_0x0c4865e4((uint)uStack_68,uStack_68._4_4_,0,0);
        uVar11 = uStack_68;
        if (iVar9 != 0) {
          iVar9 = func_0x0c4865bc(uVar6,uVar8,0,0x40590000);
          uVar11 = uStack_68;
          if (iVar9 != 0) {
            uVar11 = func_0x0c485d6c(uVar6,uVar8,0,0x409db000);
          }
        }
      }
      piStack_88 = piStack_88 + 2;
    }
    if (iVar4 == param_5) {
      uStack_78 = FUN_0c1796d0(&uStack_68,1);
    }
    else {
LAB_0c17a576:
      uStack_78 = 0x7ff8000000000000;
    }
    goto LAB_0c17a3c0;
  }
  iVar9 = *param_6;
  iVar10 = param_6[1];
  iVar4 = param_4;
  if ((iVar10 == -1) && (*(short *)(iVar9 + 6) == 10)) {
    uVar6 = *(undefined4 *)(iVar9 + 0x28);
    uVar8 = *(undefined4 *)(iVar9 + 0x2c);
    uVar11 = func_0x0c14ac72(uVar6,uVar8);
    iVar4 = (int)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 == 0) goto LAB_0c17a484;
    iVar4 = func_0x0c153df4(param_1,&uStack_78,uVar6,uVar8);
  }
  else {
LAB_0c17a484:
    uVar11 = func_0x0c1524e0(param_1,iVar4,iVar9,iVar10,2);
    uStack_68 = uVar11;
    if ((int)((ulonglong)uVar11 >> 0x20) == -7) {
      uVar11 = FUN_0c179f80(param_1,0xfffffff9,0,3,1,&uStack_68);
      iVar4 = (int)((ulonglong)uVar11 >> 0x20);
      func_0x0c14c0d0(param_1,iVar4,(uint)uStack_68,uStack_68._4_4_);
      if (iVar4 == 6) {
        return 0x600000000;
      }
    }
    iVar4 = func_0x0c153d88(param_1,&uStack_78,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  }
  if (iVar4 != 0) {
    return 0x600000000;
  }
  uStack_78 = FUN_0c1795e0((int)uStack_78,uStack_78._4_4_);
LAB_0c17a3c0:
  uVar11 = func_0x0c157124(param_1,(int)((ulonglong)uStack_78 >> 0x20),param_3,param_4,10);
  lVar1 = uStack_78;
  uVar2 = uStack_78._4_4_;
  iVar4 = (int)uStack_78;
  iVar9 = (int)((ulonglong)uVar11 >> 0x20);
  uVar6 = (undefined4)uVar11;
  if (iVar9 != 6) {
    iVar3 = func_0x0c486638();
    lVar12 = func_0x0c486004();
    iVar5 = (int)((ulonglong)lVar12 >> 0x20);
    iVar10 = 0;
    if (lVar12 != lVar1) {
      uVar7 = uVar2 & 0x7fffffff;
      iVar5 = (0x7ff00000 - uVar7) - (uint)(iVar4 != 0);
      if (uVar7 < 0x7ff00000 || 0x7ff00000 - uVar7 < (uint)(iVar4 == 0)) {
        iVar10 = uVar2 + 0x8007fff4;
        iVar3 = iVar4;
      }
      else {
        iVar10 = -0xc;
        iVar3 = 0;
      }
    }
    func_0x0c475190(param_1,iVar5,uVar6,iVar9,iVar3,iVar10);
    if (param_4 == 3) {
      uVar11 = FUN_0c179c04(param_1,0x13,uVar6,iVar9,0,0,0x13);
      func_0x0c14c0d0(param_1,(int)((ulonglong)uVar11 >> 0x20),uVar6,iVar9);
    }
  }
  return uVar11;
}


