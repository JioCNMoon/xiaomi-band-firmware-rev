// on_prepare_reminder_destroy @ 0xc1a9224  (thumb)

void on_prepare_reminder_destroy
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  
  uVar3 = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4);
  uVar2 = uVar3 / 0x3c;
  func_0x0c06b0e8(6,0x2c678ec2,0x2c676d30,uVar2,param_4);
  uVar3 = uVar3 / 0x78;
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 != 0) {
    *(float *)(iVar1 + 0x18) = *(float *)(iVar1 + 0x18) + 0.0;
    *(float *)(iVar1 + 0xe4) = *(float *)(iVar1 + 0xe4) + 0.0;
    fVar4 = (float)(longlong)(int)((uVar2 & 1) + uVar3);
    *(float *)(iVar1 + 0x34) = *(float *)(iVar1 + 0x34) + fVar4;
    fVar5 = (float)(longlong)(int)uVar3;
    *(float *)(iVar1 + 0xe8) = *(float *)(iVar1 + 0xe8) + fVar4 * 0.5;
    *(float *)(iVar1 + 0xe0) = *(float *)(iVar1 + 0xe0) + 0.0 + fVar4 * 0.5 + fVar5;
    *(float *)(iVar1 + 0x50) = *(float *)(iVar1 + 0x50) + fVar5;
    *(float *)(iVar1 + 0xec) = *(float *)(iVar1 + 0xec) + fVar5;
  }
  draw_card_img(param_1);
  return;
}


