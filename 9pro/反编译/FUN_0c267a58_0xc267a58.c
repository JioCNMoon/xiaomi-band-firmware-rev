// FUN_0c267a58 @ 0xc267a58  (thumb)

void FUN_0c267a58(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c6ac8c7,0x2c6bf31a,0x2c6b69bf);
  }
  else {
    puVar1 = (undefined4 *)FUN_0c071170(8);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = param_3[1];
      *puVar1 = *param_3;
      puVar1[1] = uVar2;
      uVar2 = FUN_0c26113c(uVar2);
      puVar1[1] = uVar2;
      *(undefined4 **)(param_1 + 0x38) = puVar1;
      iRam200cd854 = param_2;
      FUN_0c267884(param_2,puVar1,0);
    }
  }
  return;
}


