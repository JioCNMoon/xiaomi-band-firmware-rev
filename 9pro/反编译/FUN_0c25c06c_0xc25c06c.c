//  @ 0xc25c06c  (thumb)

void FUN_0c25c06c(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined4 uStack_18;
  char cStack_14;
  
  iVar2 = func_0x0c2d5f0c(&UNK_0c3551dd,0x10);
  cVar1 = *(char *)(param_1 + 8);
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c6b1cd4,0x2c6bf31a,0x2c6b3b75);
  }
  else {
    uStack_18 = func_0x0c2d81d0(iVar2 + 2);
    cStack_14 = cVar1;
    func_0x0c06b0e8(6,0x2c6b1ceb,0x2c6bf31a,0x2c6b3b75,cVar1);
    uRam200cd6fc = cVar1 == '\0';
    FUN_0c25b810(0xb,9,&uStack_18,8);
  }
  lVar4 = func_0x0c2606ac(0);
  if (lVar4 == 3) {
    uVar3 = func_0x0c2606ac(0xc);
    FUN_0c25bf80(uVar3,1);
  }
  return;
}


