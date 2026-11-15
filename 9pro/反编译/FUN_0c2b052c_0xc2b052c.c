//  @ 0xc2b052c  (thumb)

void FUN_0c2b052c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  func_0x0c06b0e8(6,0x2c6af4f8,0x2c6af358,0x2c6d4a5e);
  func_0x0c3be6bc(param_2,1);
  puRam200cf3ac = (undefined4 *)func_0x0c071170(0x18);
  if (puRam200cf3ac == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c69cc2c,0x2c6d40a5,0x2c6d4a5e);
  }
  else {
    func_0x0c066740(puRam200cf3ac,0x18);
    iRam200cf348 = param_3;
    puRam200cf3ac[3] = param_1;
    if (param_3 - 1U < 2) {
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      func_0x0c429540(param_3,&uStack_2c,&uStack_28,&uStack_24);
      puVar1 = puRam200cf3ac;
      uVar3 = func_0x0c1f5500(param_2,uStack_2c,1,0,0);
      *puVar1 = uVar3;
      uVar3 = func_0x0c2a5834(param_2);
      puVar1 = puRam200cf3ac;
      uVar4 = func_0x0c1f02b4();
      puVar1[2] = uVar4;
      puVar1 = puRam200cf3ac;
      *(int *)(puRam200cf3ac[2] + 0x10) = param_3;
      func_0x0c1f5ad4(puVar1[2],0,uStack_24,0,0,0,1);
      func_0x0c1bafe2(puRam200cf3ac[2],2,0,0);
      func_0x0c1bbaba(puRam200cf3ac[2],2);
      func_0x0c1c1158(*(undefined4 *)(puRam200cf3ac[2] + 0x60),&UNK_0c32f3b9,7,param_2);
      func_0x0c1f67f8(puRam200cf3ac[2],2);
      puVar1 = puRam200cf3ac;
      uVar3 = func_0x0c1debbc(uVar3);
      puVar2 = puRam200cf3ac;
      puVar1[1] = uVar3;
      uVar4 = puVar2[1];
      uVar3 = func_0x0c2f3b20(0x200ca520);
      func_0x0c1c305a(uVar4,uVar3,0);
      func_0x0c1c303a(puRam200cf3ac[1],0xff999999,0);
      func_0x0c1b913a(puRam200cf3ac[1],0x130);
      func_0x0c1e3e08(puRam200cf3ac[1],uStack_28);
      func_0x0c1bc8b8(puRam200cf3ac[1],puRam200cf3ac[2],0xe,0,8);
    }
    FUN_0c2aba6c(param_3);
    uRam200cf56c = func_0x0c3b4534(0xc0004,&UNK_0c32baa1,0,param_3);
  }
  return;
}


