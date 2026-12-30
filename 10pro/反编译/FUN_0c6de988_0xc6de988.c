// FUN_0c6de988 @ 0xc6de988  (thumb)

void FUN_0c6de988(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  undefined8 uVar5;
  
  iVar3 = *param_2;
  uVar5 = FUN_0c67ddfc(*(float *)(iVar3 + 0x18) * 10000.0);
  fusion_center_subscribe_all((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
  uVar2 = FUN_0c67e40c();
  *param_3 = uVar2;
  uVar2 = *(undefined4 *)(iVar3 + 0x24);
  param_3[1] = (int)*(char *)(iVar3 + 0x1c);
  bVar1 = *(byte *)(iVar3 + 0x1d);
  param_3[3] = 0;
  param_3[2] = (uint)bVar1;
  uVar5 = FUN_0c67ddfc(uVar2);
  fusion_center_subscribe_all((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
  uVar2 = FUN_0c67e40c();
  fVar4 = *(float *)(iVar3 + 0x28);
  param_3[4] = uVar2;
  uVar5 = FUN_0c67ddfc(fVar4 * 100.0);
  fusion_center_subscribe_all((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
  uVar2 = FUN_0c67e40c();
  fVar4 = *(float *)(iVar3 + 0x30);
  param_3[5] = uVar2;
  param_3[6] = (uint)*(byte *)(iVar3 + 0x2c);
  uVar5 = FUN_0c67ddfc(fVar4 * 100000.0);
  fusion_center_subscribe_all((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
  uVar2 = FUN_0c67e40c();
  fVar4 = *(float *)(iVar3 + 0x34);
  param_3[7] = uVar2;
  uVar5 = FUN_0c67ddfc(fVar4 * 100000.0);
  fusion_center_subscribe_all((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
  uVar2 = FUN_0c67e40c();
  fVar4 = *(float *)(iVar3 + 0x40);
  param_3[8] = uVar2;
  param_3[9] = 0;
  param_3[10] = 0;
  uVar5 = FUN_0c67ddfc(fVar4 * 10000.0);
  fusion_center_subscribe_all((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
  uVar2 = FUN_0c67e40c();
  param_3[0xb] = uVar2;
  param_3[0xc] = 0;
  return;
}


