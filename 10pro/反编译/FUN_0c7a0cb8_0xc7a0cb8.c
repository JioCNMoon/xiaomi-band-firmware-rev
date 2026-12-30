// FUN_0c7a0cb8 @ 0xc7a0cb8  (thumb)

void FUN_0c7a0cb8(undefined4 param_1,char *param_2,undefined4 *param_3)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  
  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  piVar7 = (int *)*param_3;
  if (piVar7 == (int *)0x0) {
    return;
  }
  if (((uint)param_2 & 3) != 0) {
    if (param_2 != (char *)0x3a) {
      return;
    }
    BleTurningOff(param_1,0x3a,*piVar7,piVar7[1]);
    return;
  }
  cVar1 = *param_2;
  if (cVar1 == '\t') {
    FUN_0c7a07b0(3,0x2cc88390,0x2cc88384,0x110);
    return;
  }
  if (cVar1 != '\x12') {
    if (cVar1 != '\x06') {
      return;
    }
    piVar8 = *(int **)(param_2 + 8);
    if (*piVar8 == 0) {
      return;
    }
    iVar3 = 0;
    do {
      iVar6 = iVar3;
      iVar3 = iVar6 + 1;
    } while (piVar8[iVar3 * 4] != 0);
    pbVar2 = (byte *)piVar8[1];
    iVar3 = 0;
    do {
      uVar4 = (uint)pbVar2 & 3;
      if (uVar4 == 0) {
        uVar4 = (uint)*pbVar2;
        if (uVar4 == 9) {
          pbVar2 = *(byte **)(pbVar2 + 8);
          uVar4 = (uint)pbVar2 & 3;
          if (uVar4 != 0) goto LAB_0c7a0d0a;
          uVar4 = (uint)*pbVar2;
          if (uVar4 == 9) {
            uVar4 = (uint)*(byte **)(pbVar2 + 8) & 3;
            if (uVar4 != 0) goto LAB_0c7a0d0a;
            uVar4 = (uint)**(byte **)(pbVar2 + 8);
          }
        }
        uVar4 = uVar4 & 3;
      }
LAB_0c7a0d0a:
      if (uVar4 == 2) {
        FUN_0c7a0cb8(param_1,pbVar2,piVar8[2] + (int)piVar7);
      }
      bVar10 = iVar3 == iVar6;
      iVar3 = iVar3 + 1;
      if (bVar10) {
        return;
      }
      pbVar2 = (byte *)piVar8[5];
      piVar8 = piVar8 + 4;
    } while( true );
  }
  pbVar2 = *(byte **)(param_2 + 8);
  if (((uint)pbVar2 & 3) == 0) {
    pbVar5 = (byte *)(uint)*pbVar2;
    if ((pbVar5 == (byte *)0x9) && (pbVar5 = *(byte **)(pbVar2 + 8), ((uint)pbVar5 & 3) == 0)) {
      pbVar5 = (byte *)(uint)*pbVar5;
    }
    if (-1 < (int)pbVar5 << 0x1e) {
      iVar3 = *(int *)(pbVar2 + 4);
      goto LAB_0c7a0d48;
    }
  }
  else if (((uint)pbVar2 & 2) == 0) {
    iVar3 = FUN_0c7a07dc(pbVar2);
    goto LAB_0c7a0d48;
  }
  iVar3 = 4;
LAB_0c7a0d48:
  if (0 < *piVar7) {
    iVar9 = 0;
    iVar6 = 0;
    do {
      FUN_0c7a0cb8(param_1,pbVar2,piVar7[1] + iVar6);
      iVar9 = iVar9 + 1;
      iVar6 = iVar6 + iVar3;
    } while (iVar9 < *piVar7);
  }
  return;
}


