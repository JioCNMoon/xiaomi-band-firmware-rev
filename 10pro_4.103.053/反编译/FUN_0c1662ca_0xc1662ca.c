// FUN_0c1662ca @ 0xc1662ca  (thumb)

void FUN_0c1662ca(void)

{
  int iVar1;
  int *in_r3;
  int iVar2;
  
  iVar2 = *in_r3;
  for (iVar1 = FUN_0c1446b8(0); iVar1 != 0; iVar1 = FUN_0c1446b8(iVar1)) {
    FUN_0c14554c(iVar1,0);
  }
  *(byte *)(*(int *)(iVar2 + 0x26c) + 0x14) = *(byte *)(*(int *)(iVar2 + 0x26c) + 0x14) & 0xfe;
  uRam20101398 = 0;
  if (pcRam201013b0 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c1792bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam201013b0)(uRam201013b4);
    return;
  }
  return;
}


