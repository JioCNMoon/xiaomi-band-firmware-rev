// FUN_0c47032c @ 0xc47032c  (thumb)

undefined4 FUN_0c47032c(int param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined8 uVar8;
  char *pcStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  
  uVar8 = CONCAT44(param_2,param_1);
  if (param_1 != 0) goto LAB_0c470342;
  uVar4 = 0xb7;
  do {
    uVar8 = FUN_0c064b8a(0x2c79a514,uVar4,0);
LAB_0c470342:
    pcStack_3c = (char *)uVar8;
    *(undefined4 *)((ulonglong)uVar8 >> 0x20) = 0;
    if (*pcStack_3c == '\0') {
      return 0xffffffea;
    }
    uStack_38 = 0;
    iStack_34 = 0;
    piStack_30 = (int *)0x0;
    uStack_2c = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    iVar1 = FUN_0c2f9f7c(&pcStack_3c);
    piVar6 = piStack_30;
    iVar5 = iStack_34;
    pcVar7 = pcStack_3c;
    if (-1 < iVar1) {
      uVar4 = 0xffffffef;
      goto LAB_0c470384;
    }
    while (pcVar2 = (char *)FUN_0c2f8388(pcVar7), *pcVar2 != '\0') {
      piVar3 = (int *)FUN_0c45ba48(pcVar7);
      if (piVar3 == (int *)0x0) goto LAB_0c470380;
      if (iVar5 == 0) {
        if (piVar6 == (int *)0x0) goto LAB_0c4703aa;
        iVar5 = piVar6[2];
        *piVar3 = (int)piVar6;
        piVar3[1] = iVar5;
        piVar6[2] = (int)piVar3;
      }
      else {
        iVar1 = *(int *)(iVar5 + 4);
        *piVar3 = (int)piVar6;
        piVar3[1] = iVar1;
        *(int **)(iVar5 + 4) = piVar3;
      }
      piVar6 = piVar3;
      iVar5 = 0;
      pcVar7 = pcVar2;
    }
    piVar3 = (int *)FUN_0c45ba48(pcVar7);
    if (piVar3 == (int *)0x0) {
LAB_0c470380:
      uVar4 = 0xfffffff4;
      goto LAB_0c470384;
    }
    if (iVar5 != 0) {
      iVar1 = *(int *)(iVar5 + 4);
      *piVar3 = (int)piVar6;
      piVar3[1] = iVar1;
      *(int **)(iVar5 + 4) = piVar3;
      goto LAB_0c4703cc;
    }
    if (piVar6 != (int *)0x0) {
      iVar5 = piVar6[2];
      *piVar3 = (int)piVar6;
      piVar3[1] = iVar5;
      piVar6[2] = (int)piVar3;
LAB_0c4703cc:
      uVar4 = 0;
      *param_2 = (int)piVar3;
LAB_0c470384:
      if (iStack_28 != 0) {
        FUN_0c0707a4();
      }
      return uVar4;
    }
LAB_0c4703aa:
    uVar4 = 0x7b;
  } while( true );
}


