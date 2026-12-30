// FUN_0c4915c4 @ 0xc4915c4  (thumb)

void FUN_0c4915c4(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c490e44();
  iVar2 = *piVar1;
  piVar1[1] = piVar1[1] + 1;
  if (iVar2 == 0) goto LAB_0c4915ee;
  if (*(char *)(iVar2 + 0x20) == 'G') goto LAB_0c4915f2;
  do {
    *piVar1 = 0;
    while( true ) {
      iVar2 = iVar2 + 0x20;
      FUN_0c4879e0(iVar2);
      FUN_0c490d00(iVar2);
LAB_0c4915ee:
      piVar1 = (int *)FUN_0c4914b0();
LAB_0c4915f2:
      if ((((*(char *)(iVar2 + 0x21) != 'N') || (*(char *)(iVar2 + 0x22) != 'U')) ||
          (*(char *)(iVar2 + 0x23) != 'C')) ||
         (((*(char *)(iVar2 + 0x24) != 'C' || (*(char *)(iVar2 + 0x25) != '+')) ||
          ((*(char *)(iVar2 + 0x26) != '+' || (1 < *(byte *)(iVar2 + 0x27))))))) break;
      *(int *)(iVar2 + 0x14) = -*(int *)(iVar2 + 0x14);
    }
  } while( true );
}


