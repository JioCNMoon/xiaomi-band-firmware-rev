// FUN_0c689518 @ 0xc689518  (thumb)

void FUN_0c689518(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  iVar1 = FUN_0c688e88();
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  puVar2 = (undefined4 *)FUN_0c6894d4(param_1,param_2,param_3);
  *puVar2 = 1;
  FUN_0c67f76c(puVar2 + 10);
  FUN_0c688d54(puVar2 + 10);
  FUN_0c689458();
  piVar3 = (int *)FUN_0c688e88();
  iVar1 = *piVar3;
  piVar3[1] = piVar3[1] + 1;
  if (iVar1 == 0) goto LAB_0c68957a;
  if (*(char *)(iVar1 + 0x20) == 'G') goto LAB_0c68957e;
  do {
    *piVar3 = 0;
    while( true ) {
      iVar1 = iVar1 + 0x20;
      FUN_0c67f7b4(iVar1);
      FUN_0c688d54(iVar1);
LAB_0c68957a:
      piVar3 = (int *)FUN_0c689458();
LAB_0c68957e:
      if ((((*(char *)(iVar1 + 0x21) != 'N') || (*(char *)(iVar1 + 0x22) != 'U')) ||
          (*(char *)(iVar1 + 0x23) != 'C')) ||
         (((*(char *)(iVar1 + 0x24) != 'C' || (*(char *)(iVar1 + 0x25) != '+')) ||
          ((*(char *)(iVar1 + 0x26) != '+' || (1 < *(byte *)(iVar1 + 0x27))))))) break;
      *(int *)(iVar1 + 0x14) = -*(int *)(iVar1 + 0x14);
    }
  } while( true );
}


