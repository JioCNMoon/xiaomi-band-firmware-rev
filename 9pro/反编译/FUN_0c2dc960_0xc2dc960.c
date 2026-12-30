// FUN_0c2dc960 @ 0xc2dc960  (thumb)

void FUN_0c2dc960(int param_1,int param_2)

{
  undefined2 *puVar1;
  
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c6b5917,0x2c68b4ac,0x2c6e4a35);
  }
  else {
    puVar1 = (undefined2 *)FUN_0c071170(0xc);
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0xa01;
      *(undefined4 *)(puVar1 + 2) = 0;
      *(undefined2 **)(param_1 + 0x38) = puVar1;
      FUN_0c2dc8b4(param_2,puVar1);
    }
  }
  return;
}


