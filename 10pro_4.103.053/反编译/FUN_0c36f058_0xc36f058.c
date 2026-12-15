// FUN_0c36f058 @ 0xc36f058  (thumb)

int FUN_0c36f058(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  undefined4 unaff_r4;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 **ppuStack_30;
  undefined4 uStack_2c;
  undefined4 **ppuStack_28;
  undefined4 uStack_24;
  undefined4 **ppuStack_20;
  undefined4 uStack_1c;
  undefined1 **ppuStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  undefined1 auStack_8 [4];
  
  iVar1 = FUN_0ca4596c(param_1 + 0xdc);
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = 0xc279a55;
  FUN_0ca3dfe4(0x2cbe504c,0x185,0);
  *(undefined4 *)(extraout_r1 * 2) = unaff_r4;
  puStack_10 = auStack_8;
  uStack_c = uVar3;
  iVar1 = FUN_0ca459e4();
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = 0xc279a71;
  FUN_0ca3dfe4(0x2cbe504c,0x18b,0);
  *(undefined4 *)(extraout_r1_00 * 2) = unaff_r4;
  ppuStack_18 = &puStack_10;
  uStack_14 = uVar3;
  iVar1 = FUN_0ca4598c();
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = 0xc279a8d;
  FUN_0ca3dfe4(0x2cbe504c,0x19f,0);
  *(undefined4 *)(extraout_r1_01 * 2) = unaff_r4;
  ppuStack_20 = &ppuStack_18;
  uStack_1c = uVar3;
  iVar1 = FUN_0ca45a54();
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = 0xc279aa9;
  FUN_0ca3dfe4(0x2cbe504c,0x1a5,0);
  *(undefined4 *)(extraout_r1_02 * 2) = unaff_r4;
  ppuStack_28 = &ppuStack_20;
  uStack_24 = uVar3;
  iVar1 = FUN_0ca4598c();
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = 0xc279ac5;
  FUN_0ca3dfe4(0x2cbe504c,0x1b9,0);
  *(undefined4 *)(extraout_r1_03 * 2) = unaff_r4;
  ppuStack_30 = &ppuStack_28;
  uStack_2c = uVar3;
  iVar1 = FUN_0ca458ec();
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = 0xc279ae1;
  uVar4 = FUN_0ca3dfe4(0x2cbe504c,0x1bf,0);
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)(iVar1 * 2) = unaff_r4;
  iVar1 = FUN_0ca461b4((int)uVar4,0,iVar1,param_4,&ppuStack_30,uVar3);
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


