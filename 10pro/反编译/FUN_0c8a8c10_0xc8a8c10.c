// FUN_0c8a8c10 @ 0xc8a8c10  (thumb)

int FUN_0c8a8c10(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *param_2;
  iVar1 = FUN_0c689664(0x290);
  if (iVar1 != 0) {
    lc_proto_gatt_init(iVar1,uVar2,0);
  }
  return iVar1;
}


