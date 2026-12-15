// FUN_0c2f70ac @ 0xc2f70ac  (thumb)

void FUN_0c2f70ac(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar5 = param_4 >> 9;
  if (*(int *)(param_1 + 0xa8) << 0x1e < 0) {
    bVar4 = (byte)(uVar5 & 0x1ff);
    if ((int)(uVar5 << 0x17) < 0) {
      uVar6 = 0x1ff - (uVar5 & 0x1ff);
      iVar7 = *(int *)(param_1 + 0xf8);
      uVar5 = uVar6 & 0xff;
      bVar4 = (byte)uVar6;
      goto joined_r0x0c2f7106;
    }
  }
  else {
    uVar5 = uVar5 ^ param_4 >> 0x1f;
    if (0xfe < (int)uVar5) {
      uVar5 = 0xff;
    }
    bVar4 = (byte)uVar5;
  }
  iVar7 = *(int *)(param_1 + 0xf8);
  uVar5 = (uint)bVar4;
joined_r0x0c2f7106:
  if (iVar7 < 0) {
    param_2 = param_2 - *(int *)(param_1 + 0xb0) * param_3;
    puVar2 = (undefined1 *)(*(int *)(param_1 + 0xac) + param_2);
    uVar1 = (undefined1)uVar5;
    puVar3 = puVar2;
    switch(param_5) {
    case 0:
      goto sensor_hinge_angle;
    case 7:
      *(undefined1 *)(*(int *)(param_1 + 0xac) + param_2) = uVar1;
      puVar3 = puVar2 + 1;
    case 6:
      puVar2 = puVar3 + 1;
      *puVar3 = uVar1;
    case 5:
      puVar3 = puVar2 + 1;
      *puVar2 = uVar1;
    case 4:
      puVar2 = puVar3 + 1;
      *puVar3 = uVar1;
    case 3:
      puVar3 = puVar2 + 1;
      *puVar2 = uVar1;
    case 2:
      puVar2 = puVar3 + 1;
      *puVar3 = uVar1;
    case 1:
      *puVar2 = uVar1;
      return;
    default:
      (*(code *)0x2767f5)(puVar2,uVar5,param_5,param_4);
      return;
    }
  }
  *(int *)(param_1 + 0xf8) = iVar7 + 1;
  *(short *)(param_1 + 0xbc + iVar7 * 6) = (short)param_2;
  iVar7 = param_1 + 0xbc + iVar7 * 6;
  *(short *)(iVar7 + 2) = (short)param_5;
  *(byte *)(iVar7 + 4) = bVar4;
  if (*(int *)(param_1 + 0xf8) != 10) {
sensor_hinge_angle:
    return;
  }
  (**(code **)(param_1 + 0xb4))();
  *(undefined4 *)(param_1 + 0xf8) = 0;
  return;
}


