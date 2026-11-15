//  @ 0xc2c5ab4  (thumb)

void FUN_0c2c5ab4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uRam200cfffc = param_1;
  uRam200d0000 = param_2;
  func_0x0c3be6bc(param_2,1);
  puRam200d003c = (undefined4 *)func_0x0c071170(0x24);
  func_0x0c066740(puRam200d003c,0x24);
  FUN_0c2c4b9c(param_3);
  puVar1 = puRam200d003c;
  uRam200d009c = param_3;
  switch(param_3) {
  case 8:
    FUN_0c2c4d10(param_2,5);
    param_3 = 5;
    break;
  case 9:
    uVar3 = func_0x0c1f5500(param_2,uRam200d00a4,1,0,0);
    *puVar1 = uVar3;
    uVar3 = func_0x0c2a5834(param_2);
    puVar1 = puRam200d003c;
    uVar4 = func_0x0c1debbc();
    puVar2 = puRam200d003c;
    puVar1[1] = uVar4;
    uVar5 = puVar2[1];
    uVar4 = func_0x0c2f3b20(0x200c9c9c);
    func_0x0c1c305a(uVar5,uVar4,0);
    func_0x0c1c303a(puRam200d003c[1],0xff666666,0);
    func_0x0c1b913a(puRam200d003c[1],0x130);
    func_0x0c1e3e08(puRam200d003c[1],uRam200d00a8);
    func_0x0c1bafe2(puRam200d003c[1],2,0,0x78);
    puVar1 = puRam200d003c;
    param_3 = 1;
    uVar3 = func_0x0c1f02b4(uVar3);
    puVar1[2] = uVar3;
    func_0x0c1f5ad4(puRam200d003c[2],0,uRam200d0060,0,0,0,1);
    func_0x0c1f67f8(puRam200d003c[2],0);
    puVar1 = puRam200d003c;
    *(undefined1 *)(puRam200d003c[2] + 0x71) = 1;
    uVar3 = *(undefined4 *)(puVar1[2] + 0x60);
    func_0x0c1c1158(uVar3,&UNK_0c346845,7,0);
    func_0x0c1bbaba(uVar3,4);
    func_0x0c1bbaba(puRam200d003c[2],2);
    func_0x0c1bafe2(puRam200d003c[2],2,0,0);
    break;
  case 10:
    FUN_0c2c4d10(param_2,7);
    param_3 = 7;
    break;
  case 0xb:
    FUN_0c2c4d10(param_2,4);
    param_3 = 4;
  }
  FUN_0c2c59cc(uRam200d009c);
  uRam200d00a0 = param_3;
  uRam200cfff8 = func_0x0c3b4534(0x50003,&UNK_0c345a9d,0,uRam200d009c);
  return;
}


