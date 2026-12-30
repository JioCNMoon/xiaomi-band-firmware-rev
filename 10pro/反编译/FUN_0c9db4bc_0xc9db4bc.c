// FUN_0c9db4bc @ 0xc9db4bc  (thumb)

void FUN_0c9db4bc(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  do {
    iVar2 = func_0x0ca00fb8();
    if (iVar2 == 0) {
      return;
    }
    piVar1 = (int *)func_0x0ca00c98(iVar2);
  } while ((piVar1 == (int *)0x0) || (unaff_r8 != piVar1[1] || unaff_r6 != *piVar1));
  iVar3 = func_0x0ca00c98(iVar2);
  while( true ) {
    if (iVar3 == 0) {
      return;
    }
    if (unaff_r5 == *(int *)(iVar3 + 8)) break;
    iVar3 = func_0x0ca00fb8(iVar2);
  }
  if (*(code **)(iVar3 + 0x40) == (code *)0x0) {
    return;
  }
  (**(code **)(iVar3 + 0x40))(iVar3,*(undefined4 *)(iVar3 + 0x54));
  return;
}


