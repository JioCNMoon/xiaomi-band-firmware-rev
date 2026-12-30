// FUN_0c4b979c @ 0xc4b979c  (thumb)

void FUN_0c4b979c(uint param_1,int param_2,int *param_3)

{
  float *pfVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 in_lr;
  float fVar7;
  float fVar8;
  undefined8 unaff_d8;
  
  FUN_0c4b7438(param_3);
  fVar7 = (float)miwear_gatt_char_notify_with_cb(0x2c7ae92c,0x19,*param_3,(short)param_3[1]);
  FUN_0c4b7438(param_3 + 4);
  if (*(ushort *)(param_3 + 1) < 0xe) {
    iVar5 = 0;
  }
  else {
    iVar5 = (*(ushort *)(param_3 + 1) - 0xd) * 4;
  }
  FUN_0c4b7438(*(float *)(iVar5 + *param_3) - fVar7,param_3 + 8);
  miwear_gatt_char_notify_with_cb(0x2c7ae8c8,0x19,param_3[8],(short)param_3[9]);
  FUN_0c4b7438(param_3 + 0xc);
  uVar2 = *(uint *)(param_2 + 0x50);
  if (param_1 - uVar2 * (param_1 / uVar2) != uVar2 - 1) {
    return;
  }
  fVar7 = 0.0;
  for (iVar5 = 0; iVar5 < (int)uVar2; iVar5 = iVar5 + 1) {
    iVar6 = (*(ushort *)(param_3 + 5) - 0xd) - iVar5;
    if (iVar6 < 1) {
      iVar6 = 0;
    }
    else {
      iVar6 = iVar6 * 4;
    }
    fVar7 = fVar7 + *(float *)(iVar6 + param_3[4]);
  }
  fVar7 = fVar7 / (float)(longlong)(int)uVar2;
  if (((uint)*(byte *)((int)param_3 + 0x49) -
       (uint)*(byte *)(param_3 + 0x12) *
       ((uint)*(byte *)((int)param_3 + 0x49) / (uint)*(byte *)(param_3 + 0x12)) & 0xff) == 0) {
    uVar4 = *(ushort *)(param_3 + 0x11);
    uVar2 = (uint)uVar4;
    pfVar1 = (float *)param_3[0x10];
    if (uVar2 < *(ushort *)((int)param_3 + 0x46)) {
      pfVar1[uVar2] = fVar7;
      param_3[0x13] = (int)((float)param_3[0x13] + fVar7);
      *(ushort *)(param_3 + 0x11) = uVar4 + 1;
    }
    else {
      fVar8 = *pfVar1;
      func_0x0c4349f0(pfVar1,pfVar1 + 1,(*(ushort *)((int)param_3 + 0x46) - 1) * 4,uVar2,unaff_d8,
                      unaff_r4,in_lr);
      *(float *)(param_3[0x10] + (uint)*(ushort *)((int)param_3 + 0x46) * 4 + -4) = fVar7;
      param_3[0x13] = (int)((fVar7 + (float)param_3[0x13]) - fVar8);
    }
    uVar4 = *(short *)((int)param_3 + 0x4a) + 1;
    if (*(ushort *)((int)param_3 + 0x46) <= uVar4) {
      uVar4 = 0;
    }
    *(ushort *)((int)param_3 + 0x4a) = uVar4;
  }
  bVar3 = *(char *)((int)param_3 + 0x49) + 1;
  if (*(byte *)(param_3 + 0x12) <= bVar3) {
    bVar3 = 0;
  }
  *(byte *)((int)param_3 + 0x49) = bVar3;
  return;
}


