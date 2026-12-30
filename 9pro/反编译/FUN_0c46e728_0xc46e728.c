// FUN_0c46e728 @ 0xc46e728  (thumb)

void FUN_0c46e728(code *param_1)

{
  int iVar1;
  int iVar2;
  int iStack_34;
  int iStack_30;
  undefined2 uStack_2c;
  
  uRam200d55a4 = 0;
  pcRam200d5430 = param_1;
  FUN_0c339864(0x5dc,0,&UNK_0c3bc801,0);
  puRam200d554c = &UNK_0c3bcb81;
  uRam200d5488 = 0;
  uRam200d5484 = 1;
  iVar1 = FUN_0c0906c8(uRam200d548c,0x200d54e0,0x2c799d41);
  if (iVar1 == 0) {
    uRam200d5484 = 2;
    uRam200d55a4 = 1;
    (*pcRam200d5430)(3);
    FUN_0c4522fc(iRam200d54e0,0x2c6f9bf1,&UNK_0c3bc84d,0);
    FUN_0c4522fc(iRam200d54e0,0x2c6f9c88,&UNK_0c3bc931,0);
    FUN_0c4522fc(iRam200d54e0,0x2c6f9b51,&UNK_0c3bcac1,0);
    uStack_2c = 0;
    iStack_34 = iVar1;
    iStack_30 = iVar1;
    FUN_0c3398e0(&iStack_34);
    iVar1 = FUN_0c32a26c(&iStack_34);
    if ((iVar1 != 0) && (iVar2 = FUN_0c3413d0(3), iVar2 != 0)) {
      FUN_0c06b0e8(3,0x2c799d8a,0x2c79b74d,iVar1);
    }
  }
  else {
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      FUN_0c06b0e8(3,0x2c799d5c,iVar1);
    }
    puRam200d554c = (undefined *)0x0;
    if (iRam200d54e0 != 0) {
      FUN_0c4774dc();
      iRam200d54e0 = 0;
    }
    uRam200d5484 = 0;
  }
  return;
}


