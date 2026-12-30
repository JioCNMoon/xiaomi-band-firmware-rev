// IsFixedV @ 0xc7406d0  (thumb)

void IsFixedV(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)ctrl_data_init(0x1c);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  uRam2013bdbc = FUN_0c72b5b0();
  FUN_0c73e3fc(0x2cd9f934,4);
  return;
}


