// FUN_0ca5c834 @ 0xca5c834  (thumb)

int FUN_0ca5c834(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_r4;
  int iVar4;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  if ((param_1 != (undefined4 *)0x0) && (iVar4 = param_1[1], unaff_r4 = param_1, iVar4 != 0)) {
    uVar1 = FUN_0ca43f50(*(undefined4 *)(iVar4 + 0x34),auStack_28,0x10);
    iVar2 = FUN_0ca46938(param_1 + 3,0x50,0x2ccfe2cc,uVar1);
    uVar1 = FUN_0ca43f50(*(undefined4 *)(iVar4 + 0x38),auStack_28,0x10);
    iVar3 = FUN_0ca46938(iVar2 + 0xc + (int)param_1,0x50 - iVar2,0x2ccfe2dc,uVar1);
    iVar2 = iVar2 + iVar3;
    uVar1 = FUN_0ca43f50(*(undefined4 *)(iVar4 + 0x3c),auStack_28,0x10);
    iVar4 = FUN_0ca46938((int)param_1 + iVar2 + 0xc,0x50 - iVar2,0x2ccfe2e8,uVar1);
    return iVar4 + iVar2;
  }
  uVar1 = FUN_0ca3dfe4(0x2ccfe2a0,0x121,0);
  uStack_1c = *unaff_r4;
  iVar4 = FUN_0ca5d190(uVar1,auStack_20);
  if (-1 < iVar4) {
    *unaff_r4 = uStack_1c;
  }
  return iVar4;
}


