// FUN_0c86240a @ 0xc86240a  (thumb)

undefined4 FUN_0c86240a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  uRam201166bc = param_3;
  puRam201166b8 = (undefined4 *)ps_record_2(1,0x14);
  *puRam201166b8 = 0xc862285;
  puRam201166b8[1] = 0xc8621d5;
  iVar2 = ps_record_2(1,0x70);
  func_0x0c596378(iVar2,0x2cc4e7f0);
  func_0x0c596378(iVar2 + 0x40,0x2ccbfc0c);
  puVar1 = puRam201166b8;
  *(undefined8 *)(iVar2 + 0x68) = 0x200000001;
  *(undefined4 *)(iVar2 + 100) = 2;
  FUN_0c37a828(iVar2,puVar1);
  FUN_0ca57f88(iVar2);
  return 0;
}


