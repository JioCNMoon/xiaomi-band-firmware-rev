// FUN_0c70e318 @ 0xc70e318  (thumb)

undefined4 FUN_0c70e318(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  code *UNRECOVERED_JUMPTABLE;
  ushort *unaff_r10;
  
  iVar3 = lvx_event_cb();
  if (iVar3 != 0) {
    *unaff_r6 = iVar3;
    uVar1 = *unaff_r10;
    iVar3 = **(int **)(unaff_r4 + 0x10);
    uVar2 = *(ushort *)(*(int *)(unaff_r4 + 4) + 7);
    *unaff_r10 = uVar1 + 1;
    FUN_0c70da4c((uint)uVar1 * (uint)uVar2 + iVar3);
                    /* WARNING: Could not recover jumptable at 0x0c70e352. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*UNRECOVERED_JUMPTABLE)();
    return uVar4;
  }
  iVar3 = *(int *)(unaff_r5 + 0xc);
  if (iVar3 == 0) {
    iVar3 = 0x2cc20620;
  }
  *(int *)(unaff_r5 + 0xc) = iVar3;
  return 0;
}


