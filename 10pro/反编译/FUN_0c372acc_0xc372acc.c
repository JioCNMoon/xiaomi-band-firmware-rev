// FUN_0c372acc @ 0xc372acc  (thumb)

void FUN_0c372acc(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int unaff_r4;
  undefined2 unaff_r5;
  int *unaff_r7;
  uint in_r12;
  int iStack00000000;
  int iStack00000004;
  
  iStack00000000 = param_4 + in_r12;
  iStack00000004 = param_2 + ((int)in_r12 >> 0x1f) + (uint)CARRY4(param_4,in_r12);
  *unaff_r7 = iStack00000000;
  unaff_r7[1] = iStack00000004;
  *(undefined2 *)((int)unaff_r7 + 10) = unaff_r5;
  FUN_0c130d20(6,0x2cb7240c,0x2cb723c4);
  if ((char)unaff_r7[2] != '\x02') {
    FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 0x14));
  }
  FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 0x18));
  return;
}


