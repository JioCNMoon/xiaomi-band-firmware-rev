// FUN_0c7629b4 @ 0xc7629b4  (thumb)

void FUN_0c7629b4(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c20010c();
  if (iVar1 != 0) {
    FUN_0c1ffa50(iVar1,0x2cbc9800,1);
    (**(code **)(iRam200eb21c + 0xa8))(0x2cc4ae1c,0x2cc73b9c,iVar1);
    FUN_0c1feff0(iVar1);
  }
  FUN_0c8a9ea4(0x2cc8aba4);
  if (iRam2010e008 != 0) {
    FUN_0c87eda8();
    iRam2010e008 = 0;
  }
  if (iRam2010dfe8 != 0) {
    func_0x0c596ec8();
    iRam2010dfe8 = 0;
  }
  if (puRam2010dffc == (undefined4 *)0x0) {
    uVar3 = 0x2cc52434;
  }
  else {
    if (puRam2010dffc[1] != 0) {
      (**(code **)(puRam2010dffc[1] + 0x10))();
      goto LAB_0c762a14;
    }
    uVar3 = 0x2cc6581c;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8,0x2cddbaf8,uVar3);
LAB_0c762a14:
  puVar2 = puRam2010dffc;
  if (puRam2010dffc == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8,0x2cddbadc,0x2cc52434);
  }
  else {
    iVar1 = puRam2010dffc[1];
    *(undefined1 *)(puRam2010dffc + 2) = 0;
    *puVar2 = 0;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x50))(iVar1);
      (**(code **)(puRam2010dffc[1] + 0x58))();
      (**(code **)(puRam2010dffc[1] + 0x60))();
      (**(code **)(puRam2010dffc[1] + 0x68))();
      (**(code **)(puRam2010dffc[1] + 0x74))();
      (**(code **)(puRam2010dffc[1] + 0x7c))();
      (**(code **)(puRam2010dffc[1] + 0x84))();
      (**(code **)(puRam2010dffc[1] + 0x40))();
      (**(code **)(puRam2010dffc[1] + 0x38))();
      FUN_0c762754(puRam2010dffc[1]);
      puVar2 = puRam2010dffc;
    }
    uRam2010e010 = 0;
    iRam2010e008 = 0;
    uRam2010e014 = 0;
    uRam2010e00c = 0;
    uRam2010e000 = 0;
    uRam2010e004 = 0;
    func_0x0c596b38(puVar2);
    puRam2010dffc = (undefined4 *)0x0;
  }
  return;
}


