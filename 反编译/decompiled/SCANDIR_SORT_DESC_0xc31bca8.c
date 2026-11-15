/* SCANDIR_SORT_DESC @ 0xc31bca8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 SCANDIR_SORT_DESC(void)

{
  undefined2 uVar1;
  short in_r3;
  int unaff_r9;
  int unaff_r10;
  short unaff_r11;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = func_0x0c67de2c(unaff_r11 - in_r3);
  uVar2 = func_0x0c67de2c(unaff_r10 + -2);
  uVar2 = func_0x0c67e154((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar2,
                          (int)((ulonglong)uVar2 >> 0x20));
  func_0x0c67db94((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,uRam0c31bcd8);
  uVar1 = func_0x0c67e460();
  if (100 < unaff_r9) {
    func_0x0c130d74(3,_DAT_0c31bcdc);
  }
  func_0x0c1269d0(uRam0c31bcd4);
  return uVar1;
}

