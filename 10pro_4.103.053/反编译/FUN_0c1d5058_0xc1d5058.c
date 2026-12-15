// FUN_0c1d5058 @ 0xc1d5058  (thumb)

uint FUN_0c1d5058(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_88 [112];
  
  while( true ) {
    func_0x0c595e30(auStack_88,0x2cdbc134,0x6e);
    uVar1 = FUN_0ca21698(1,0x80001,0);
    if ((int)uVar1 < 0) {
      piVar4 = (int *)FUN_0ca40254();
      iVar2 = *piVar4;
    }
    else {
      iVar2 = FUN_0ca5cb7c(uVar1,auStack_88,0x6e);
      if (-1 < iVar2) goto LAB_0c54c44e;
      piVar4 = (int *)FUN_0ca40254();
      iVar2 = *piVar4;
      FUN_0ca2661c(uVar1);
    }
    uVar1 = -iVar2;
    if (uVar1 != 0xfffffffe) break;
    FUN_0ca545cc(1000);
  }
  if (-1 < (int)uVar1) {
LAB_0c54c44e:
    iVar2 = FUN_0ca5cf98(uVar1,0x2cd03ae8,1,0);
    if ((iVar2 < 0) || (uVar3 = FUN_0ca5ce20(uVar1,auStack_88,4,0), uVar3 < 4)) {
      piVar4 = (int *)FUN_0ca40254();
      uVar3 = -*piVar4;
    }
    FUN_0ca2661c(uVar1);
    uVar1 = uVar3;
  }
  return uVar1;
}


