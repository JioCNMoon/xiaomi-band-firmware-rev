// FUN_0c9a0268 @ 0xc9a0268  (thumb)

void FUN_0c9a0268(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    iVar2 = *(int *)(param_1 + 100);
    if (iVar2 != -1) {
      cVar3 = *(char *)(*(int *)(*(int *)(param_1 + 0x68) + iVar2 * 4) + 0x14);
      if (cVar3 == '\0') {
        cVar3 = '\x01';
      }
      FUN_0c9a0030();
      ls_event_occur_vital_signs_cb(*(undefined4 *)(param_1 + 0x5c),iVar2);
      FUN_0c9986c0(*(undefined4 *)(param_1 + 0x5c),cVar3);
      uVar1 = *(undefined4 *)(param_1 + 0x5c);
      iVar2 = func_0x0ca002b8(uVar1);
      if (iVar2 == 0) {
        func_0x0ca00ac0(2,0x2cca71b4,0x4b,0x2cdba6d0,0x2cb349dc);
      }
      else {
        iVar2 = func_0x0ca00838();
        func_0x0ca006e8(uVar1,iVar2 + -1);
      }
    }
    return;
  }
  return;
}


