// FUN_0c361014 @ 0xc361014  (thumb)

undefined4 FUN_0c361014(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar1 = *(int *)(iVar3 * 8 + 0x20102c80);
    if ((iVar1 != 0) && (pcVar2 = *(code **)(iVar1 + 0x2c), pcVar2 != (code *)0x0)) {
      (*pcVar2)(param_1);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x19);
  return 0;
}


