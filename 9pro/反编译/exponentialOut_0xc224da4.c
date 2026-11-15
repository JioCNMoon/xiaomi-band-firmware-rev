// exponentialOut @ 0xc224da4  (thumb)

void exponentialOut(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0c06b0e8(6,0x2c69d5f8,0x2c69c996,0x2c69e673);
  uVar2 = uRam200cb4bc;
  iVar1 = iRam200cb4b8;
  uStack_20 = 5;
  uStack_1c = 0;
  iVar3 = func_0x0c06b470(0);
  func_0x0c3e23c4(0xe,iRam200cb4b8,iVar1,uVar2,iVar3 - iRam200cb4b8,&uStack_20,2);
  uVar2 = uRam200cb4bc;
  iVar1 = iRam200cb4b8;
  lVar4 = func_0x0c06b470(0);
  func_0x0c06b0e8(6,0x2c69d611,0x2c69c996,0x2c69e673,iVar1,uVar2,
                  lVar4 - CONCAT44(uRam200cb4bc,iRam200cb4b8),uStack_20,uStack_1c);
  if ((iRam200cb4c0 != 0) && ((*(uint *)(iRam200cb4c0 + 0x880) & 0xffff0000) != 0)) {
    FUN_0c224c88();
    minVisible(iRam200cb4c0);
  }
  return;
}


