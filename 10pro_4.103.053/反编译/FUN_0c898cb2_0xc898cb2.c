// FUN_0c898cb2 @ 0xc898cb2  (thumb)

void FUN_0c898cb2(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int unaff_r5;
  
  *(byte *)(unaff_r5 + 0xae) = *(byte *)(unaff_r5 + 0xae) | 8;
  if (((*(char *)(unaff_r5 + 0x94) == '\0') && (param_3 << 0x1e < 0)) &&
     (iVar1 = func_0x0c596908(), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(iVar1 + 0x5c);
    *(undefined4 *)(iVar1 + 0x5c) = 0;
  }
  return;
}


