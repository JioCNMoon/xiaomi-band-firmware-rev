// FUN_0c620150 @ 0xc620150  (thumb)

undefined4 FUN_0c620150(int *param_1,int *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  int aiStack_28 [2];
  byte bStack_20;
  
  bVar1 = *(byte *)(param_1 + 2);
  if ((bVar1 & 0xf) == 4) {
    iVar3 = FUN_0c618ea8(*param_1 + 0x10,aiStack_28);
    iVar2 = *param_1;
    if (*(char *)(iVar2 + 4) == '\x04') {
      uVar4 = (uint)*(byte *)(iVar2 + 7);
    }
    else {
      uVar4 = *(uint *)(iVar2 + 0xc);
    }
    if (iVar3 == uVar4 + 1) {
      param_1 = aiStack_28;
      bVar1 = bStack_20;
    }
    else {
      bVar1 = *(byte *)(param_1 + 2);
    }
  }
  if (bVar1 == 0x13) {
    iVar3 = *param_1;
    iVar2 = param_1[1];
    uVar7 = FUN_0c685308(iVar3);
    uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar3 = FUN_0c67e37c(iVar3,iVar2,(int)uVar7,uVar5);
    if (iVar3 == 0) {
      if (param_3 == 0) {
        return 0;
      }
      if (param_3 == 2) {
        uVar7 = fusion_center_subscribe_all((int)uVar7,uVar5,0,0x3ff00000);
      }
    }
    uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar5 = (undefined4)uVar7;
    iVar3 = FUN_0c67e3b8(uVar5,uVar6,0,0xc3e00000);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = FUN_0c67e390(uVar5,uVar6,0,0x43e00000);
    if (iVar3 == 0) {
      return 0;
    }
    uVar7 = _fusion_center_update_device(uVar5,uVar6);
    *(undefined8 *)param_2 = uVar7;
  }
  else {
    if (bVar1 != 3) {
      return 0;
    }
    iVar3 = param_1[1];
    *param_2 = *param_1;
    param_2[1] = iVar3;
  }
  return 1;
}


