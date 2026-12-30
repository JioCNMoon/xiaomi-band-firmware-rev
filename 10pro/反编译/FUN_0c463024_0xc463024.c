// FUN_0c463024 @ 0xc463024  (thumb)

void FUN_0c463024(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uStack_128;
  undefined1 auStack_124 [25];
  char cStack_10b;
  char acStack_10a [230];
  
  puVar11 = (undefined4 *)*param_1;
  cVar1 = *(char *)(puVar11 + 2);
  iVar9 = puVar11[1];
  FUN_0c12a8bc(&uStack_128,0x100,0x2cb4c494,0x2cb9c768,iVar9);
  pcVar7 = &cStack_10b;
  do {
    pcVar7 = pcVar7 + 1;
    if (*pcVar7 == '.') {
      *pcVar7 = '_';
    }
  } while (pcVar7 != acStack_10a + 0xe1);
  iVar2 = func_0x0c4c85b0(&uStack_128);
  *(undefined4 *)((int)&uStack_128 + iVar2) = uRam2cbc8160;
  auStack_124[iVar2] = uRam2cbc8164;
  pcVar7 = (char *)(iVar9 + -1);
  while (pcVar3 = (char *)func_0x0c4c85b0(iVar9), pcVar7 + (1 - iVar9) < pcVar3) {
    pcVar7 = pcVar7 + 1;
    if (*pcVar7 == '_') {
      *pcVar7 = '.';
    }
  }
  iVar2 = FUN_0c9daefc();
  if (0 < iVar2) {
    iVar8 = 0;
    do {
      while( true ) {
        piVar4 = (int *)FUN_0c9db004(iVar8);
        iVar12 = *piVar4;
        iVar10 = piVar4[1];
        if ((((iVar10 < 0) && (*(int *)piVar4[0x15] != 0)) &&
            (iVar5 = func_0x0c4c9518(*(undefined4 *)(*(int *)piVar4[0x15] + 4),iVar9), iVar5 == 0))
           && (FUN_0c9db210(iVar12,iVar10,piVar4[2],&uStack_128),
              piVar4[1] == iRam20110cdc && *piVar4 == iRam20110cd8)) break;
LAB_0c4630bc:
        iVar8 = iVar8 + 1;
        if (iVar2 == iVar8) goto LAB_0c463126;
      }
      if (iRam20110cd4 == 0) {
        uVar6 = 0x2cbcd084;
LAB_0c46317a:
        FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd214f4,uVar6);
        goto LAB_0c4630bc;
      }
      iVar10 = func_0x0c4c86e0(iRam20110cd4,1);
      if (iVar10 == 0) {
        uVar6 = 0x2cb85898;
        goto LAB_0c46317a;
      }
      iVar8 = iVar8 + 1;
      FUN_0c462f94(iVar10,&uStack_128);
    } while (iVar2 != iVar8);
  }
LAB_0c463126:
  aod_alarm_cb(puVar11[1]);
  puVar11[1] = 0;
  FUN_0c99fb74(*puVar11);
  aod_alarm_cb(puVar11);
  aod_alarm_cb(param_1);
  if (cVar1 != '\0') {
    FUN_0c223b84(0x20110df8,&UNK_0c522135,30000,0,30000,0);
    FUN_0c462214();
  }
  uRam20110ce1 = 0;
  return;
}


