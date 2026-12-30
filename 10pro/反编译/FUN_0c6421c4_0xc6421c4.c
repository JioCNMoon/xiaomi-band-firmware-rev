// FUN_0c6421c4 @ 0xc6421c4  (thumb)

undefined4 FUN_0c6421c4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_130 [284];
  
  if (param_3 != 0x10) {
    return 8;
  }
  FUN_0c180de8(auStack_130);
  FUN_0c180e4c(auStack_130,param_1,0x80);
  iVar1 = FUN_0c181f2c(auStack_130,1,param_2,param_4);
  FUN_0c180df8(auStack_130);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0c130d20(3,0x2cc10b1c,0x2cc10980,0x2cd49500,iVar1);
  return 1;
}


