// boolVl @ 0xc695df9  (thumb)

undefined4 boolVl(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0x34);
  }
  return uVar1;
}


