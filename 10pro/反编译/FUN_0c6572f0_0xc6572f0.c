// FUN_0c6572f0 @ 0xc6572f0  (thumb)

undefined4 FUN_0c6572f0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  
  if (*(int *)(param_2 + 4) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_0c658a5c();
    *(undefined2 *)(unaff_r4 + 8) = uRam201272d0;
    *(undefined4 *)(unaff_r4 + 0xc) = uRam201272cc;
  }
  return uVar1;
}


