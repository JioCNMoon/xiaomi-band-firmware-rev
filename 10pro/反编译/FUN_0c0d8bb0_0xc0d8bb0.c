// FUN_0c0d8bb0 @ 0xc0d8bb0  (thumb)

int FUN_0c0d8bb0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c0d88e8(&uStack_28,&uStack_30);
  if (iVar1 == 0) {
    uVar5 = _fusion_center_update_image(uStack_30,uStack_2c,0x20000000,0x404ca5dc);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar4 = bchlib_write((int)uVar5,uVar3);
    _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uStack_28,uStack_24);
    uVar2 = FUN_0c67e49c();
    *param_1 = uVar2;
    uVar4 = bchlib_read((int)uVar5,uVar3);
    _fusion_async_cb(uStack_28,uStack_24,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    uVar2 = FUN_0c67e49c();
    *param_2 = uVar2;
  }
  else {
    connected(2,iVar1,0xe1);
  }
  return iVar1;
}


