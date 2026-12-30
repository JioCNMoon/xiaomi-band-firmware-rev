// FUN_0c6200ac @ 0xc6200ac  (thumb)

undefined4 FUN_0c6200ac(undefined4 *param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if (*(char *)(param_1 + 2) == '\x13') {
    uVar3 = *param_1;
    uVar2 = param_1[1];
    uVar5 = FUN_0c685308(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar1 = FUN_0c67e37c(uVar3,uVar2,(int)uVar5,uVar4);
    if (iVar1 == 0) {
      if (param_3 == 0) {
        return 0;
      }
      if (param_3 == 2) {
        uVar5 = fusion_center_subscribe_all((int)uVar5,uVar4,0,0x3ff00000);
      }
    }
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar3 = (undefined4)uVar5;
    iVar1 = FUN_0c67e3b8(uVar3,uVar2,0,0xc3e00000);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_0c67e390(uVar3,uVar2,0,0x43e00000);
    if (iVar1 == 0) {
      return 0;
    }
    uVar5 = _fusion_center_update_device(uVar3,uVar2);
    *param_2 = uVar5;
  }
  else {
    if (*(char *)(param_1 + 2) != '\x03') {
      return 0;
    }
    uVar3 = param_1[1];
    *(undefined4 *)param_2 = *param_1;
    *(undefined4 *)((int)param_2 + 4) = uVar3;
  }
  return 1;
}


