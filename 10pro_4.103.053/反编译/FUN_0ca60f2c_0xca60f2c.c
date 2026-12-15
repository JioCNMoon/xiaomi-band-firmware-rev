// FUN_0ca60f2c @ 0xca60f2c  (thumb)

undefined4 FUN_0ca60f2c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (*(int *)(param_2 + 0x14) != 0)) {
    if (*(int *)(iVar1 + 0x88) != 0) {
      FUN_0ca42594(*(int *)(iVar1 + 0x88) + 0x14);
    }
    FUN_0ca42594(iVar1 + 0x10);
    puVar3 = *(undefined4 **)(param_2 + 0x14);
    if ((puVar3[1] != 0) && (puVar3[2] != 0)) {
      FUN_0ca58100(*(undefined4 *)(iVar1 + 0x88),puVar3[2],iVar1 + 8,iVar1 + 0xc);
      *(undefined4 *)(puVar3[1] + 0x14) = 0;
      *puVar3 = 0;
      iVar2 = *(int *)(iVar1 + 0x88);
      FUN_0ca42720(iVar1 + 0x10);
      if (iVar2 != 0) {
        FUN_0ca42720(iVar2 + 0x14);
      }
      return 0;
    }
    FUN_0ca3dfe4(0x2ccfe6ac,0x1a3,0,puVar3[1],param_4);
  }
  return 0xffffffea;
}


