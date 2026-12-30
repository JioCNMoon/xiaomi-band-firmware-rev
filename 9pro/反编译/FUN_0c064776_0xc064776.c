// FUN_0c064776 @ 0xc064776  (thumb)

undefined4 FUN_0c064776(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 < 0x100)) {
    uVar1 = 0x16;
  }
  else {
    *(uint *)(param_1 + 8) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}


