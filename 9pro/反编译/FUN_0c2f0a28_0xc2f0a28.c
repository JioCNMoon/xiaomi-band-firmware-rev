// FUN_0c2f0a28 @ 0xc2f0a28  (thumb)

undefined4 FUN_0c2f0a28(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c45bab4();
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    iVar3 = iVar1;
    if (*(char *)(iVar1 + 0x30) == '\0') goto LAB_0c2f0a46;
    uVar2 = 0xa8;
    while( true ) {
      iVar1 = FUN_0c064b8a(0x2c6ede0b,uVar2);
LAB_0c2f0a46:
      *(undefined1 *)(iVar1 + 0x30) = 1;
      if (*(int *)(param_1 + 4) == 0) break;
      uVar2 = 0xaf;
    }
    *(int *)(param_1 + 4) = iVar3;
    uVar2 = 0;
  }
  return uVar2;
}


