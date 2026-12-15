// FUN_0c6cc1d4 @ 0xc6cc1d4  (thumb)

void FUN_0c6cc1d4(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(iRam200eade4 + 0x68))(1);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = *(int *)(iVar2 + 0x44);
  if (iVar3 == 0) {
    return;
  }
  if (*(short *)(iVar2 + 0x14) != 4) {
    return;
  }
  if (*(int *)(iVar3 + 8) == 0) {
LAB_0c6cc20c:
    if (*(int *)(iVar3 + 0xc) != 0) {
      if (*(char *)(iVar3 + 0x14) != '\x03') goto LAB_0c6cc1fc;
      func_0x0c5964b8(*(int *)(iVar3 + 0xc),1);
    }
  }
  else {
    if (*(char *)(iVar3 + 0x14) == '\x03') {
      func_0x0c5964b8(*(int *)(iVar3 + 8),1);
      goto LAB_0c6cc20c;
    }
    if (*(int *)(iVar3 + 0xc) != 0) goto LAB_0c6cc1fc;
  }
  if ((*(int *)(iVar3 + 0x10) != 0) && (*(char *)(iVar3 + 0x14) == '\x03')) {
    func_0x0c5964b8(*(int *)(iVar3 + 0x10),1);
  }
LAB_0c6cc1fc:
  uVar1 = *(undefined1 *)(iVar3 + 0x15);
  *(undefined1 *)(iVar3 + 0x15) = 2;
  *(undefined1 *)(iVar3 + 0x14) = uVar1;
  return;
}


