// FUN_0c7472ac @ 0xc7472ac  (thumb)

void FUN_0c7472ac(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_d0 [4];
  undefined *puStack_cc;
  undefined *puStack_bc;
  undefined1 auStack_b0 [160];
  
  if (iRam2010d050 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9c30,0x2cc874b8,0x2cc52434);
    return;
  }
  iVar3 = iRam2010d050;
  if (*(int *)(iRam2010d050 + 0x10) != 0) {
    func_0x0c597748();
    iVar1 = iRam2010d050;
    uVar2 = FUN_0c89e6c8(*(undefined4 *)(iRam2010d050 + 8));
    iVar3 = iRam2010d050;
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
  }
  func_0x0c596cf0(*(undefined4 *)(iVar3 + 0xc),1);
  func_0x0c5964b8(*(undefined4 *)(iRam2010d050 + 0x10),1);
  uVar2 = FUN_0c5f9170(*(undefined4 *)(iRam2010d050 + 0x10),0x200e0d20);
  func_0x0c596e18(auStack_d0,0,0x20);
  puStack_cc = &UNK_0c74771d;
  puStack_bc = &UNK_0c747791;
  func_0x0c596e18(auStack_b0,0,0xa0);
  if (*(int *)(iRam2010d050 + 0x14) - 2U < 3) {
    iVar3 = *(int *)(iRam2010d050 + 0x14) * 5;
  }
  else {
    iVar3 = 5;
  }
  FUN_0ca46938(auStack_b0,0xa0,uRam2010d034,iVar3);
  FUN_0c5f9294(uVar2,1,0,auStack_b0,0,auStack_d0,2);
  return;
}


