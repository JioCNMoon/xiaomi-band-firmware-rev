// FUN_0c357e40 @ 0xc357e40  (thumb)

void FUN_0c357e40(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int extraout_r1;
  int extraout_r1_00;
  int *unaff_r5;
  int unaff_r7;
  undefined8 uVar5;
  undefined4 uStack00000000;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  uStack00000000 = 0x2c69a357;
  uStack00000008 = param_1;
  uStack0000000c = param_2;
  FUN_0c469a90();
  uStack00000000 = 0x2c683d27;
  uVar5 = FUN_0c1520f8();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  if ((iVar1 != 3) && ((iVar1 != -1 || (*(short *)((int)uVar5 + 6) != 3)))) {
    uStack00000000 = 0x2c70aee0;
    iVar1 = FUN_0c35cf20();
    if (iVar1 != 0) {
      iVar2 = func_0x0c434888();
      if (iVar2 != 0) {
        uVar3 = (**(code **)(*unaff_r5 + 0x48))();
        *(undefined4 *)(unaff_r7 + 4) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x58) = 10;
        uVar3 = blend_mode(iVar1);
        *(undefined4 *)(unaff_r7 + 8) = uVar3;
        puVar4 = (undefined4 *)FUN_0c3a086a(*(int *)(unaff_r7 + 4) + 0x17c,unaff_r7 + 0x58);
        *puVar4 = *(undefined4 *)(unaff_r7 + 8);
      }
      FUN_0c14c12c();
    }
    uStack00000000 = 0x2c70aef0;
    iVar1 = FUN_0c35cf20();
    if (iVar1 != 0) {
      iVar2 = func_0x0c434888();
      if (iVar2 != 0) {
        uVar3 = (**(code **)(*unaff_r5 + 0x48))();
        *(undefined4 *)(unaff_r7 + 4) = uVar3;
        *(undefined4 *)(unaff_r7 + 0x58) = 0x21;
        uVar3 = blend_mode(iVar1);
        *(undefined4 *)(unaff_r7 + 8) = uVar3;
        puVar4 = (undefined4 *)FUN_0c3a086a(*(int *)(unaff_r7 + 4) + 0x17c,unaff_r7 + 0x58);
        *puVar4 = *(undefined4 *)(unaff_r7 + 8);
      }
      FUN_0c14c12c();
    }
  }
  FUN_0c35baf8();
  uStack00000000 = 0x2c77af05;
  FUN_0c1520f8();
  if (extraout_r1 == 3) goto LAB_0c357d62;
  uStack00000000 = 0x2c70aefa;
  FUN_0c1520f8();
  if (extraout_r1_00 == -7) {
    iVar1 = FUN_0c35c2f8();
    if (iVar1 == 0) {
LAB_0c357f54:
      iVar1 = 0;
    }
    else {
      iVar1 = func_0x0c434c78(iVar1,0x2c70af06);
      if (iVar1 == 0) {
        func_0x0c4349c0(unaff_r7 + 0x58,0,0x148);
        FUN_0c4805b0(unaff_r7 + 0x58);
        uVar3 = *(undefined4 *)(unaff_r7 + 400);
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x18c);
      }
      else {
        uVar3 = 0;
      }
      *(undefined4 *)(unaff_r7 + 8) = uVar3;
      FUN_0c14c12c();
      iVar1 = *(int *)(unaff_r7 + 0xc);
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 8);
    }
  }
  else {
    iVar1 = FUN_0c35c45e();
    if (iVar1 == 0) goto LAB_0c357f54;
    *(undefined4 *)(unaff_r7 + 0x58) = 0;
    if ((extraout_r1_00 != 3) && (iVar1 = FUN_0c35ca36(), iVar1 == 0)) {
      *(undefined4 *)(unaff_r7 + 0x58) = 0;
    }
    iVar1 = *(int *)(unaff_r7 + 0x58);
  }
  FUN_0c35baf8();
  if (iVar1 != 0) {
    if (*(int *)(unaff_r7 + 0xc) == 0) {
      uVar5 = FUN_0c486004(iVar1);
      uVar5 = FUN_0c48632c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x407e0000);
      FUN_0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x407e0000);
      uVar3 = FUN_0c486638();
      *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
    }
    uVar3 = (**(code **)(*unaff_r5 + 0x48))();
    FUN_0c3a0b04(uVar3,iVar1,*(undefined4 *)(unaff_r7 + 0xc));
  }
LAB_0c357d62:
  FUN_0c35baf8();
  FUN_0c35d024(unaff_r7 + 0x40);
  FUN_0c14c12c();
  FUN_0c35d024(unaff_r7 + 0x10);
  FUN_0c35d024(unaff_r7 + 0x28);
  return;
}


