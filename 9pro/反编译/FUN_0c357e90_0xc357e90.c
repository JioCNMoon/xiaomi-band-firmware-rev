// FUN_0c357e90 @ 0xc357e90  (thumb)

void FUN_0c357e90(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int *unaff_r5;
  int unaff_r7;
  undefined8 uVar5;
  
  uVar1 = (**(code **)(*unaff_r5 + 0x48))();
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x58) = 10;
  uVar1 = blend_mode();
  *(undefined4 *)(unaff_r7 + 8) = uVar1;
  puVar2 = (undefined4 *)FUN_0c3a086a(*(int *)(unaff_r7 + 4) + 0x17c,unaff_r7 + 0x58);
  *puVar2 = *(undefined4 *)(unaff_r7 + 8);
  FUN_0c14c12c();
  iVar3 = FUN_0c35cf20();
  if (iVar3 != 0) {
    iVar4 = func_0x0c434888();
    if (iVar4 != 0) {
      uVar1 = (**(code **)(*unaff_r5 + 0x48))();
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
      *(undefined4 *)(unaff_r7 + 0x58) = 0x21;
      uVar1 = blend_mode(iVar3);
      *(undefined4 *)(unaff_r7 + 8) = uVar1;
      puVar2 = (undefined4 *)FUN_0c3a086a(*(int *)(unaff_r7 + 4) + 0x17c,unaff_r7 + 0x58);
      *puVar2 = *(undefined4 *)(unaff_r7 + 8);
    }
    FUN_0c14c12c();
  }
  FUN_0c35baf8();
  FUN_0c1520f8();
  if (extraout_r1 == 3) goto LAB_0c357de8;
  FUN_0c1520f8();
  if (extraout_r1_00 == -7) {
    iVar3 = FUN_0c35c2f8();
    if (iVar3 == 0) {
LAB_0c357f54:
      iVar3 = 0;
    }
    else {
      iVar3 = func_0x0c434c78(iVar3,0x2c70af06);
      if (iVar3 == 0) {
        func_0x0c4349c0(unaff_r7 + 0x58,0,0x148);
        FUN_0c4805b0(unaff_r7 + 0x58);
        uVar1 = *(undefined4 *)(unaff_r7 + 400);
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x18c);
      }
      else {
        uVar1 = 0;
      }
      *(undefined4 *)(unaff_r7 + 8) = uVar1;
      FUN_0c14c12c();
      iVar3 = *(int *)(unaff_r7 + 0xc);
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 8);
    }
  }
  else {
    iVar3 = FUN_0c35c45e();
    if (iVar3 == 0) goto LAB_0c357f54;
    *(undefined4 *)(unaff_r7 + 0x58) = 0;
    if ((extraout_r1_00 != 3) && (iVar3 = FUN_0c35ca36(), iVar3 == 0)) {
      *(undefined4 *)(unaff_r7 + 0x58) = 0;
    }
    iVar3 = *(int *)(unaff_r7 + 0x58);
  }
  FUN_0c35baf8();
  if (iVar3 != 0) {
    if (*(int *)(unaff_r7 + 0xc) == 0) {
      uVar5 = FUN_0c486004(iVar3);
      uVar5 = FUN_0c48632c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x407e0000);
      FUN_0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x407e0000);
      uVar1 = FUN_0c486638();
      *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
    }
    uVar1 = (**(code **)(*unaff_r5 + 0x48))();
    FUN_0c3a0b04(uVar1,iVar3,*(undefined4 *)(unaff_r7 + 0xc));
  }
LAB_0c357de8:
  FUN_0c35baf8();
  FUN_0c35d024(unaff_r7 + 0x40);
  FUN_0c14c12c();
  FUN_0c35d024(unaff_r7 + 0x10);
  FUN_0c35d024(unaff_r7 + 0x28);
  return;
}


