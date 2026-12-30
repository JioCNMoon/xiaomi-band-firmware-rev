// FUN_0c2dc9a4 @ 0xc2dc9a4  (thumb)

void FUN_0c2dc9a4(int param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c6b5917,0x2c68b4ac,0x2c6e4a5a,param_4);
  }
  else {
    puVar1 = (undefined1 *)FUN_0c071170(0xc);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 2;
      puVar1[1] = param_3;
      *(undefined4 *)(puVar1 + 4) = 0;
      *(undefined1 **)(param_1 + 0x38) = puVar1;
      FUN_0c2dc8b4(param_2,puVar1);
    }
  }
  return;
}


