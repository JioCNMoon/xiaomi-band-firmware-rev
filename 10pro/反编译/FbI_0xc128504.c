// FbI @ 0xc128504  (thumb)

void FbI(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x6c);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x70) != 0) {
      uVar1 = 0;
      do {
        aod_alarm_cb(*(undefined4 *)(iVar2 + uVar1 * 8));
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(param_1 + 0x70));
    }
    aod_alarm_cb(iVar2);
  }
  return;
}


