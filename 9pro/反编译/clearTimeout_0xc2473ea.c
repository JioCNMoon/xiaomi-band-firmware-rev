// clearTimeout @ 0xc2473ea  (thumb)

void clearTimeout(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 in_r3;
  undefined4 *unaff_r5;
  
  *unaff_r5 = in_r3;
  unaff_r5[1] = unaff_r5;
  puVar2 = puRam00000014;
  uVar1 = uRam00000010;
  *puRam00000014 = uRam0000000c;
  puVar2[1] = uVar1;
  puVar2[2] = puVar2;
  puVar2 = puRam00000014;
  *puRam00000014 = uVar1;
  puVar2[1] = puVar2;
  if (iRam200ccb10 != 0) {
    func_0x0c3b5ca0();
    iRam200ccb10 = 0;
  }
  uRam200cc91c = 0;
  uRam200ccb0c = 0;
  func_0x0c1d8498(uRam200cc874);
  uRam200cc874 = 0;
  return;
}


