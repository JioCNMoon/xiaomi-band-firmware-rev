// FUN_0c31a7bc @ 0xc31a7bc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c31a78a) */

void FUN_0c31a7bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined2 unaff_r10;
  undefined4 uStack00000000;
  
  uStack00000000 = param_4;
  FUN_0c317de8(param_1,param_4,&UNK_0c3984f1);
  puVar1 = (undefined2 *)FUN_0c30e73e(4);
  puVar1[1] = 3;
  *puVar1 = unaff_r10;
  FUN_0c30e788(unaff_r6 + 0xc,puVar1);
  *(short *)(unaff_r6 + 8) = *(short *)(unaff_r6 + 8) + 1;
  FUN_0c338b00(*unaff_r5);
  return;
}


