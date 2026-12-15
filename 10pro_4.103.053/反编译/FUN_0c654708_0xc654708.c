// FUN_0c654708 @ 0xc654708  (thumb)

undefined4
FUN_0c654708(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_2a8 [256];
  undefined1 auStack_1a8 [400];
  
  func_0x0c596e18(auStack_2a8,0,0xff);
  uVar1 = FUN_0c914ca8();
  iVar2 = FUN_0c54c588(uVar1,auStack_2a8,0);
  if (iVar2 < 1) {
    FUN_0ca4ef40(3,0,0x2cc562c0,0x2cc55998,0x2cdcaf0c);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0ca81634(auStack_1a8);
    FUN_0ca81648(auStack_1a8,2,auStack_2a8,0x80);
    uVar1 = FUN_0ca82634(auStack_1a8,param_6,param_1,param_2,param_3,param_4,param_8,param_9,param_5
                         ,param_7);
    FUN_0ca8279c(auStack_1a8);
  }
  return uVar1;
}


