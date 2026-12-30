// FUN_0c74adf0 @ 0xc74adf0  (thumb)

undefined4 FUN_0c74adf0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_0c72a26c(0x18,0x2cd9fe58);
  if (iRam2013c10c == 0) {
    puVar2 = (undefined4 *)ctrl_data_init(0x14);
    puRam2013c110 = puVar2;
    *puVar2 = 0;
    puVar1 = puRam2013c110;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    iRam2013c10c = FUN_0c72b5b0(puVar1);
  }
  FUN_0c72a308(0x18,0x2cd9fe58);
  return 1;
}


