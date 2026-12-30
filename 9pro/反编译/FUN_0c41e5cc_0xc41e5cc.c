// FUN_0c41e5cc @ 0xc41e5cc  (thumb)

float FUN_0c41e5cc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int aiStack_30 [2];
  
  pcVar5 = *(code **)(param_1 + 0xc);
  if (pcVar5 == (code *)0x0) {
    iVar3 = *(int *)(param_1 + 0x1fc);
    iVar4 = *(int *)(param_1 + 0x200);
    iVar6 = 0;
    iVar7 = 0;
    while ((iVar4 - iVar3 >> 2 != iVar6 &&
           (iVar1 = app_launcher_hidden(param_1,iVar6), *(int *)(iVar1 + 500) == 0))) {
      aiStack_30[0] = iVar1 + 0x18;
      aiStack_30[1] = 0x10;
      iVar2 = FUN_0c3efdc0(aiStack_30);
      if (iVar2 != 2) {
        iVar2 = FUN_0c3f010c(param_1,iVar1);
        if ((iVar2 == 5) || ((int)((uint)*(byte *)(iVar1 + 4) << 0x1e) < 0)) goto LAB_0c41e646;
        if (iVar7 == 0) {
          iVar7 = iVar1;
        }
      }
      iVar6 = iVar6 + 1;
    }
    iVar1 = iVar7;
    if (iVar7 == 0) {
      fVar8 = *(float *)(param_1 + 0x1dc);
    }
    else {
LAB_0c41e646:
      fVar8 = (float)FUN_0c41e5cc(iVar1);
      fVar8 = fVar8 + *(float *)(iVar1 + 0xdc);
    }
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 4) << 0x1a) < 0) {
      fVar8 = (float)(*pcVar5)(param_1,0);
    }
    else {
      fVar8 = (float)(*pcVar5)(*(undefined4 *)(param_1 + 0x1d8),*(undefined4 *)(param_1 + 0x1dc));
    }
    if (NAN(fVar8)) {
      womenhealth_check_remider(param_1,0x2c76a848);
    }
  }
  return fVar8;
}


