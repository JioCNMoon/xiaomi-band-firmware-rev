// FUN_0c376c64 @ 0xc376c64  (thumb)

int FUN_0c376c64(void)

{
  int *piVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 **ppuStack_28;
  undefined4 uStack_24;
  undefined4 **ppuStack_20;
  undefined4 uStack_1c;
  undefined1 **ppuStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  iVar2 = FUN_0c3742ac();
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_0ca459e4(iVar2 + 0x1074);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = 0xc279a71;
  FUN_0ca3dfe4(0x2cbe504c,0x18b,0);
  *(undefined4 *)(extraout_r1 * 2) = unaff_r4;
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar3;
  iVar2 = FUN_0ca4598c();
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = 0xc279a8d;
  FUN_0ca3dfe4(0x2cbe504c,0x19f,0);
  *(undefined4 *)(extraout_r1_00 * 2) = unaff_r4;
  ppuStack_18 = &puStack_10;
  uStack_14 = uVar3;
  iVar2 = FUN_0ca45a54();
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = 0xc279aa9;
  FUN_0ca3dfe4(0x2cbe504c,0x1a5,0);
  *(undefined4 *)(extraout_r1_01 * 2) = unaff_r4;
  ppuStack_20 = &ppuStack_18;
  uStack_1c = uVar3;
  iVar2 = FUN_0ca4598c();
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = 0xc279ac5;
  FUN_0ca3dfe4(0x2cbe504c,0x1b9,0);
  *(undefined4 *)(extraout_r1_02 * 2) = unaff_r4;
  ppuStack_28 = &ppuStack_20;
  uStack_24 = uVar3;
  iVar2 = FUN_0ca458ec();
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = 0xc279ae1;
  uVar4 = FUN_0ca3dfe4(0x2cbe504c,0x1bf,0);
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)(iVar2 * 2) = unaff_r4;
  iVar2 = FUN_0ca461b4((int)uVar4,0,iVar2,in_r3,&ppuStack_28,uVar3);
  if (iVar2 == 0) {
    return 0;
  }
  piVar1 = (int *)FUN_0ca40254();
  return -*piVar1;
}


