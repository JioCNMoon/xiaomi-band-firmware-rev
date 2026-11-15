//  @ 0xc0ceb2c  (thumb)

void FUN_0c0ceb2c(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_24 [2];
  
  auStack_24[0] = 0;
  uVar2 = func_0x0c045370();
  (**(code **)(*piRam200b3964 + 0xc))(piRam200b3964,auStack_24);
  uVar1 = uRam200b5bb8;
  iVar4 = (int)fRam200b5bb4;
  iVar5 = (int)fRam200b5bb0;
  uVar3 = func_0x0c062f00();
  func_0x0c06b0e8(1,0x2c6390ec,uVar2,auStack_24[0],iVar4,iVar5,uVar1,uVar3);
  func_0x0c0426ac(1,0x200ba140,&UNK_0c14eb2d,0,1200000,0);
  return;
}


