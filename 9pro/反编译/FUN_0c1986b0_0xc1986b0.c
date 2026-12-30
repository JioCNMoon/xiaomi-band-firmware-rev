// FUN_0c1986b0 @ 0xc1986b0  (thumb)

undefined4 * FUN_0c1986b0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c17fd9c(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c474abc(puVar1,param_1);
    *puVar1 = 0x2c676264;
    *(undefined1 *)(puVar1 + 7) = 0;
  }
  return puVar1;
}


