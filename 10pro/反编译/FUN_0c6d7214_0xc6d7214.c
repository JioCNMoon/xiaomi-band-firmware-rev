// FUN_0c6d7214 @ 0xc6d7214  (thumb)

undefined4 FUN_0c6d7214(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_3 == 0) {
    uVar1 = FUN_0c6d69f4(param_2,param_1,param_1 + 0x40,*(undefined4 *)(param_1 + 0x80),
                         *(undefined4 *)(param_1 + 0x84));
    return uVar1;
  }
  FUN_0c36f218(2,0x2cc2016c,0x2cc20158,(int)cRam2cd5489a,0x2cc2016c);
  uVar1 = FUN_0c6d6e04(param_2,param_1,param_1 + 0x40,*(undefined4 *)(param_1 + 0x80),
                       *(undefined4 *)(param_1 + 0x84));
  return uVar1;
}


