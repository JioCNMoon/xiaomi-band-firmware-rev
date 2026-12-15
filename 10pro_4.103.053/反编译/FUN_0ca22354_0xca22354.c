// FUN_0ca22354 @ 0xca22354  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0ca22354(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  int *in_r3;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  int *unaff_r7;
  int iVar12;
  byte in_lr;
  undefined8 uVar13;
  int in_stack_00000000;
  undefined4 in_stack_00000118;
  int aiStack_34 [2];
  undefined4 uStack_2c;
  
  pcVar7 = (char *)0x0;
  uVar13 = FUN_0ca3dfe4(0x2ccf9c48,0x1a9);
  iVar5 = (int)uVar13;
  uVar10 = (uint)in_lr;
  aiStack_34[0] = iVar5;
  uStack_2c = in_stack_00000118;
  while (pcVar7 != (char *)0x0) {
    pcVar11 = (char *)((ulonglong)uVar13 >> 0x20);
    aiStack_34[0] = (int)uVar13;
    pcVar8 = pcVar11;
    if (*pcVar11 == '/') {
      do {
        pcVar8 = pcVar8 + 1;
      } while (*pcVar8 == '/');
      pcVar7 = pcVar11 + ((int)pcVar7 - (int)pcVar8);
      pcVar11 = pcVar8;
    }
    pcVar8 = (char *)func_0x0cbbb0f0(pcVar11,0x2f,pcVar7);
    if (pcVar8 == (char *)0x0) {
      pcVar8 = pcVar11 + (int)pcVar7;
      pcVar7 = (char *)0x0;
    }
    else {
      pcVar7 = pcVar7 + -(int)(pcVar8 + (1 - (int)pcVar11));
    }
    iVar12 = (int)pcVar8 - (int)pcVar11;
    if (iVar12 == 0) {
      return -0x16;
    }
    iVar6 = iVar12 + -1;
    if ((pcVar11[iVar6] == '/') && (iVar12 = iVar6, iVar6 == 0)) {
      return -0x16;
    }
    if (*(short *)(iVar5 + 0x58) == 0) {
      return -2;
    }
    iVar6 = 0;
    while( true ) {
      iVar3 = FUN_0ca4eea8(*(undefined4 *)(*(int *)(iVar5 + 0x5c) + iVar6 * 8 + 4),pcVar11,iVar12);
      if ((iVar3 == 0) &&
         (uVar9 = *(uint *)(iVar5 + 0x5c),
         *(char *)(*(int *)(uVar9 + iVar6 * 8 + 4) + iVar12) == '\0')) break;
      iVar6 = iVar6 + 1;
      if ((int)(uint)*(ushort *)(iVar5 + 0x58) <= iVar6) {
        return -2;
      }
    }
    if ((int)(uint)*(ushort *)(iVar5 + 0x58) <= iVar6) {
      return -2;
    }
    iVar12 = *(int *)(uVar9 + iVar6 * 8);
    aiStack_34[0] = iVar12;
    if (iVar12 == 0) {
      FUN_0ca3dfe4(0x2ccf9c48,0x420);
LAB_0ca22546:
      if ((int)(uVar9 << 0x1e) < 0) break;
LAB_0ca224a6:
      bVar2 = true;
LAB_0ca224a8:
      in_stack_00000000 = in_stack_00000000 + 1;
      if (8 < in_stack_00000000) {
        return -0x28;
      }
      pcVar11 = *(char **)(iVar12 + 0x60);
      if (pcVar11 == (char *)0x0) {
        FUN_0ca3dfe4(0x2ccf9c48,1099,0);
        iVar6 = 0;
LAB_0ca22560:
        FUN_0ca3dfe4(0x2ccf9c48,0x432,0);
LAB_0ca2256c:
        FUN_0ca3dfe4(0x2ccf9c48,0x463,iVar6);
        return -0x16;
      }
      if (*pcVar11 == '/') {
        return -0x8a;
      }
      uVar4 = func_0x0cbbb1f8(pcVar11);
      iVar5 = FUN_0ca22368(iVar5,pcVar11,uVar4,aiStack_34,0,0,in_stack_00000000);
      iVar12 = aiStack_34[0];
      if (iVar5 < 0) {
        return iVar5;
      }
      iVar6 = aiStack_34[0];
      if (aiStack_34[0] == 0) goto LAB_0ca2256c;
      iVar5 = *(int *)(aiStack_34[0] + 0x20);
      FUN_0ca22328(aiStack_34[0]);
      if (*(char *)(iVar12 + 0x18) == '\0') {
        if (!bVar2) {
          iVar5 = iVar12;
        }
      }
      else if (!bVar2) {
        return -0x14;
      }
    }
    else {
      cVar1 = *(char *)(iVar12 + 0x18);
      if ((pcVar7 == (char *)0x0) && (*pcVar8 != '/')) {
        if (cVar1 != '\x02') {
          if ((cVar1 == '\x03') && (-1 < (int)(uVar10 << 0x1e))) goto LAB_0ca224a6;
          if (unaff_r7 != (int *)0x0) goto joined_r0x0ca2244e;
          goto LAB_0ca22580;
        }
        if (-1 < (int)(uVar10 << 0x1f)) {
          iVar12 = *(int *)(iVar12 + 0x60);
          aiStack_34[0] = iVar12;
          if (iVar12 == 0) goto LAB_0ca22560;
          uVar9 = uVar10;
          if (*(char *)(iVar12 + 0x18) == '\x03') goto LAB_0ca22546;
          if (*(char *)(iVar12 + 0x18) != '\0') goto LAB_0ca22486;
        }
        break;
      }
      bVar2 = false;
      if (cVar1 == '\x02') {
        aiStack_34[0] = *(int *)(iVar12 + 0x60);
        if (aiStack_34[0] == 0) goto LAB_0ca22560;
        cVar1 = *(char *)(aiStack_34[0] + 0x18);
        iVar12 = aiStack_34[0];
      }
      aiStack_34[0] = iVar12;
      if (cVar1 == '\x03') goto LAB_0ca224a8;
      iVar5 = iVar12;
      if (cVar1 != '\0') {
        return -0x14;
      }
    }
LAB_0ca22486:
    uVar13 = CONCAT44(pcVar8 + 1,aiStack_34[0]);
  }
  if (unaff_r7 != (int *)0x0) {
joined_r0x0ca2244e:
    if (iVar5 != 0) {
      iVar12 = FUN_0ca42594(iVar5);
      if (iVar12 < 0) {
        return iVar12;
      }
      *(char *)(iVar5 + 0x19) = *(char *)(iVar5 + 0x19) + '\x01';
    }
    *unaff_r7 = iVar5;
  }
  iVar5 = aiStack_34[0];
  if (aiStack_34[0] != 0) {
LAB_0ca22580:
    iVar5 = aiStack_34[0];
    iVar12 = FUN_0ca42594(aiStack_34[0]);
    if (iVar12 < 0) {
      return iVar12;
    }
    *(char *)(iVar5 + 0x19) = *(char *)(iVar5 + 0x19) + '\x01';
  }
  *in_r3 = iVar5;
  return 0;
}


