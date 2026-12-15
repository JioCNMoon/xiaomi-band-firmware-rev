// FUN_0c862a80 @ 0xc862a80  (thumb)

undefined4 FUN_0c862a80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  uRam201166c8 = param_2;
  uRam201166cc = param_1;
  puRam201166c4 = (undefined4 *)ps_record_2(1,0x14,param_2,0x201166c8,param_4);
  *puRam201166c4 = 0xc8628f9;
  puRam201166c4[1] = 0xc862801;
  puRam201166c4[2] = 0xc862791;
  puRam201166c0 = (undefined4 *)ps_record_2(1,0x14);
  *puRam201166c0 = 0xc8628f9;
  puRam201166c0[1] = 0xc862801;
  puRam201166c0[2] = 0xc862791;
  iVar2 = ps_record_2(1,0x6c);
  func_0x0c596378(iVar2 + 0x40,0x2ccbfe50);
  func_0x0c596378(iVar2,0x2cc4e7f0);
  puVar1 = puRam201166c4;
  *(undefined4 *)(iVar2 + 100) = 1;
  *(undefined4 *)(iVar2 + 0x68) = 2;
  FUN_0c37a828(iVar2,puVar1);
  func_0x0c596378(iVar2,0x2ccbfe5c);
  puVar1 = puRam201166c0;
  *(undefined4 *)(iVar2 + 100) = 1;
  *(undefined4 *)(iVar2 + 0x68) = 4;
  FUN_0c37a828(iVar2,puVar1);
  FUN_0ca57f88(iVar2);
  return 0;
}


