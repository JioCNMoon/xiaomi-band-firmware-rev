// FUN_0c792988 @ 0xc792988  (thumb)

void FUN_0c792988(uint *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char cVar6;
  uint uVar7;
  float fVar8;
  undefined8 uVar9;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined2 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined2 uStack_11c;
  undefined1 uStack_2a;
  
  iVar2 = FUN_0c778568(param_1[1]);
  if (iVar2 == 0) {
    fVar8 = (float)(*param_1 & 0xffffff);
    uVar3 = FUN_0ca41990(uRam2cddd354,uRam2cddd358);
    uVar4 = 0;
  }
  else {
    fVar8 = (float)(*param_1 & 0xffffff);
    iVar2 = (uint)(0.0 < fVar8 / 1000.0) * (int)(fVar8 / 1000.0);
    if (iVar2 == 0) {
      uVar3 = FUN_0ca41990(uRam2cddd35c,uRam2cddd360);
      uVar4 = 0;
    }
    else {
      fVar8 = (float)FUN_0c77d6d0(*param_1 & 0xffffff,2);
      uVar3 = FUN_0ca41990(uRam2cddd364,uRam2cddd368,iVar2);
      uVar4 = 2;
    }
  }
  uVar9 = FUN_0ca9d35c(fVar8);
  FUN_0ca46938(param_2,0x20,uVar3,uVar4,uVar9);
  if (param_1[1] == 0x32b) {
    uVar7 = *param_1 & 0xffffff;
    uVar1 = (uVar7 % 0xe10) / 0x3c;
    uStack_138 = 0;
    uStack_134 = 0;
    uStack_130 = 0;
    uStack_12c = 0;
    uVar4 = FUN_0ca41990(uRam2cddd32c,uRam2cddd330,uVar7 / 0xe10);
    FUN_0ca46938(&uStack_138,0xe,uVar4,uVar7 / 0xe10,uVar9);
    uStack_128 = 0;
    uStack_124 = 0;
    uStack_120 = 0;
    uStack_11c = 0;
    uVar4 = FUN_0ca41990(uRam2cddd324,uRam2cddd328,uVar1);
    FUN_0ca46938(&uStack_128,0xe,uVar4,uVar1);
    if (uVar7 < 0xe10) {
      FUN_0ca46938(param_2,0x20,0x2cbe8de4,&uStack_128);
    }
    else {
      FUN_0ca46938(param_2,0x20,0x2cbebd3c,&uStack_138,&uStack_128);
    }
  }
  func_0x0c596e18(&uStack_128,0,0xff);
  FUN_0c9081b0(&uStack_128);
  uStack_2a = 0;
  iVar2 = func_0x0c597140(&uStack_128,0x2cc28dfc);
  if (iVar2 == 0) {
    cVar6 = *param_2;
    if (cVar6 != '\0') {
      iVar2 = 0;
      pcVar5 = param_2;
      do {
        while (cVar6 == ' ') {
          pcVar5 = pcVar5 + 1;
          cVar6 = *pcVar5;
          if (cVar6 == '\0') {
            param_2 = param_2 + iVar2;
            goto LAB_0c792a20;
          }
        }
        param_2[iVar2] = cVar6;
        pcVar5 = pcVar5 + 1;
        cVar6 = *pcVar5;
        iVar2 = iVar2 + 1;
      } while (cVar6 != '\0');
      param_2 = param_2 + iVar2;
    }
LAB_0c792a20:
    *param_2 = '\0';
  }
  return;
}


