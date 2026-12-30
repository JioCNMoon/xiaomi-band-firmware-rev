// on_create @ 0xc1b7720  (thumb)

void on_create(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined2 uStack_26;
  short sStack_24;
  short sStack_22;
  short sStack_20;
  
  func_0x0c4349c0(&uStack_30,0,0x18);
  iVar1 = (uint)uRam200bedc0 + param_2;
  if (59999 < iVar1) {
    iVar1 = 60000;
  }
  uRam200bedc0 = (ushort)iVar1;
  if (param_3 == 1) {
    sRam200bef4e = sRam200bef4e + 1;
  }
  else if (param_3 == 2) {
    sRam200bef54 = sRam200bef54 + 1;
  }
  else if (param_3 == 3) {
    sRam200bef4c = sRam200bef4c + 1;
  }
  sStack_22 = sRam200bef54;
  sStack_20 = sRam200bef4c;
  sStack_24 = sRam200bef4e;
  uStack_30 = func_0x0c18c804();
  uStack_28 = 0;
  uStack_26 = uRam200bedc0;
  func_0x0c06b0e8(6,0x2c67bfd9,0x2c675bc0,param_3,param_2,uRam200bedc0,sStack_24,sStack_22,sStack_20
                 );
  func_0x0c187aaa(0x2c676440,uRam200a1cb8,&uStack_30);
  return;
}


