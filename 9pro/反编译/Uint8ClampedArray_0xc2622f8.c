// Uint8ClampedArray @ 0xc2622f8  (thumb)

undefined4 Uint8ClampedArray(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 < 0x2b) {
    if (param_2 == 0x19) {
      uVar1 = FUN_0c26228c(param_1,0x19,0x19);
    }
    else {
      uVar1 = FUN_0c260aaa(param_1,&UNK_0c2df901);
    }
    return uVar1;
  }
  return 0;
}


