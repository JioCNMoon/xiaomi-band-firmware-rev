// render_remind_view @ 0xc16c308  (thumb)

undefined4 render_remind_view(undefined4 param_1,uint *param_2,undefined4 param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar3;
  int extraout_r1_02;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint uStack_34;
  uint uStack_30;
  
  if (param_4 != -1) {
    FUN_0c14d2cc();
    return 0xffffffff;
  }
  uVar6 = FUN_0c14d940();
  if ((int)uVar6 != 0) {
    uVar6 = FUN_0c14ec14(param_1,(int)((ulonglong)uVar6 >> 0x20),param_3,0xffffffff,0x3f);
    iVar2 = (int)((ulonglong)uVar6 >> 0x20);
    if (iVar2 != 6) {
      uVar7 = on_language_changed(param_1,iVar2,(int)uVar6,iVar2);
      uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar6 = CONCAT44(uVar3,0x101);
      if ((int)uVar7 == 0) {
        uVar6 = CONCAT44(uVar3,0x100);
      }
      goto LAB_0c16c376;
    }
LAB_0c16c55a:
    uVar7 = 0x300000000;
    uVar6 = 0x300000000;
    lVar1 = 0x300000000;
    goto LAB_0c16c4b2;
  }
LAB_0c16c376:
  uVar5 = (uint)uVar6;
  uVar6 = FUN_0c14d940(param_1,(int)((ulonglong)uVar6 >> 0x20),param_3,0xffffffff,0x40);
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar4 = uVar5;
  if ((int)uVar6 != 0) {
    uVar6 = FUN_0c14ec14(param_1,uVar3,param_3,0xffffffff,0x40);
    iVar2 = (int)((ulonglong)uVar6 >> 0x20);
    if (iVar2 == 6) goto LAB_0c16c55a;
    uVar6 = on_language_changed(param_1,iVar2,(int)uVar6,iVar2);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar4 = uVar5 | 0x200;
    if ((int)uVar6 != 0) {
      uVar4 = uVar5 | 0x202;
    }
  }
  uVar6 = FUN_0c14d940(param_1,uVar3,param_3,0xffffffff,0x41);
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar5 = uVar4;
  if ((int)uVar6 != 0) {
    uVar6 = FUN_0c14ec14(param_1,uVar3,param_3,0xffffffff,0x41);
    iVar2 = (int)((ulonglong)uVar6 >> 0x20);
    if (iVar2 == 6) goto LAB_0c16c55a;
    uVar6 = on_language_changed(param_1,iVar2,(int)uVar6,iVar2);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar5 = uVar4 | 0x400;
    if ((int)uVar6 != 0) {
      uVar5 = uVar4 | 0x404;
    }
  }
  uVar6 = FUN_0c14d940(param_1,uVar3,param_3,0xffffffff,0x42);
  uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
  if ((int)uVar6 == 0) {
    uStack_30 = 3;
    lVar8 = (ulonglong)uVar4 << 0x20;
  }
  else {
    lVar8 = FUN_0c14ec14(param_1,uVar4,param_3,0xffffffff,0x42);
    uStack_30 = (uint)((ulonglong)lVar8 >> 0x20);
    uVar5 = uVar5 | 0x2000;
    if (uStack_30 == 6) {
      uVar7 = 0x300000000;
      uVar6 = 0x300000000;
      iVar2 = 6;
      lVar1 = lVar8;
      goto LAB_0c16c4b2;
    }
  }
  uStack_34 = (uint)lVar8;
  lVar1 = CONCAT44(uStack_30,uStack_34);
  uVar6 = FUN_0c14d940(param_1,(int)((ulonglong)lVar8 >> 0x20),param_3,0xffffffff,0x43);
  if ((int)uVar6 == 0) {
    uVar6 = 0x300000000;
  }
  else {
    uVar6 = FUN_0c14ec14(param_1,(int)((ulonglong)uVar6 >> 0x20),param_3,0xffffffff,0x43);
    iVar2 = (int)((ulonglong)uVar6 >> 0x20);
    uVar5 = uVar5 | 0x800;
    if ((iVar2 == 6) ||
       ((iVar2 != 3 && (iVar2 = FUN_0c152312(param_1,iVar2,(int)uVar6,iVar2), iVar2 == 0)))) {
      FUN_0c14d222(param_1,0x2c66351c);
      uVar7 = 0x300000000;
      iVar2 = extraout_r1;
      lVar1 = CONCAT44(uStack_30,uStack_34);
      goto LAB_0c16c4b2;
    }
  }
  iVar2 = FUN_0c14d940(param_1,0x44,param_3,0xffffffff,0x44);
  if (iVar2 == 0) {
    uVar7 = 0x300000000;
LAB_0c16c52e:
    if (((uVar5 & 0x1800) == 0) || ((uVar5 & 0x2200) == 0)) {
      param_2[5] = (uint)((ulonglong)uVar6 >> 0x20);
      param_2[6] = (uint)uVar7;
      param_2[2] = uStack_34;
      *param_2 = uVar5;
      param_2[3] = uStack_30;
      param_2[4] = (uint)uVar6;
      param_2[7] = (uint)((ulonglong)uVar7 >> 0x20);
      return 0;
    }
    uVar3 = 0x2c66353a;
  }
  else {
    uVar7 = FUN_0c14ec14(param_1,0x44,param_3,0xffffffff,0x44);
    iVar2 = (int)((ulonglong)uVar7 >> 0x20);
    uVar5 = uVar5 | 0x1000;
    if ((iVar2 != 6) &&
       ((iVar2 == 3 || (iVar2 = FUN_0c152312(param_1,iVar2,(int)uVar7,iVar2), iVar2 != 0))))
    goto LAB_0c16c52e;
    uVar3 = 0x2c66352b;
  }
  FUN_0c14d222(param_1,uVar3);
  iVar2 = extraout_r1_02;
LAB_0c16c4b2:
  uStack_30 = (uint)((ulonglong)lVar1 >> 0x20);
  uStack_34 = (uint)lVar1;
  FUN_0c14c0d0(param_1,iVar2,uStack_34,uStack_30);
  FUN_0c14c0d0(param_1,extraout_r1_00,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  FUN_0c14c0d0(param_1,extraout_r1_01,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  return 0xffffffff;
}


