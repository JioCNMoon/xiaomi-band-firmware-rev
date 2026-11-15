// monkey_dev_get_available @ 0xc044ef8  (thumb)

undefined4 monkey_dev_get_available(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_3 & 3) == 1) {
    iVar2 = func_0x0c071140(8);
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c5daa84,0x2c5db731);
      uVar1 = 0xfffffff4;
    }
    else {
      *(undefined4 *)(iVar2 + 4) = uRam200b39e0;
      *(int *)(param_1 + 0x14) = iVar2;
      uVar1 = 0;
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c5daa60,0x2c5db731,param_4,param_4);
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}


