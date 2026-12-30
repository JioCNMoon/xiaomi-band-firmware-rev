// FUN_0c3325e0 @ 0xc3325e0  (thumb)

void FUN_0c3325e0(undefined2 param_1,int param_2,undefined2 *param_3)

{
  undefined4 *puVar1;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x28) = param_1;
  if (param_2 == 2) {
    *(undefined4 *)(*piRam200d5350 + 0x10) = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_0c330edc(*param_3);
    if ((puVar1 != (undefined4 *)0x0) && ((puVar1[8] & 0x80) == 0)) {
      puVar1[2] = 0;
      *puVar1 = 0;
      FUN_0c3104f0(*(undefined2 *)(puVar1 + 9));
      FUN_0c332558(puVar1);
    }
    FUN_0c070790(param_3);
  }
  return;
}


