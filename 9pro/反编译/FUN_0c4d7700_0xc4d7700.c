// FUN_0c4d7700 @ 0xc4d7700  (thumb)

undefined4 FUN_0c4d7700(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0c0e0aaa(1,0x10,param_3,param_4,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  iVar2 = FUN_0c4ca3dc(param_2);
  puVar1[2] = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_0c4ca3dc(param_3);
    puVar1[3] = iVar2;
    if (iVar2 != 0) {
      FUN_0c0ec354(*(undefined4 *)(param_1 + 0x4c));
      *puVar1 = *(undefined4 *)(param_1 + 0x58);
      puVar1[1] = (undefined4 *)(param_1 + 0x58);
      *(undefined4 **)(*(int *)(param_1 + 0x58) + 4) = puVar1;
      *(undefined4 **)(param_1 + 0x58) = puVar1;
      activity_widget_create(*(undefined4 *)(param_1 + 0x4c));
      return 0;
    }
    if (puVar1[2] == 0) goto LAB_0c4d7758;
    FUN_0c0e0aa0();
  }
  if (puVar1[3] != 0) {
    FUN_0c0e0aa0();
  }
LAB_0c4d7758:
  FUN_0c0e0aa0(puVar1);
  return 0xffffffff;
}


