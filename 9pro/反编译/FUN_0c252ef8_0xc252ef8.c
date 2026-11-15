//  @ 0xc252ef8  (thumb)

void FUN_0c252ef8(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar1 = puRam200cd060;
  uVar3 = func_0x0c4340b0(param_1,uRam200cd204,1,0);
  puVar2 = puRam200cd060;
  *puVar1 = uVar3;
  func_0x0c1f53e8(*puVar2);
  uVar3 = func_0x0c3be6a0(param_1);
  func_0x0c1baf58(uVar3,0x148,0x27d1);
  func_0x0c1c2f3a(uVar3,0xff222222,0);
  func_0x0c1c309a(uVar3,0x18,0);
  func_0x0c1bafe2(uVar3,2,0,0x44);
  puVar1 = puRam200cd060;
  uVar4 = func_0x0c1f02b4(uVar3);
  puVar1[2] = uVar4;
  func_0x0c1f5ad4(puRam200cd060[2],0,uRam200cd1dc,0,0,0,1);
  func_0x0c1f67f8(puRam200cd060[2],2);
  func_0x0c1bbaba(puRam200cd060[2],2);
  iVar5 = *(int *)(puRam200cd060[2] + 0x60);
  if (iVar5 == 0) {
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6afb94,0x2c6240ea);
  }
  else {
    func_0x0c1c1158(iVar5,&UNK_0c2d52ad,7,3);
    func_0x0c1bbaba(iVar5,4);
    uRam200cd17c = FUN_0c250124(uVar3,0,0x200cd2b4);
    func_0x0c1bc8b8(uRam200cd17c,puRam200cd060[2],0xe,0,0);
    uRam200cd224 = FUN_0c250124(uVar3,1,0x200cd234);
    func_0x0c1bc8b8(uRam200cd224,uRam200cd17c,0xe,0,0);
    uRam200ccee0 = FUN_0c250124(uVar3,2,0x200cd274);
    func_0x0c1bc8b8(uRam200ccee0,uRam200cd224,0xe,0,0);
  }
  return;
}


