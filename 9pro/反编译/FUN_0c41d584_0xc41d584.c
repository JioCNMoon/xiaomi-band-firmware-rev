// FUN_0c41d584 @ 0xc41d584  (thumb)

void FUN_0c41d584(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  float *pfVar4;
  int unaff_r4;
  undefined4 *unaff_r7;
  int iVar5;
  int unaff_r9;
  undefined8 uVar6;
  float fVar7;
  undefined4 unaff_s16;
  float fVar8;
  float fVar9;
  undefined8 unaff_d9;
  undefined8 unaff_d11;
  int in_stack_00000030;
  
  fVar8 = 0.0;
  iVar5 = unaff_r9 + -5;
  while (unaff_r9 != iVar5 + 1) {
    fVar7 = (float)FUN_0c3f44bc(*unaff_r7,iVar5);
    fVar8 = fVar8 + fVar7;
    iVar5 = iVar5 + 1;
  }
  fVar9 = fVar8 * 0.125 + *(float *)(unaff_r7[1] + 8) * (float)unaff_d11;
  pfVar4 = (float *)unaff_r7[1];
  fVar7 = pfVar4[3] + *pfVar4;
  fVar8 = fVar7 / (fVar7 + pfVar4[1]);
  fVar9 = fVar9 + fVar8 * ((float)((ulonglong)unaff_d11 >> 0x20) - fVar9);
  pfVar4[2] = fVar9;
  *(float *)(unaff_r7[1] + 0xc) = (1.0 - fVar8) * fVar7;
  uVar3 = FUN_0c486028(fVar9);
  uVar6 = FUN_0c48d444(uVar3);
  uVar2 = FUN_0c486688((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  analysis_forcast_off_ui_data(*unaff_r7);
  *(undefined1 *)(unaff_r4 + 0x11) = uVar2;
  *(undefined1 *)(in_stack_00000030 + 1) = 1;
  bVar1 = *(byte *)(unaff_r4 + 0x11);
  *(byte *)(in_stack_00000030 + 2) = bVar1;
  *(float *)(unaff_r4 + 0xcf8) = (float)bVar1;
  *(int *)(unaff_r4 + 0xd00) = (int)unaff_d9;
  *(int *)(unaff_r4 + 0xcfc) = (int)((ulonglong)unaff_d9 >> 0x20);
  FUN_0c486028();
  FUN_0c486028(unaff_s16);
  FUN_0c486028();
  city_list_create(2,0x2c7648fe,0x2c76a6c3,0x49);
  return;
}


