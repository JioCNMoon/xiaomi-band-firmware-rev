// FUN_0c445248 @ 0xc445248  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c445248(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = FUN_0c67ddd8(param_2);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar4 = _fusion_async_cb((int)uVar3,uVar2,0x66666666,0x40476666,param_4);
  uVar4 = _fusion_center_update_image((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40340000);
  FUN_0c67db3c(0,_FUN_0c4452e4,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  uVar1 = FUN_0c67e40c();
  func_0x0c4c8420(param_1,uVar1);
  uVar3 = _fusion_async_cb((int)uVar3,uVar2,0x33333333,0x40433333);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar4 = _fusion_center_update_image((int)uVar3,uVar2,0,0x40340000);
  FUN_0c67db3c(0,0x40600000,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  uVar1 = FUN_0c67e40c();
  func_0x0c4c80e8(param_1,uVar1);
  _fusion_center_update_image((int)uVar3,uVar2,0,0x40440000);
  uVar1 = FUN_0c67e40c();
  func_0x0c4c9188(param_1,2,0,uVar1);
  return;
}


