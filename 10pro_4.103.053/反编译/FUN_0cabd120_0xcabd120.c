// FUN_0cabd120 @ 0xcabd120  (thumb)

undefined4 FUN_0cabd120(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0c914f04(1,0x10,param_3,param_4,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  iVar2 = FUN_0caaf708(param_2);
  puVar1[2] = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_0caaf708(param_3);
    puVar1[3] = iVar2;
    if (iVar2 != 0) {
      FUN_0c1e80b8(*(undefined4 *)(param_1 + 0x4c));
      *puVar1 = *(undefined4 *)(param_1 + 0x58);
      puVar1[1] = (undefined4 *)(param_1 + 0x58);
      *(undefined4 **)(*(int *)(param_1 + 0x58) + 4) = puVar1;
      *(undefined4 **)(param_1 + 0x58) = puVar1;
      FUN_0c1e80ec(*(undefined4 *)(param_1 + 0x4c));
      return 0;
    }
    if (puVar1[2] == 0) goto LAB_0cabd178;
    FUN_0c914ef4();
  }
  if (puVar1[3] != 0) {
    FUN_0c914ef4();
  }
LAB_0cabd178:
  FUN_0c914ef4(puVar1);
  return 0xffffffff;
}


