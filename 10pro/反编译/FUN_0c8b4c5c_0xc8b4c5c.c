// FUN_0c8b4c5c @ 0xc8b4c5c  (thumb)

void FUN_0c8b4c5c(uint param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  float fVar5;
  undefined8 uVar6;
  
  puVar4 = unaff_r7 + 3;
  *puVar4 = param_1;
  unaff_r7[4] = param_2;
  unaff_r7[5] = param_3;
  FUN_0c8b3848();
  if ((int)((uint)(byte)unaff_r7[3] << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
  }
  fVar5 = (float)FUN_0c96fbd4();
  uVar6 = FUN_0c67ddfc((float)(longlong)*(int *)(unaff_r9 + 0x44) * fVar5);
  fusion_center_subscribe_all((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
  FUN_0c67e40c();
  iVar3 = *(int *)(unaff_r9 + 0x48);
  uVar1 = monitor_start();
  uVar6 = FUN_0c67ddfc((float)(longlong)iVar3 * fVar5);
  fusion_center_subscribe_all((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
  FUN_0c67e40c();
  uVar2 = monitor_start();
  FUN_0c9717e0(puVar4,uVar1);
  FUN_0c8d0ffc();
  if ((int)((uint)(byte)unaff_r7[3] << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
  }
  FUN_0c9717e0(puVar4,uVar2);
  FUN_0c8d0f40();
  if ((int)((uint)(byte)unaff_r7[3] << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
  }
  if (unaff_r8 != 0) {
    FUN_0c688864(unaff_r7[2],*unaff_r7 & 0xfffffffe);
  }
  return;
}


