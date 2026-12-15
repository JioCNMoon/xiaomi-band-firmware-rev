// FUN_0c360ec4 @ 0xc360ec4  (thumb)

undefined4 FUN_0c360ec4(void)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar1 = *(int *)(iVar3 * 8 + 0x20102c80);
    if ((iVar1 != 0) && (pcVar2 = *(code **)(iVar1 + 0x20), pcVar2 != (code *)0x0)) {
      (*pcVar2)();
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x19);
  return 0;
}


