// FUN_0c4c3e48 @ 0xc4c3e48  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4c3e48(uint param_1,short *param_2,undefined2 *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  undefined8 uVar5;
  
  if (5 < param_1) {
    return;
  }
  iVar2 = FUN_0c407e90();
  if (param_1 == 1) {
    uVar5 = FUN_0c67ddb8();
    uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,_FUN_0c4c3ec8);
    uVar3 = _fusion_center_update_image((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40590000);
    uVar5 = FUN_0c6851c0(uVar3);
    sVar4 = FUN_0c67e45c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  }
  else {
    sVar4 = (short)((iVar2 * (uint)*(byte *)(param_1 * 2 + 0x2cd277a8)) / 100) + 1;
  }
  bVar1 = *(byte *)(param_1 * 2 + 0x2cd277a9);
  *param_2 = sVar4;
  *param_3 = (short)((iVar2 * (uint)bVar1) / 100);
  return;
}


