/* systemStatusWifi @ 0xc074600 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 systemStatusWifi(void)

{
  undefined4 *puVar1;
  int unaff_r4;
  
  if (unaff_r4 == 0) {
    func_0x0c0c7e74(10);
    func_0x0c0c8064(0x42,uRam0c07464c,_DAT_0c074634,0x26a);
    func_0x0c0c7934(0xe);
  }
  puVar1 = puRam0c07463c;
  func_0x0c0c7a2c(uRam0c07462c);
  func_0x0c0c7e9c(*puVar1);
  *puVar1 = 0;
  func_0x0c0c7abc();
  return 0;
}

