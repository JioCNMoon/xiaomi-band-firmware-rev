// FUN_0c07a3f4 @ 0xc07a3f4  (thumb)

int FUN_0c07a3f4(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                uint *param_6,undefined4 param_7)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  char *pcVar9;
  int iStack_274;
  int *piStack_270;
  int aiStack_26c [2];
  char cStack_261;
  undefined4 uStack_260;
  int *piStack_25c;
  int *piStack_258;
  code *pcStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined2 uStack_248;
  undefined1 auStack_246 [2];
  int aiStack_244 [10];
  int aiStack_21c [25];
  int aiStack_1b8 [100];
  undefined1 auStack_28 [4];
  
  piStack_258 = aiStack_1b8;
  uStack_260 = *(undefined4 *)(param_5 + 0x1c);
  pcStack_254 = (code *)&UNK_0c0eceb5;
  aiStack_26c[0] = param_2;
  FUN_0c076d6a(uStack_260,0x200b7930);
  piVar2 = (int *)FUN_0c0735ec(&uStack_260);
  piVar7 = (int *)0x0;
  pcVar9 = &cStack_261;
  cStack_261 = '\0';
  iVar3 = FUN_0c45a2b8(aiStack_26c,param_3,param_4,&uStack_260,*(undefined4 *)(param_5 + 4),param_6,
                       pcVar9,piVar2,&piStack_258,&piStack_25c,auStack_28);
  if (iVar3 != 0) {
    uStack_250 = uRam2c64b24e;
    uStack_24c = uRam2c64b252;
    uStack_248 = uRam2c64b256;
    auStack_246[0] = uRam2c64b258;
    (**(code **)(*piVar2 + 0x30))(piVar2,&uStack_250,auStack_246,aiStack_244);
    piVar2 = piStack_258;
    if ((int)piStack_25c - (int)piStack_258 < 0x189) goto LAB_0c07a4b6;
    piVar4 = (int *)FUN_0c071170(((int)piStack_25c - (int)piStack_258 >> 2) + 2);
    piVar8 = piVar4;
    if (piVar4 != (int *)0x0) goto LAB_0c07a4ba;
    do {
      FUN_0c064b80();
LAB_0c07a4b6:
      piVar4 = aiStack_21c;
      piVar8 = piVar7;
LAB_0c07a4ba:
      piVar7 = piVar4;
      if (*pcVar9 != '\0') {
        piVar7 = (int *)((int)piVar4 + 1);
        *(char *)piVar4 = '-';
      }
      pcVar9 = (char *)&uStack_250;
      piVar4 = piVar7;
      piStack_270 = piVar2;
      while (piStack_270 < piStack_25c) {
        iVar3 = 10;
        piVar5 = aiStack_244;
        do {
          if (*piVar5 == *piStack_270) goto LAB_0c07a594;
          iVar3 = iVar3 + -1;
          piVar5 = piVar5 + 1;
        } while (iVar3 != 0);
        piVar5 = aiStack_21c;
LAB_0c07a594:
        *(char *)piVar4 = pcVar9[(int)piVar5 - (int)aiStack_244 >> 2];
        piVar4 = (int *)((int)piVar4 + 1);
        piStack_270 = piStack_270 + 1;
      }
      uVar6 = (uint)((int)piStack_25c + (3 - (int)piVar2)) >> 2;
      piVar2 = (int *)((int)piVar2 - 3);
      if (piStack_25c < piVar2) {
        uVar6 = 0;
      }
      *(char *)((int)piVar7 + uVar6) = '\0';
      iVar3 = CURL_SSLVERSION_TLSv1_2(aiStack_21c,0x2c5e749c,param_7);
      piVar7 = piVar8;
    } while (iVar3 != 1);
    if (piVar8 != (int *)0x0) {
      FUN_0c070790(piVar8);
    }
  }
  if ((aiStack_26c[0] != 0) && (iVar3 = FUN_0c076bfc(), iVar3 == -1)) {
    aiStack_26c[0] = 0;
  }
  bVar1 = aiStack_26c[0] == 0;
  if ((param_3 == 0) || (iVar3 = FUN_0c076bfc(param_3), iStack_274 = param_3, iVar3 == -1)) {
    iStack_274 = 0;
  }
  iVar3 = aiStack_26c[0];
  if ((iStack_274 == 0) == bVar1) {
    *param_6 = *param_6 | 2;
  }
  FUN_0c06f082(&uStack_260);
  if (piStack_258 != (int *)0x0) {
    (*pcStack_254)();
  }
  return iVar3;
}


