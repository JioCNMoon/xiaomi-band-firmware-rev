// FUN_0c376c54 @ 0xc376c54  (thumb)

int FUN_0c376c54(void)

{
  int iVar1;
  int *piVar2;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 unaff_r4;
  undefined8 uVar3;
  
  iVar1 = iRam201032ac;
  if ((iRam201032ac == 0) && (iVar1 = FUN_0c3742ac(), iVar1 == 0)) {
    return 0;
  }
  iVar1 = FUN_0ca459e4(iVar1 + 0x1074);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca3dfe4(0x2cbe504c,0x18b,0);
  *(undefined4 *)(extraout_r1 * 2) = unaff_r4;
  iVar1 = FUN_0ca4598c();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca3dfe4(0x2cbe504c,0x19f,0);
  *(undefined4 *)(extraout_r1_00 * 2) = unaff_r4;
  iVar1 = FUN_0ca45a54();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca3dfe4(0x2cbe504c,0x1a5,0);
  *(undefined4 *)(extraout_r1_01 * 2) = unaff_r4;
  iVar1 = FUN_0ca4598c();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca3dfe4(0x2cbe504c,0x1b9,0);
  *(undefined4 *)(extraout_r1_02 * 2) = unaff_r4;
  iVar1 = FUN_0ca458ec();
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = FUN_0ca3dfe4(0x2cbe504c,0x1bf,0);
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  *(undefined4 *)(iVar1 * 2) = unaff_r4;
  iVar1 = FUN_0ca461b4((int)uVar3,0,iVar1);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0ca40254();
    return -*piVar2;
  }
  return 0;
}


