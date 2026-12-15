// FUN_0c65206c @ 0xc65206c  (thumb)

undefined4 FUN_0c65206c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_1c8 [432];
  
  if (param_1 != 0) {
    param_1 = 1;
  }
  uVar1 = param_2;
  FUN_0ca4ef40(6,0,0x2cc55c14,0x2cc55998,0x2cdcab04,param_2);
  if (iRam20106c20 == 0) {
    func_0x0c596e18(auStack_1c8,0,0x1b0);
    FUN_0c8a99ac(auStack_1c8,0x5b0000);
    FUN_0c8a99bc(auStack_1c8,0xe);
    FUN_0c8a993c(auStack_1c8,1);
    FUN_0c8a9968(auStack_1c8,0x2cc55c48,1);
    FUN_0c8a9aa4(auStack_1c8,0x2cc53bc8,0x2cc49668,1);
    FUN_0c8a9284(auStack_1c8,1);
    FUN_0c8a929c(auStack_1c8,1);
    FUN_0c8a92b4(auStack_1c8,1);
    FUN_0c8a92cc(auStack_1c8,1);
    FUN_0c8a9264(auStack_1c8,param_2);
    FUN_0c8a9274(auStack_1c8,param_2);
    FUN_0c8a91dc(auStack_1c8,&UNK_0c652a65);
    FUN_0c8a91ec(auStack_1c8,&UNK_0c652cb5);
    FUN_0c8a91fc(auStack_1c8,&UNK_0c6529f1);
    FUN_0c8a920c(auStack_1c8,&UNK_0c6529b9);
    FUN_0c8a992c(auStack_1c8,param_1);
    FUN_0c8a9314(auStack_1c8);
    uVar1 = 0;
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc55c2c,0x2cc55998,0x2cdcab04,uVar1);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


