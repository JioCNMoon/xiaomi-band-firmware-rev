// FUN_0c27b4b8 @ 0xc27b4b8  (thumb)

undefined4 FUN_0c27b4b8(uint param_1,ushort param_2)

{
  undefined4 uVar1;
  uint uStack_14;
  uint uStack_10;
  undefined2 uStack_c;
  
  if (param_1 == 10) {
    uVar1 = 8;
  }
  else {
    uStack_14 = param_1 & 0xff;
    uStack_10 = (uint)param_2;
    uStack_c = 0;
    uVar1 = FUN_0c27b488(&UNK_0c2f8faf,&uStack_14);
  }
  return uVar1;
}


