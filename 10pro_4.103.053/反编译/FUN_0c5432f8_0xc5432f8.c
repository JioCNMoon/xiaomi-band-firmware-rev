// FUN_0c5432f8 @ 0xc5432f8  (thumb)

undefined4 FUN_0c5432f8(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc2b180,0x2cdbb68c,0xdb);
    uVar1 = 0xffffffea;
  }
  else {
    FUN_0ca4ecfc(param_1 + 0x100,param_2,0x60);
    uVar1 = 0;
  }
  return uVar1;
}


