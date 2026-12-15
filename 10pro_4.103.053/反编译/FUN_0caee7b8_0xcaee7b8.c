// FUN_0caee7b8 @ 0xcaee7b8  (thumb)

undefined4 FUN_0caee7b8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  
  if (param_4 == param_5) {
    uVar1 = 0xfffffffa;
  }
  else {
    uVar1 = *(undefined4 *)(param_3 + param_4 * 4);
    *(undefined4 *)(param_3 + param_4 * 4) = *(undefined4 *)(param_3 + param_5 * 4);
    *(undefined4 *)(param_3 + param_5 * 4) = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}


