// FUN_0c839ed0 @ 0xc839ed0  (thumb)

void FUN_0c839ed0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int unaff_r4;
  
  if (*(code **)(param_4 + 8) == (code *)&UNK_0c8fa1ad) {
    puVar1 = (undefined4 *)FUN_0c689664(8);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x2cda9118;
    }
  }
  else {
    puVar1 = (undefined4 *)(**(code **)(param_4 + 8))(param_3);
  }
  *(undefined4 **)(unaff_r4 + 0x20) = puVar1;
  return;
}


