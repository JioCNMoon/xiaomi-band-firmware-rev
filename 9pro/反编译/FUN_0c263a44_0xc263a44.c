// FUN_0c263a44 @ 0xc263a44  (thumb)

void FUN_0c263a44(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c6ac8c7,0x2c6bf31a,0x2c6b6cdc);
  }
  else {
    puVar1 = (undefined4 *)func_0x0c071170(8);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = param_3[1];
      *puVar1 = *param_3;
      puVar1[1] = uVar2;
      uVar2 = FUN_0c26113c(uVar2);
      puVar1[1] = uVar2;
      *(undefined4 **)(param_1 + 0x38) = puVar1;
      FUN_0c2635bc(param_2,puVar1);
    }
  }
  return;
}


