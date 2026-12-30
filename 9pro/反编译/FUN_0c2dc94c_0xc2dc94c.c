// FUN_0c2dc94c @ 0xc2dc94c  (thumb)

void FUN_0c2dc94c(int param_1,int param_2,int *param_3)

{
  undefined2 *puVar1;
  int unaff_r5;
  
  *param_3 = unaff_r5 + -0xe3;
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c6b5917,0x2c68b4ac,0x2c6e4a35);
  }
  else {
    puVar1 = (undefined2 *)FUN_0c071170(0xc,param_2,param_3 + 1);
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0xa01;
      *(undefined4 *)(puVar1 + 2) = 0;
      *(undefined2 **)(param_1 + 0x38) = puVar1;
      FUN_0c2dc8b4(param_2,puVar1);
    }
  }
  return;
}


