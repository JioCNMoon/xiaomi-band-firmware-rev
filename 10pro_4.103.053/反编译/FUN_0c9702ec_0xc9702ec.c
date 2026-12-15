// FUN_0c9702ec @ 0xc9702ec  (thumb)

void FUN_0c9702ec(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)0x2ce0e94c;
  do {
    piVar1 = piVar1 + 1;
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      *(undefined2 *)(*(int *)(iVar2 + 4) + 2) = 0;
      *(undefined4 *)(*(int *)(iVar2 + 4) + 4) = 0xffffffff;
    }
  } while (piVar1 != (int *)0x2ce0e99c);
  return;
}


