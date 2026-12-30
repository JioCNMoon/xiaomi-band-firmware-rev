// FUN_0c4fdebc @ 0xc4fdebc  (thumb)

void FUN_0c4fdebc(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  FUN_0c130d20(6,0x2cbb51f4,0x2cb7aa24,0x2cd2be04);
  if (iRam201171bc != 0) {
    FUN_0c98151c();
    iRam201171bc = 0;
  }
  puVar2 = (undefined1 *)0x201171b8;
  iVar1 = *(int *)(param_1 + 0x3c);
  if (cRam201171b8 == '\0') {
    puVar2 = (undefined1 *)0x201171b7;
    if (cRam201171b7 == '\0') goto LAB_0c4fdef8;
  }
  if (iVar1 != 0) {
    FUN_0c4bb014(*(undefined4 *)(iVar1 + 4));
    iVar1 = *(int *)(param_1 + 0x3c);
  }
  *puVar2 = 0;
LAB_0c4fdef8:
  uRam201172b9 = 0;
  uRam201172b8 = 0;
  aod_alarm_cb(iVar1);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  FUN_0c130d20(6,0x2cbb6dc8,0x2cb7aa24,0x2cd2be04);
  return;
}


