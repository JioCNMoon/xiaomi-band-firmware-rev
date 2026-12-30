// FUN_0c722174 @ 0xc722174  (thumb)

undefined4 FUN_0c722174(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0c5f9cfc(1,0x10,param_3,param_4,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  iVar2 = FUN_0c71491c(param_2);
  puVar1[2] = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_0c71491c(param_3);
    puVar1[3] = iVar2;
    if (iVar2 != 0) {
      FUN_0c642828(*(undefined4 *)(param_1 + 0x4c));
      *puVar1 = *(undefined4 *)(param_1 + 0x58);
      puVar1[1] = (undefined4 *)(param_1 + 0x58);
      *(undefined4 **)(*(int *)(param_1 + 0x58) + 4) = puVar1;
      *(undefined4 **)(param_1 + 0x58) = puVar1;
      FUN_0c642850(*(undefined4 *)(param_1 + 0x4c));
      return 0;
    }
    if (puVar1[2] == 0) goto LAB_0c7221cc;
    FUN_0c5f9cf0();
  }
  if (puVar1[3] != 0) {
    FUN_0c5f9cf0();
  }
LAB_0c7221cc:
  FUN_0c5f9cf0(puVar1);
  return 0xffffffff;
}


