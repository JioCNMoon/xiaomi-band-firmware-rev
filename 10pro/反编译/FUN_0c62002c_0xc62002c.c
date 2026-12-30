// FUN_0c62002c @ 0xc62002c  (thumb)

int FUN_0c62002c(undefined4 param_1,undefined4 param_2,undefined8 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c685308();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar1 = FUN_0c67e37c(param_1,param_2,(int)uVar4,uVar2);
  if (iVar1 == 0) {
    if (param_4 == 0) {
      return 0;
    }
    if (param_4 == 2) {
      uVar4 = fusion_center_subscribe_all((int)uVar4,uVar2,0,0x3ff00000);
    }
  }
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar2 = (undefined4)uVar4;
  iVar1 = FUN_0c67e3b8(uVar2,uVar3,0,0xc3e00000);
  if ((iVar1 != 0) && (iVar1 = FUN_0c67e390(uVar2,uVar3,0,0x43e00000), iVar1 != 0)) {
    uVar4 = _fusion_center_update_device(uVar2,uVar3);
    iVar1 = 1;
    *param_3 = uVar4;
  }
  return iVar1;
}


