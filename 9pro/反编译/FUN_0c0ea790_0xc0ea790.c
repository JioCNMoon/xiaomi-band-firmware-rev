// FUN_0c0ea790 @ 0xc0ea790  (thumb)

void FUN_0c0ea790(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_19 [5];
  
  if (*param_4 == 0x27) {
    if (iRam200a0948 == -1) {
      FUN_0c06b0e8(3,0x2c642476,0x2c7439c5,0x2c6468d8,0xffffffff);
      uVar2 = 0;
      puVar1 = (undefined1 *)0x0;
      goto LAB_0c0ea7bc;
    }
    uRam200bada3 = (undefined1)iRam200a0948;
    FUN_0c0f0790(param_2,param_3,0x200bada2,2);
  }
  if (*param_4 != 0x28) {
    return;
  }
  puVar1 = auStack_19;
  auStack_19[0] = 2;
  uVar2 = 1;
LAB_0c0ea7bc:
  FUN_0c0f0790(param_2,param_3,puVar1,uVar2);
  return;
}


