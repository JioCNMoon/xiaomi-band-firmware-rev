// _get_pbdid_3 @ 0xc59bfd4  (thumb)

void _get_pbdid_3(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_4;
  
  uStack_20 = 0;
  uVar1 = FUN_0c287824(0x2cdbc29c,0,&stack0xffffffec,1);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  uStack_20 = 0;
  FUN_0c54f0a8(param_1,0x2ce0a768,0,0);
  uStack_20 = 0;
  FUN_0c54f0a8(param_1,0x2ce0a778,0,0);
  uStack_18 = CONCAT22(uStack_18._2_2_,0x4c08);
  FUN_0c5667cc(param_1,uStack_18);
  FUN_0c5667cc(param_1,0x4d08);
  uStack_4 = 0x2cc364a0;
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(6,0,0x2cc364ac,&puStack_24);
  }
  return;
}


