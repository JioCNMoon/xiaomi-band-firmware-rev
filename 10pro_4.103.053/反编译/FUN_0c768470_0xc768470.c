// FUN_0c768470 @ 0xc768470  (thumb)

void FUN_0c768470(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  FUN_0ca4ef40(6,0,0x2cc8bdd4,0x2cc8b690,0x2cddbfb4,param_2);
  uVar4 = 0;
  puVar3 = (undefined4 *)(param_1 + 4);
  do {
    puVar3 = puVar3 + 1;
    uVar1 = FUN_0c5f7758(*puVar3);
    if (param_2 == (uVar4 & 0xff)) {
      func_0x0c5964d0(*puVar3,0x4788ff,0);
      func_0x0c596f60(*puVar3,0xff,0);
      func_0x0c5964d0(uVar1,0x4788ff,0);
      uVar2 = 0xff;
    }
    else {
      func_0x0c5964d0(*puVar3,0xffffff,0);
      func_0x0c596f60(*puVar3,0x19,0);
      func_0x0c5964d0(uVar1,0xffffff,0);
      uVar2 = 0;
    }
    func_0x0c596f60(uVar1,uVar2,0);
    uVar4 = uVar4 + 1;
    func_0x0c596820(*puVar3);
  } while (uVar4 != 3);
  return;
}


