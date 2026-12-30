// FUN_0c861458 @ 0xc861458  (thumb)

void FUN_0c861458(undefined4 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  int unaff_r5;
  int unaff_r7;
  undefined2 unaff_r8;
  
  *(char *)(param_4 + unaff_r5) = (char)param_3;
  *(undefined2 *)(unaff_r7 + 0x14) = unaff_r8;
  *(undefined2 *)(unaff_r7 + 0x16) = param_3;
  FUN_0c86124c(param_1,unaff_r7 + 4);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 8) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x10),*(uint *)(unaff_r7 + 8) & 0xfffffffe);
  return;
}


