// FUN_0c34a718 @ 0xc34a718  (thumb)

undefined4 FUN_0c34a718(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_2 < (uint)(param_4 - param_3 >> 2)) {
    uVar1 = *(undefined4 *)(param_3 + param_2 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


