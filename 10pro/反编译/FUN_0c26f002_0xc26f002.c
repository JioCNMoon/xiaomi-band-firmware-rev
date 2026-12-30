// FUN_0c26f002 @ 0xc26f002  (thumb)

undefined4 FUN_0c26f002(int param_1)

{
  int iVar1;
  int *unaff_r5;
  
  *unaff_r5 = param_1;
  iVar1 = FUN_0c26d30c();
  if (iVar1 != 0) {
    *unaff_r5 = iVar1;
    return 0;
  }
  FUN_0c26d344(iRam201036b4);
  iRam201036b4 = iVar1;
  FUN_0c26d344(iRam201036b0);
  iRam201036b0 = iVar1;
  FUN_0c26d344(*unaff_r5);
  *unaff_r5 = 0;
  FUN_0c26d344(iRam201036a8);
  iRam201036a8 = iVar1;
  FUN_0c26d344(iRam201036a4);
  iRam201036a4 = iVar1;
  return 0x1b;
}


