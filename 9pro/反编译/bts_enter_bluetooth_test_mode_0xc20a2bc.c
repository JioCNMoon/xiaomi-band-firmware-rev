// bts_enter_bluetooth_test_mode @ 0xc20a2bc  (thumb)

void bts_enter_bluetooth_test_mode(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (cRam200c8d28 == '\0') {
    func_0x0c066740(0x200ca94c,0x1c);
  }
  else {
    iVar2 = 0;
    puVar3 = (undefined4 *)0x200ca94c;
    do {
      uVar1 = bts_remove_bond((int)(short)iVar2);
      iVar2 = iVar2 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
    } while (iVar2 != 7);
    func_0x0c06b0e8(6,0x2c69584c,0x2c69902c,0x2c696803,uRam200ca94c,uRam200ca950,uRam200ca954,
                    uRam200ca958,uRam200ca95c,uRam200ca960,uRam200ca964);
  }
  return;
}


