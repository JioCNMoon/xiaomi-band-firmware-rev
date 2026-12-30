// FUN_0c243e0c @ 0xc243e0c  (thumb)

int FUN_0c243e0c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  char *pcVar10;
  undefined4 *puVar11;
  bool bVar12;
  char *pcStack_30;
  int aiStack_2c [2];
  
  iVar9 = *(int *)(param_1 + 0x18);
  puVar11 = *(undefined4 **)(param_1 + 0x11c);
  pcStack_30 = (char *)0x0;
  aiStack_2c[0] = 0;
  *(byte *)(iVar9 + 0x2e2) = *(byte *)(iVar9 + 0x2e2) & 0xeb;
  iVar1 = FUN_0c24188c(*puVar11,0,&pcStack_30,aiStack_2c,3);
  pcVar10 = pcStack_30;
  if (iVar1 != 0) {
    FUN_0c23f74c(param_1,0x2cb420b0);
    return iVar1;
  }
  if (*(char *)(param_1 + 0x488) == '\x02') {
    if (((aiStack_2c[0] != 0) && (pcStack_30[aiStack_2c[0] + -1] != '/')) &&
       (pcStack_30 != (char *)0x0)) goto LAB_0c243f3e;
LAB_0c243f44:
    *(undefined4 *)(iVar9 + 0x29c) = 0;
    if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b) < 0) goto LAB_0c244002;
  }
  else {
    if (*(char *)(param_1 + 0x488) == '\x03') {
      iVar1 = FUN_0c130c74(pcStack_30,0x2f);
      if (iVar1 != 0) {
        iVar7 = iVar1 - (int)pcVar10;
        if (iVar7 == 0) {
          iVar7 = 1;
        }
        puVar2 = (undefined4 *)(*pcRam200c9ae0)(1,4);
        *(undefined4 **)(iVar9 + 0x2a0) = puVar2;
        if (puVar2 == (undefined4 *)0x0) {
LAB_0c244036:
          (*pcRam200c9aec)(pcStack_30);
          return 0x1b;
        }
        uVar3 = (*pcRam200c9ae0)(1,iVar7 + 1);
        *puVar2 = uVar3;
        if (**(int **)(iVar9 + 0x2a0) == 0) goto LAB_0c244036;
        FUN_0c130bd8(**(int **)(iVar9 + 0x2a0),pcStack_30,iVar7);
        pcVar10 = (char *)(iVar1 + 1);
        *(undefined4 *)(iVar9 + 0x2c8) = 1;
      }
LAB_0c243f3e:
      if (*pcVar10 == '\0') goto LAB_0c243f44;
    }
    else {
      cVar8 = *pcStack_30;
      if (cVar8 == '\0') goto LAB_0c243f44;
      iVar1 = 0;
      pcVar6 = pcStack_30;
      do {
        bVar12 = cVar8 == '/';
        pcVar6 = pcVar6 + 1;
        cVar8 = *pcVar6;
        if (bVar12) {
          iVar1 = iVar1 + 1;
        }
      } while (cVar8 != '\0');
      if (iVar1 != 0) {
        iVar1 = (*pcRam200c9ae0)(iVar1,4);
        *(int *)(iVar9 + 0x2a0) = iVar1;
        if (iVar1 == 0) goto LAB_0c244036;
        while (iVar1 = FUN_0c130bb0(pcVar10,0x2f), iVar1 != 0) {
          iVar7 = iVar1 - (int)pcVar10;
          if (iVar7 == 0) {
            if (*(int *)(iVar9 + 0x2c8) == 0) {
              iVar5 = 2;
              iVar7 = 1;
              goto LAB_0c243e8c;
            }
          }
          else {
            iVar5 = iVar7 + 1;
LAB_0c243e8c:
            iVar5 = (*pcRam200c9ae0)(1,iVar5);
            if (iVar5 == 0) goto LAB_0c244036;
            FUN_0c130bd8(iVar5,pcVar10,iVar7);
            iVar7 = *(int *)(iVar9 + 0x2c8);
            *(int *)(iVar9 + 0x2c8) = iVar7 + 1;
            *(int *)(*(int *)(iVar9 + 0x2a0) + iVar7 * 4) = iVar5;
          }
          pcVar10 = (char *)(iVar1 + 1);
        }
        goto LAB_0c243f3e;
      }
    }
    iVar1 = (*pcRam200c9ae4)(pcVar10);
    *(int *)(iVar9 + 0x29c) = iVar1;
    if (((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b) < 0) && (iVar1 == 0)) {
LAB_0c244002:
      if (*(char *)(puVar11 + 2) == '\0') {
        FUN_0c23f74c(param_1,0x2cb420d4);
        (*pcRam200c9aec)(pcStack_30);
        return 3;
      }
    }
  }
  pcVar10 = pcStack_30;
  *(byte *)(iVar9 + 0x2e2) = *(byte *)(iVar9 + 0x2e2) & 0xf7;
  if (*(char *)(param_1 + 0x488) == '\x02') {
    if (*pcStack_30 != '/') {
      if (*(char *)(iVar9 + 0x1c0) < '\0') {
        if (*(int *)(iVar9 + 0x2a8) == 0) goto LAB_0c243f8a;
        iVar1 = func_0x0c4c85b0();
        goto joined_r0x0c24406a;
      }
      goto LAB_0c243fc2;
    }
  }
  else {
    if (*(char *)(iVar9 + 0x1c0) < '\0') {
      iVar1 = *(int *)(iVar9 + 0x2a8);
      if (iVar1 == 0) goto LAB_0c243f8a;
      iVar7 = func_0x0c4c85b0(iVar1);
    }
    else {
      iVar7 = 0;
      iVar1 = 0x2cb31d9c;
    }
    iVar5 = aiStack_2c[0];
    if (*(int *)(iVar9 + 0x29c) != 0) {
      iVar4 = func_0x0c4c85b0();
      iVar5 = iVar5 - iVar4;
    }
    if (iVar5 != iVar7) goto LAB_0c243f8a;
    iVar1 = FUN_0c130c48(pcVar10,iVar1,iVar5);
joined_r0x0c24406a:
    if (iVar1 != 0) goto LAB_0c243f8a;
LAB_0c243fc2:
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820(param_1,0x2cb420fc);
      pcVar10 = pcStack_30;
    }
  }
  *(byte *)(iVar9 + 0x2e2) = *(byte *)(iVar9 + 0x2e2) | 8;
LAB_0c243f8a:
  (*pcRam200c9aec)(pcVar10);
  return 0;
}


