// FUN_0c2438d8 @ 0xc2438d8  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0c2438d8(int param_1,int param_2)

{
  char cVar1;
  code *pcVar2;
  byte *pbVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  char **ppcVar10;
  bool bVar11;
  undefined4 *puStack_130;
  char *pcStack_12c;
  char *pcStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  short sStack_114;
  
  iVar7 = *(int *)(param_1 + 0x18);
  iVar9 = *(int *)(param_1 + 0x838);
  puStack_130 = (undefined4 *)0x0;
  (*pcRam200c9aec)(*(undefined4 *)(iVar7 + 0x2a4));
  pbVar8 = (byte *)(iVar9 + 4);
  *(undefined4 *)(iVar7 + 0x2a4) = 0;
  if (*(int *)(iVar7 + 0x2d0) != 0) {
    if ((*(int *)(iVar7 + 0x2d0) != 1) || (param_2 != 0xe3)) {
      FUN_0c23f74c(param_1,0x2cb41fec,param_2);
      return 0xd;
    }
    uVar4 = (uint)*(byte *)(iVar9 + 4);
    if (uVar4 != 0) {
      do {
        iVar9 = 0;
        pbVar3 = pbVar8;
        ppcVar10 = &pcStack_128;
        if (uVar4 - 0x30 < 10) {
          while( true ) {
            pcVar5 = (char *)FUN_0c12c2f0(pbVar3,&pcStack_12c,10);
            iVar9 = iVar9 + 1;
            if ((char *)0xff < pcVar5) break;
            *ppcVar10 = pcVar5;
            if (iVar9 == 6) {
              if (*pbVar8 == 0) goto LAB_0c24399c;
              if (*(char *)(param_1 + 0x65c) < '\0') {
                if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                  FUN_0c23f820(param_1,0x2cb41fb4,pcStack_128,uStack_124,uStack_120,uStack_11c,
                               *(undefined4 *)(iVar7 + 0x50));
                }
                if ((*(byte *)(iVar7 + 0x1c0) & 10) == 0) {
                  iVar9 = iVar7 + 0xb0;
                }
                else {
                  iVar9 = *(int *)(iVar7 + 0x50);
                }
                pcVar5 = (char *)(*pcRam200c9ae4)(iVar9);
              }
              else {
                pcVar5 = (char *)FUN_0c254e04(0x2cb29bd4,pcStack_128,uStack_124,uStack_120,
                                              uStack_11c);
              }
              *(char **)(iVar7 + 0x2a4) = pcVar5;
              if (pcVar5 == (char *)0x0) goto LAB_0c243a0e;
              *(short *)(iVar7 + 0x2dc) = sStack_114 + (short)(iStack_118 << 8);
              goto LAB_0c243a64;
            }
            ppcVar10 = ppcVar10 + 1;
            if ((*pcStack_12c != ',') ||
               (pbVar3 = (byte *)(pcStack_12c + 1), 9 < (byte)pcStack_12c[1] - 0x30)) break;
          }
        }
        pbVar8 = pbVar8 + 1;
        uVar4 = (uint)*pbVar8;
      } while (uVar4 != 0);
    }
LAB_0c24399c:
    FUN_0c23f74c(param_1,0x2cb41f90);
    return 0xe;
  }
  if (param_2 == 0xe5) {
    iVar9 = FUN_0c130bb0(pbVar8,0x28);
    if ((((iVar9 == 0) || (*(char *)(iVar9 + 2) != *(char *)(iVar9 + 1))) ||
        (cVar1 = *(char *)(iVar9 + 3), cVar1 != *(char *)(iVar9 + 2))) ||
       ((9 < *(byte *)(iVar9 + 4) - 0x30 ||
        (uVar4 = FUN_0c12c2f0(iVar9 + 4,&pcStack_128,10), *pcStack_128 != cVar1)))) {
      FUN_0c23f74c(param_1,0x2cb41f70);
      return 0xd;
    }
    if (0xffff < uVar4) {
      FUN_0c23f74c(param_1,0x2cb41f4c);
      return 0xd;
    }
    *(short *)(iVar7 + 0x2dc) = (short)uVar4;
    if ((*(byte *)(iVar7 + 0x1c0) & 10) == 0) {
      iVar9 = iVar7 + 0xb0;
    }
    else {
      iVar9 = *(int *)(iVar7 + 0x50);
    }
    pcVar5 = (char *)(*pcRam200c9ae4)(iVar9);
    *(char **)(iVar7 + 0x2a4) = pcVar5;
    if (pcVar5 != (char *)0x0) {
LAB_0c243a64:
      if ((int)((uint)*(byte *)(iVar7 + 0x1c0) << 0x1a) < 0) {
        if ((int)((uint)*(byte *)(iVar7 + 0x1c0) << 0x1e) < 0) {
          uVar6 = *(undefined4 *)(iVar7 + 0x78);
        }
        else {
          uVar6 = *(undefined4 *)(iVar7 + 0x98);
        }
        iVar9 = FUN_0c249290(param_1,uVar6,*(undefined4 *)(iVar7 + 0x2fc),0,&puStack_130);
        if (iVar9 == 1) {
          FUN_0c234758(param_1,&puStack_130);
        }
        uVar4 = *(uint *)(iVar7 + 0x2fc) & 0xffff;
        if (puStack_130 == (undefined4 *)0x0) {
          FUN_0c23f74c(param_1,0x2cb4200c,uVar6,uVar4);
          return 5;
        }
      }
      else {
        if (((*(uint *)(iVar7 + 0x1c0) & 0x1000080) == 0x1000000) && (*pcVar5 == '\0')) {
          FUN_0c239ebc(param_1,iVar7);
          iVar9 = (*pcRam200c9aec)(*(undefined4 *)(iVar7 + 0x2a4));
          pcVar2 = pcRam200c9ae4;
          bVar11 = (*(byte *)(iVar7 + 0x1c0) & 10) != 0;
          if (bVar11) {
            iVar9 = *(int *)(iVar7 + 0x50);
          }
          *(undefined4 *)(iVar7 + 0x2a4) = 0;
          if (!bVar11) {
            iVar9 = iVar7 + 0xb0;
          }
          pcVar5 = (char *)(*pcVar2)(iVar9);
          *(char **)(iVar7 + 0x2a4) = pcVar5;
          if (pcVar5 == (char *)0x0) goto LAB_0c243a0e;
        }
        iVar9 = FUN_0c249290(param_1,pcVar5,*(undefined2 *)(iVar7 + 0x2dc),0,&puStack_130);
        if (iVar9 == 1) {
          FUN_0c234758(param_1,&puStack_130);
        }
        uVar4 = (uint)*(ushort *)(iVar7 + 0x2dc);
        if (puStack_130 == (undefined4 *)0x0) {
          FUN_0c23f74c(param_1,0x2cb4202c,*(undefined4 *)(iVar7 + 0x2a4),uVar4);
          return 0xf;
        }
      }
      iVar9 = FUN_0c23bbdc(param_1,iVar7,1,puStack_130,
                           ((uint)*(byte *)(iVar7 + 0x1c2) << 0x1c) >> 0x1f);
      if (iVar9 != 0) {
        FUN_0c249584(param_1,puStack_130);
        if (*(int *)(iVar7 + 0x2d0) != 0) {
          return iVar9;
        }
        if (param_2 != 0xe5) {
          return iVar9;
        }
        goto LAB_0c243910;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        uVar6 = *(undefined4 *)(iVar7 + 0x2a4);
        FUN_0c248f94(*puStack_130,&pcStack_128,0x100);
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb4204c,uVar6,&pcStack_128,uVar4);
        }
      }
      FUN_0c249584(param_1,puStack_130);
      (*pcRam200c9aec)(*(undefined4 *)(iVar7 + 0x5c));
      pcVar2 = pcRam200c9ae4;
      *(undefined4 *)(iVar7 + 0x5c) = 0;
      *(undefined2 *)(iVar7 + 0x30a) = *(undefined2 *)(iVar7 + 0x2dc);
      iVar9 = (*pcVar2)(*(undefined4 *)(iVar7 + 0x2a4));
      *(int *)(iVar7 + 0x5c) = iVar9;
      if (iVar9 != 0) {
        *(byte *)(iVar7 + 0x1c1) = *(byte *)(iVar7 + 0x1c1) | 0x20;
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
        return 0;
      }
    }
LAB_0c243a0e:
    iVar7 = 0x1b;
  }
  else {
LAB_0c243910:
    iVar7 = FUN_0c2431b0(param_1,iVar7);
  }
  return iVar7;
}


