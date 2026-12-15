// FUN_0c71895c @ 0xc71895c  (thumb)

int FUN_0c71895c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r5;
  
  if (piRam2010a738 != (int *)0x0) {
    uRam200de548 = param_4;
    iVar1 = (**(code **)(*piRam2010a738 + 0x14))(piRam2010a738,param_1,param_2,param_3,0x200de538);
    return iVar1 + -1;
  }
  FUN_0ca3dfe4(0x2cc7d76c,0x11e,0);
  FUN_0ca47358(0x10);
  iVar1 = FUN_0ca57fd4(unaff_r5 + 1);
  if (iVar1 != 0) {
    FUN_0ca47178(iVar1,1);
    *(undefined1 *)(iVar1 + unaff_r5) = 0;
    FUN_0ca47014(0);
    return iVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc7d74c,0x2cc452d0,0x2cc7d740);
  FUN_0ca47014(0);
  return 0;
}


