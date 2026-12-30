// FUN_0c42d758 @ 0xc42d758  (thumb)

void FUN_0c42d758(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (iRam200ccdf4 != 0) {
    func_0x0c1c2cf2();
    iRam200ccdf4 = 0;
    uRam200cd320 = 0;
    uRam200cd324 = 0;
    uRam200cd218 = 0;
    uRam200cd220 = 0;
  }
  iRam200ccdf4 = func_0x0c3be6a0(uRam200cd10c);
  func_0x0c1c2efa(iRam200ccdf4,0x20,0);
  func_0x0c3be6bc(iRam200ccdf4,1);
  puVar1 = puRam200cd054;
  uVar3 = func_0x0c4340b0(iRam200ccdf4,uRam200cd1f8,1,0);
  *puVar1 = uVar3;
  func_0x0c1f53e8(*puRam200cd054);
  puVar1 = puRam200cd054;
  uVar3 = func_0x0c1f02b4(iRam200ccdf4);
  puVar2 = puRam200cd054;
  puVar1[2] = uVar3;
  if (puVar2[2] == 0) {
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c76da3b,0x2c6ac610);
  }
  else {
    func_0x0c1f5ad4(puVar2[2],0,uRam200cd1d0,0x2c6ba5dc,0,0,0);
    func_0x0c434f78(*(undefined4 *)(puRam200cd054[2] + 0x50),0x90);
    func_0x0c1f67f8(puRam200cd054[2],2);
    func_0x0c1c1158(puRam200cd054[2],&UNK_0c2d5a69,7,0);
    func_0x0c1bbaba(puRam200cd054[2],4);
    puVar1 = puRam200cd054;
    uVar3 = func_0x0c1f02b4(iRam200ccdf4);
    puVar1[3] = uVar3;
    uRam200cd218 = puRam200cd054[3];
    func_0x0c1bbaba(uRam200cd218,2);
    func_0x0c1f5ad4(puRam200cd054[3],0,uRam200cd1d4,0,0,0,1);
    func_0x0c434f78(*(undefined4 *)(puRam200cd054[3] + 0x50),0x90);
    func_0x0c1f67f8(puRam200cd054[3],2);
    func_0x0c1f5498(puRam200cd054[3]);
    uVar3 = *(undefined4 *)(puRam200cd054[3] + 0x60);
    func_0x0c1c1158(uVar3,&UNK_0c2d5a69,7,1);
    func_0x0c1bbaba(uVar3,4);
    uRam200cd220 = func_0x0c4333fc(iRam200ccdf4,0x200ca520,0xff999999,uRam200cce18);
    puVar1 = puRam200cd054;
    uVar3 = func_0x0c1f02b4(iRam200ccdf4);
    puVar2 = puRam200cd054;
    puVar1[4] = uVar3;
    uRam200cd320 = puVar2[4];
    func_0x0c1bbaba(uRam200cd320,2);
    func_0x0c1f5ad4(puRam200cd054[4],0,uRam200cd1d8,0,0,0,1);
    func_0x0c434f78(*(undefined4 *)(puRam200cd054[4] + 0x50),0x90);
    func_0x0c1f67f8(puRam200cd054[4],2);
    uVar3 = *(undefined4 *)(puRam200cd054[4] + 0x60);
    func_0x0c1c1158(uVar3,&UNK_0c2d5a69,7,2);
    func_0x0c1bbaba(uVar3,4);
    uRam200cd324 = func_0x0c4333fc(iRam200ccdf4,0x200ca520,0xff999999,uRam200cce1c);
    iVar4 = func_0x0c2e6b90();
    if (iVar4 == 2) {
      func_0x0c1bba44(uRam200cd320,1);
      func_0x0c1bba44(uRam200cd324,1);
    }
  }
  return;
}


