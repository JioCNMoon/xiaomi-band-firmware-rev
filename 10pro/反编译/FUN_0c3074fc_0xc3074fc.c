// FUN_0c3074fc @ 0xc3074fc  (thumb)

void FUN_0c3074fc(int param_1)

{
  int iVar1;
  
  iVar1 = iRam200ca7c0;
  if (iRam200ca7c0 != 0x200ca7bc) {
    do {
      if ((uint)*(ushort *)(param_1 + 10) == *(uint *)(iVar1 + 0x10)) {
        if (iRam20104e78 != *(int *)(iVar1 + 8)) {
          FUN_0c2e9bfc(*(int *)(iVar1 + 8),*(undefined4 *)(param_1 + 0x10),
                       *(undefined2 *)(param_1 + 0x14),&UNK_0c3c6fa9);
          aod_alarm_cb(param_1);
          return;
        }
        FUN_0c12ab30(0x2cb5a22c);
        goto LAB_0c30753c;
      }
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0x200ca7bc);
  }
  FUN_0c12a810(0x2cb5a204);
LAB_0c30753c:
  aod_alarm_cb(*(undefined4 *)(param_1 + 0x10));
  aod_alarm_cb(param_1);
  return;
}


