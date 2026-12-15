// FUN_0c2047e0 @ 0xc2047e0  (thumb)

int FUN_0c2047e0(int param_1,int param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  code *pcVar10;
  
  bVar2 = false;
  while (iVar3 = FUN_0ca543d4(param_2,param_3,0x2cc2ba84), iVar3 != -1) {
    if (iVar3 == 0x70) {
      bVar2 = true;
    }
  }
  piVar4 = (int *)FUN_0ca54430();
  iVar3 = -1;
  if (*piVar4 < param_2) {
    piVar4 = (int *)FUN_0ca54430();
    pcVar5 = (char *)FUN_0c206ce8(param_1,*(undefined4 *)(param_3 + *piVar4 * 4));
    if (pcVar5 != (char *)0x0) {
      if (bVar2) {
        cVar1 = *pcVar5;
        pcVar9 = pcVar5;
        while (cVar1 == '/') {
          pcVar9 = pcVar9 + 1;
          cVar1 = *pcVar9;
        }
        while (puVar6 = (undefined1 *)FUN_0ca4edf8(pcVar9,0x2f), puVar6 != (undefined1 *)0x0) {
          *puVar6 = 0;
          iVar3 = FUN_0ca27f7c(pcVar5,0x1ff);
          if ((iVar3 < 0) && (piVar4 = (int *)FUN_0ca40254(), *piVar4 != 0x11)) goto LAB_0c204872;
          pcVar9 = puVar6 + 1;
          *puVar6 = 0x2f;
        }
        iVar3 = FUN_0ca27f7c(pcVar5,0x1ff);
        if ((-1 < iVar3) || (piVar4 = (int *)FUN_0ca40254(), *piVar4 == 0x11)) goto LAB_0c2048de;
      }
      else {
        puVar6 = (undefined1 *)0x2ccef414;
        while (puVar7 = (undefined1 *)FUN_0ca4edf8(puVar6,0x2f), puVar7 != (undefined1 *)0x0) {
          *puVar7 = 0;
          iVar3 = FUN_0ca27f7c(pcVar5,0x1ff);
          if (iVar3 < 0) goto LAB_0c20486e;
          puVar6 = puVar7 + 1;
          *puVar7 = 0x2f;
        }
        iVar3 = FUN_0ca27f7c(pcVar5,0x1ff);
        if (-1 < iVar3) {
LAB_0c2048de:
          FUN_0c206d5c(pcVar5);
          return iVar3;
        }
LAB_0c20486e:
        FUN_0ca40254();
      }
LAB_0c204872:
      pcVar10 = *(code **)(param_1 + 0x18);
      puVar8 = (undefined4 *)FUN_0ca40254();
      (*pcVar10)(param_1,0x2cd8065c,pcVar5,0x2cbd9208,*puVar8);
      FUN_0c206d5c(pcVar5);
    }
  }
  return iVar3;
}


