// FUN_0c474464 @ 0xc474464  (thumb)

void FUN_0c474464(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  
  uRam200d12c8 = param_1;
  uRam200d12cc = param_2;
  FUN_0c4733c8();
  pcVar1 = *(code **)((uint)bRam200d12c4 * 0xc + 0x2cd22980);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(0);
  }
  FUN_0c475884(0);
  unfocusable();
  bRam200d12c4 = 0;
  FUN_0c9d9860(0x230000);
  FUN_0c130d20(6,0x2cba1594,0x2cba0f00,0x2cd22854);
  return;
}


