// FUN_0c9b32ac @ 0xc9b32ac  (thumb)

undefined4 FUN_0c9b32ac(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 uStack_39;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [4];
  
  uStack_39 = (undefined1)param_2;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    puVar3 = &uStack_39;
    puStack_38 = auStack_30;
    do {
      uVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))
                        (*(int **)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),puVar3,
                         &puStack_38,&puStack_34,auStack_30,auStack_28,&puStack_38);
      if (puStack_34 == puVar3) {
        return 0xffffffff;
      }
      if (uVar1 == 3) {
        iVar2 = FUN_0ca47704(puVar3,1,1,*(undefined4 *)(param_1 + 0x20));
        goto joined_r0x0c9b333e;
      }
      if (1 < uVar1) {
        return 0xffffffff;
      }
      iVar4 = (int)puStack_38 - (int)auStack_30;
      iVar2 = FUN_0ca47704(auStack_30,1,iVar4,*(undefined4 *)(param_1 + 0x20));
      if (iVar2 != iVar4) {
        return 0xffffffff;
      }
      puVar3 = puStack_34;
    } while (uVar1 == 1);
  }
  else {
    auStack_30[0] = uStack_39;
    iVar2 = FUN_0ca47704(auStack_30,1,1,*(undefined4 *)(param_1 + 0x20));
joined_r0x0c9b333e:
    if (iVar2 != 1) {
      return 0xffffffff;
    }
  }
  return param_2;
}


