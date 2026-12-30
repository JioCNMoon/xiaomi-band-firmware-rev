// ota_status_handle @ 0xc9f0e54  (thumb)

undefined4 ota_status_handle(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar1 != 5) {
    FUN_0c60b8d8(param_1,0xffffffff,0x2ccb963c);
    return 0;
  }
  burial_point_page_view_event(param_1,0xffffffff,0x2ccbaea8);
  iVar1 = FUN_0c609928(param_1,0xffffffff,0);
  FUN_0c6090bc(param_1,0xfffffffe);
  burial_point_page_view_event(param_1,0xffffffff,0x2ccbaeb0);
  uVar2 = FUN_0c609928(param_1,0xffffffff,0);
  FUN_0c6090bc(param_1,0xfffffffe);
  uVar3 = (**(code **)(iRam200eb688 + 0x30))(iVar1 << 0x10 | uVar2 & 0xffff,1);
  FUN_0c609f3c(param_1,uVar3);
  return 1;
}


