// FUN_0c7595b8 @ 0xc7595b8  (thumb)

void FUN_0c7595b8(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  char *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  char cStack_21;
  
  if (param_1 != 0) {
    uVar3 = *(uint *)(param_3 + 0x10);
    puVar7 = puRam2013c2c4;
    if (puRam2013c2c4 != (uint *)0x0) {
      do {
        if ((*puVar7 <= uVar3) && (uVar3 <= *puVar7 + (uint)(ushort)puVar7[3] * 0x20)) {
          if ((*(char *)(uVar3 + 0x14) != '\x03') || ((*(uint *)(uVar3 + 0x18) & 0x30) == 0)) {
            FUN_0c72a0f0(0x2cc81be8);
            goto LAB_0c7595ee;
          }
          puVar10 = *(undefined4 **)(param_3 + 0xc);
          *puVar10 = &UNK_0c81aced;
          *(char *)((int)puVar10 + 10) = (char)puVar7[4];
          cVar1 = *(char *)(puVar7[2] + ((int)(uVar3 - *puVar7) >> 5));
          *(char *)((int)puVar10 + 0xb) = cVar1;
          *(char *)(puVar10 + 3) = cVar1 + '\x01';
          iVar4 = *(int *)(param_3 + 8);
          if (iVar4 == 0) {
            sVar2 = *(short *)(puVar10 + 1);
            goto LAB_0c7596e0;
          }
          cStack_21 = '\0';
          iVar9 = iRam2013c2d4;
          iVar11 = 0;
          if (iRam2013c2d4 == 0) goto LAB_0c759706;
          goto LAB_0c759662;
        }
        puVar7 = (uint *)puVar7[-1];
      } while (puVar7 != (uint *)0x0);
    }
    FUN_0c72a0f0(0x2cc81c44);
  }
  goto LAB_0c7595ee;
LAB_0c759662:
  do {
    iVar5 = FUN_0c754bf4(iVar4,iVar9);
    iVar12 = iVar11;
    if (iVar5 != 0) {
      if (cStack_21 == '\0') {
        iVar6 = *(int *)(iVar9 + 0x10);
      }
      else {
        iVar6 = FUN_0c72af8c(iVar9 + 0x10,2,1,&cStack_21);
      }
      if ((iVar6 != 0) &&
         ((iVar6 = iVar9, iVar5 == 1 || (iVar12 = iVar9, iVar6 = iVar11, iVar11 != 0))))
      goto LAB_0c759690;
    }
    iVar9 = *(int *)(iVar9 + -4);
    iVar11 = iVar12;
  } while (iVar9 != 0);
  iVar6 = iVar12;
  if (iVar12 != 0) {
LAB_0c759690:
    sVar2 = *(short *)(iVar6 + 8);
    *(short *)(puVar10 + 1) = sVar2;
    pcVar8 = *(char **)(iVar6 + 0x18);
    if (pcVar8 == (char *)0x0) {
      pcVar8 = (char *)0x0;
    }
    else {
      do {
        if ((*pcVar8 == *(char *)((int)puVar10 + 10)) && (pcVar8[1] == *(char *)(puVar10 + 3))) {
          pcVar8 = (char *)(uint)*(byte *)(*(int *)(pcVar8 + 4) + 2);
          break;
        }
        pcVar8 = *(char **)(pcVar8 + -4);
      } while (pcVar8 != (char *)0x0);
    }
    *(char *)(puVar10 + 2) = (char)pcVar8;
LAB_0c7596e0:
    if (sVar2 == 0) {
      FUN_0c764840(puVar10);
    }
    else {
      FUN_0c764868();
    }
    *(undefined4 *)(param_3 + 0xc) = 0;
    status_init(param_3);
    return;
  }
LAB_0c759706:
  FUN_0c72a0f0(0x2cc81ba4);
LAB_0c7595ee:
  iVar4 = *(int *)(param_3 + 0xc);
  if (iVar4 != 0) {
    if (pcRam2013c238 != (code *)0x0) {
      (*pcRam2013c238)(*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0x10),1);
      iVar4 = *(int *)(param_3 + 0xc);
    }
    status_init(iVar4);
  }
  status_init(param_3);
  return;
}


