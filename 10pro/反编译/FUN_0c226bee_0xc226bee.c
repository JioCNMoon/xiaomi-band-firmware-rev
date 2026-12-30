// FUN_0c226bee @ 0xc226bee  (thumb)

undefined4 FUN_0c226bee(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = FUN_0c130728(0x2ccf2d94,param_2,4);
    if (iVar1 == 0) {
      FUN_0c25f9e4(*(undefined4 *)(param_1 + 0x18),0x2c,1);
    }
    else {
      FUN_0c25f9e4(*(undefined4 *)(param_1 + 0x18),0x2734,param_2);
    }
    return 0;
  }
  return 0xffffffea;
}


