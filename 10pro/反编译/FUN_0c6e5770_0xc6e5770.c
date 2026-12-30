// FUN_0c6e5770 @ 0xc6e5770  (thumb)

void FUN_0c6e5770(float *param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int unaff_r4;
  undefined8 uVar4;
  float fVar5;
  float in_s15;
  float fVar6;
  
  fVar5 = 0.0;
  do {
    fVar6 = *param_4;
    param_4 = param_4 + 1;
    fVar6 = fVar6 - in_s15 / 60.0;
    fVar5 = fVar5 + fVar6 * fVar6;
  } while (param_1 != param_4);
  uVar2 = FUN_0c67ddfc(fVar5 / 60.0);
  uVar3 = SUB41(param_4,0);
  uVar4 = Started(uVar2);
  fVar5 = (float)FUN_0c67e49c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  iVar1 = (uint)(fVar5 < 0.3) << 0x1f;
  if (iVar1 < 0) {
    uVar3 = 7;
  }
  if (iVar1 < 0) {
    *(undefined1 *)(unaff_r4 + 1) = uVar3;
  }
  *(undefined1 *)(unaff_r4 + 2) = *(undefined1 *)(unaff_r4 + 1);
  return;
}


