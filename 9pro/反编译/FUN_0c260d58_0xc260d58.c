// FUN_0c260d58 @ 0xc260d58  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c260d58(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  if (param_1 < 5) {
    puVar2 = (undefined1 *)FUN_0c260630(&UNK_0c2df6ad,param_1);
    if (puVar2 != (undefined1 *)0x0) {
      func_0x0c4349c0(puVar2,0,0x40);
      *puVar2 = 0;
      puVar2[1] = (char)param_1;
      *(undefined4 *)(puVar2 + 4) = param_2;
      *(undefined2 *)(puVar2 + 8) = 0x7f;
      return;
    }
    uVar1 = 4;
    uVar3 = 0x2c6b4d14;
  }
  else {
    uVar1 = 3;
    uVar3 = 0x2c6b111e;
  }
  FUN_0c06b0e8(uVar1,uVar3,_FUN_0c260dac,0x2c6b6b76,param_1);
  return;
}


