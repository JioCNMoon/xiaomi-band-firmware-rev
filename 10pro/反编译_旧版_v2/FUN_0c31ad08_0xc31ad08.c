// FUN_0c31ad08 @ 0xc31ad08  (FUN_0c3a2658)

uint FUN_0c31ad08(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_14 [4];
  
  uVar1 = FUN_unresolved();
  uVar3 = uVar1;
  if (-1 < (int)uVar1) {
    iVar2 = func_0x0c13d64c(uVar1,0x2cb329ec,1,0);
    if ((iVar2 < 0) || (uVar3 = func_0x0c13d500(uVar1,auStack_14,4,0), uVar3 < 4)) {
      piVar4 = (int *)func_0x0c1245bc();
      uVar3 = -*piVar4;
    }
    func_0x0c0f9e48(uVar1);
  }
  return uVar3;
}


