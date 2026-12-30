// FUN_0c3542c4 @ 0xc3542c4  (thumb)

void FUN_0c3542c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c152346(param_3,param_4,uRam200d59bc,0x200d59bc,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c35e5e0(1,0x2c709e00,0x2c709dec,0x59);
    if (puVar1[4] == 0) {
      FUN_0c477168(puVar1[1]);
      puVar1[4] = 1;
    }
    FUN_0c14ad84(*puVar1,puVar1);
  }
  return;
}


