// FUN_0c560250 @ 0xc560250  (thumb)

undefined4 FUN_0c560250(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_0ca4ef40(4,0,0x2cc2fbf8,0x2cc2ef2c);
  uVar3 = 1;
  FUN_0ca4ef40(4,0,0x2cc2fad8,0x2cc2ef2c,0x2cc2fc18,1,0x1c,0);
  do {
    uVar4 = uVar3 & 0xff;
    uVar1 = FUN_0c5600dc(0x2cc2fc18,uVar4);
    uVar3 = uVar3 + 1;
    FUN_0c55e674(param_1,uVar4,uVar1);
  } while (uVar3 != 0x1d);
  *(undefined1 *)(param_1 + 0x7c) = 1;
  iVar2 = FUN_0c55dd78(param_1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(4,0,0x2cc2fb6c,0x2cc2ef2c,0x2cc2fc18);
    uVar1 = 0;
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc2fb38,0x2cc2ef2c,0x2cc2fc18);
    uVar1 = 0xffffffff;
  }
  FUN_0ca4ef40(4,0,0x2cc2fc2c,0x2cc2ef2c,uVar1);
  return uVar1;
}


