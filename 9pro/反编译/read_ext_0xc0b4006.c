// read_ext @ 0xc0b4006  (thumb)

undefined4 read_ext(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0xffffffff;
  }
  else if ((1 << (param_2 - 1U & 0xff) & *(uint *)(param_1 + 4)) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


