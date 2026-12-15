// FUN_0c9fe41c @ 0xc9fe41c  (thumb)

int * FUN_0c9fe41c(uint param_1,int *param_2)

{
  int *unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int *unaff_r8;
  undefined1 auStack_34 [24];
  
  if (((param_2 == (int *)0x0) || (unaff_r4 = param_2, *param_2 == 0)) ||
     (unaff_r6 = param_1, 999 < param_1)) {
    FUN_0ca3dfe4(0x2ccf7f8c,0x345,0);
  }
  else {
    unaff_r5 = (int *)FUN_0ca58054(0x18);
    if (unaff_r5 == (int *)0x0) {
      FUN_0c9ef2d8(0x2603,0,0x3947df04,0x2ce25f14,param_1,0xfffffff4);
      return (int *)0xfffffff4;
    }
    unaff_r8 = unaff_r5 + 1;
    *unaff_r5 = (int)param_2;
    FUN_0ca42574(unaff_r8);
    *(undefined2 *)(unaff_r5 + 5) = 0;
    FUN_0ca46938(auStack_34,0x14,0x2ccf7fb0,param_1);
    unaff_r4 = (int *)FUN_0c9ffbfc(auStack_34,0x2ce25f28,0x1b6,unaff_r5);
    if (-1 < (int)unaff_r4) {
      return (int *)0x0;
    }
  }
  FUN_0c9ef2d8(0x2603,0,0x3947df04,0x2ce25f00,unaff_r6,unaff_r4);
  FUN_0ca67c64(unaff_r8);
  FUN_0ca57f88(unaff_r5);
  return unaff_r4;
}


