/* system_geolocation_onRegister @ 0xc559268 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_geolocation_onRegister(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *unaff_r4;
  undefined8 uVar3;
  
  func_0x0c125c8c(_DAT_0c5592a8);
  func_0x0c9a5610();
  func_0x0c4c91dc(*(undefined4 *)(*unaff_r4 + 0x28),2,0,0x10c);
  func_0x0c4c8884(*(undefined4 *)(*unaff_r4 + 0x28),2,0);
  func_0x0c9a57bc(*(undefined4 *)(*unaff_r4 + 0x28),0x99);
  func_0x0c3ff8ec(*(undefined4 *)(*unaff_r4 + 0x28),uRam0c559218,0xff,0);
  func_0x0c4c89b4(*(undefined4 *)(*unaff_r4 + 0x28),1);
  func_0x0c142034(1,uRam0c55921c);
  uVar3 = func_0x0c1316b8(0);
  uVar2 = uRam0c559224;
  *puRam0c559220 = uVar3;
  uVar1 = func_0x0c9814a4(uRam0c559228,uVar2,0);
  uVar2 = uRam0c559294;
  *puRam0c559290 = uVar1;
  uVar1 = func_0x0c9814a4(0xc,uVar2,0);
  uVar2 = uRam0c55929c;
  *puRam0c559298 = uVar1;
  uVar2 = func_0x0c9814a4(9,uVar2,0);
  *puRam0c5592a0 = uVar2;
  return;
}

