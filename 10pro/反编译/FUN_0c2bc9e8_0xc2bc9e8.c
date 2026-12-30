// FUN_0c2bc9e8 @ 0xc2bc9e8  (thumb)

undefined4 FUN_0c2bc9e8(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (param_4 == 0) {
    return 0;
  }
  if ((param_2 == 0) || (param_3 == 0)) {
    *param_1 = 0;
  }
  else {
    iVar2 = param_4;
    uVar4 = FUN_0c67ddd8(param_2);
    uVar5 = FUN_0c67ddd8(param_3);
    uVar4 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,
                             (int)((ulonglong)uVar4 >> 0x20),iVar2);
    uVar5 = FUN_0c67ddd8(param_4);
    uVar4 = _fusion_center_update_image
                      ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                       (int)((ulonglong)uVar5 >> 0x20));
    uVar1 = fusion_center_subscribe_all((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
    uVar4 = FUN_0c685308(uVar1);
    uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar3 = (undefined4)uVar4;
    iVar2 = FUN_0c67e3a4(uVar3,uVar1,0xffc00000,0x41dfffff);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_0c67e3b8(uVar3,uVar1,0,0xc1e00000);
    if (iVar2 == 0) {
      return 0;
    }
    uVar1 = FUN_0c67e40c(uVar3,uVar1);
    *param_1 = uVar1;
  }
  return 1;
}


