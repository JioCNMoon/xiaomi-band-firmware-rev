// FUN_0c374224 @ 0xc374224  (FUN_0c3a2658)

void FUN_0c374224(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [56];
  
  cVar1 = func_0x0c31afe0(0x2cb719a0,0x20);
  iVar3 = (int)cVar1;
  bVar4 = iVar3 < 0;
  if (bVar4) {
    iVar3 = -iVar3;
  }
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_54 = 0;
  uStack_48 = 0;
  if (bVar4) {
    uVar2 = 0x2cb72680;
  }
  else {
    uVar2 = 0x2cb2528c;
  }
  func_0x0c12a8bc(&uStack_54,0x10,uVar2,iVar3);
  func_0x0c12a8bc(auStack_44,0x32,0x2cb72684,0x2cb71c5c,&uStack_54);
  func_0x0c130d20(6,0x2cb72694,0x2cb725ac,auStack_44);
  func_0x0c36f73c(auStack_44,&UNK_0c433d89,0,1);
  return;
}


