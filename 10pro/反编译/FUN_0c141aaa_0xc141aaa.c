// FUN_0c141aaa @ 0xc141aaa  (thumb)

uint FUN_0c141aaa(undefined4 param_1,byte *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0c14194c(0,param_2,(*param_2 & 0xf) << 2);
  if (uVar1 != 0) {
    return (uVar1 & 0xff) << 8 | uVar1 >> 8 & 0xff;
  }
  return 0xffff;
}


