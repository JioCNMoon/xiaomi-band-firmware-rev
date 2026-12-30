// FUN_0c689550 @ 0xc689550  (thumb)

void FUN_0c689550(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c688e88();
  iVar2 = *piVar1;
  piVar1[1] = piVar1[1] + 1;
  if (iVar2 == 0) goto LAB_0c68957a;
  if (*(char *)(iVar2 + 0x20) == 'G') goto LAB_0c68957e;
  do {
    *piVar1 = 0;
    while( true ) {
      iVar2 = iVar2 + 0x20;
      FUN_0c67f7b4(iVar2);
      FUN_0c688d54(iVar2);
LAB_0c68957a:
      piVar1 = (int *)FUN_0c689458();
LAB_0c68957e:
      if ((((*(char *)(iVar2 + 0x21) != 'N') || (*(char *)(iVar2 + 0x22) != 'U')) ||
          (*(char *)(iVar2 + 0x23) != 'C')) ||
         (((*(char *)(iVar2 + 0x24) != 'C' || (*(char *)(iVar2 + 0x25) != '+')) ||
          ((*(char *)(iVar2 + 0x26) != '+' || (1 < *(byte *)(iVar2 + 0x27))))))) break;
      *(int *)(iVar2 + 0x14) = -*(int *)(iVar2 + 0x14);
    }
  } while( true );
}


