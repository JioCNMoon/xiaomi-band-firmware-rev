// FUN_0c306ff4 @ 0xc306ff4  (thumb)

void FUN_0c306ff4(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_0c2e8f68(param_1 + 4,&uStack_24);
  FUN_0c12a810(0x2cb5a1d0,0x2cd00418,&uStack_24,*(undefined2 *)(param_1 + 0xc),
               *(undefined2 *)(param_1 + 10),*(undefined4 *)(param_1 + 0x18));
  if (*(int *)(param_1 + 0x18) != 0) {
    aod_alarm_cb(param_1);
    return;
  }
  piVar2 = piRam200ca7c0;
  do {
    if (piVar2 == (int *)0x200ca7bc) {
      FUN_0c12a810(0x2cb5a204);
LAB_0c307062:
      func_0x0c4c8980(0x20104e78,0,0x30);
      aod_alarm_cb(param_1);
      return;
    }
    if ((uint)*(ushort *)(param_1 + 10) == piVar2[4]) {
      FUN_0c2ea050(piVar2[2]);
      iVar1 = *piVar2;
      *(int *)piVar2[1] = iVar1;
      *(int *)(iVar1 + 4) = piVar2[1];
      aod_alarm_cb(piVar2);
      goto LAB_0c307062;
    }
    piVar2 = (int *)piVar2[1];
  } while( true );
}


