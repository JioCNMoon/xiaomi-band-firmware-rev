// FUN_0c49158c @ 0xc49158c  (thumb)

void FUN_0c49158c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  iVar1 = FUN_0c490e44();
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  puVar2 = (undefined4 *)hal_dma_chan_busy(param_1,param_2,param_3);
  *puVar2 = 1;
  FUN_0c487998(puVar2 + 10);
  FUN_0c490d00(puVar2 + 10);
  FUN_0c4914b0();
  piVar3 = (int *)FUN_0c490e44();
  iVar1 = *piVar3;
  piVar3[1] = piVar3[1] + 1;
  if (iVar1 == 0) goto LAB_0c4915ee;
  if (*(char *)(iVar1 + 0x20) == 'G') goto LAB_0c4915f2;
  do {
    *piVar3 = 0;
    while( true ) {
      iVar1 = iVar1 + 0x20;
      FUN_0c4879e0(iVar1);
      FUN_0c490d00(iVar1);
LAB_0c4915ee:
      piVar3 = (int *)FUN_0c4914b0();
LAB_0c4915f2:
      if ((((*(char *)(iVar1 + 0x21) != 'N') || (*(char *)(iVar1 + 0x22) != 'U')) ||
          (*(char *)(iVar1 + 0x23) != 'C')) ||
         (((*(char *)(iVar1 + 0x24) != 'C' || (*(char *)(iVar1 + 0x25) != '+')) ||
          ((*(char *)(iVar1 + 0x26) != '+' || (1 < *(byte *)(iVar1 + 0x27))))))) break;
      *(int *)(iVar1 + 0x14) = -*(int *)(iVar1 + 0x14);
    }
  } while( true );
}


