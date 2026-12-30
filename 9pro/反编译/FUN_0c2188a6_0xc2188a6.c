// FUN_0c2188a6 @ 0xc2188a6  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2188a6(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  undefined8 uVar4;
  
  FUN_0c06b0e8(param_1,0x2c69a08e,0x2c69a05d);
  *(undefined4 **)(unaff_r5 + 0x10) = unaff_r4;
  func_0x0c4349c0();
  *unaff_r7 = 0x161014;
  *(undefined2 *)(unaff_r7 + 2) = 0x10;
  uVar3 = unaff_r4[1];
  unaff_r7[4] = *unaff_r4;
  unaff_r7[5] = uVar3;
  unaff_r7[6] = unaff_r4[3];
  iVar1 = FUN_0c44f53e();
  if (iVar1 < 0) {
    uVar3 = 3;
    uVar2 = 0x2c69a0af;
  }
  else {
    uVar3 = 6;
    uVar2 = 0x2c69a0f2;
  }
  FUN_0c06b0e8(uVar3,uVar2,0x2c69a05d,_FUN_0c218904);
  uVar4 = FUN_0c218324(3);
  *(undefined8 *)(unaff_r5 + 0x20) = uVar4;
  return;
}


