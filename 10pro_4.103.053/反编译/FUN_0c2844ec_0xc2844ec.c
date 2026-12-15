// FUN_0c2844ec @ 0xc2844ec  (thumb)

undefined4 FUN_0c2844ec(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (param_2 != 0) {
    iVar1 = FUN_0ca4e8ec(0x2cd93d54,param_2,4);
    if (iVar1 == 0) {
      FUN_0c2bcc38(*(undefined4 *)(param_1 + 0x18),0x2c,1);
    }
    else {
      FUN_0c2bcc38(*(undefined4 *)(param_1 + 0x18),0x2734,param_2);
    }
    return 0;
  }
  return 0xffffffea;
}


