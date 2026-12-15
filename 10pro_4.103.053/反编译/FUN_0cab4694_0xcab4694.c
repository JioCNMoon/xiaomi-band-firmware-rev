// FUN_0cab4694 @ 0xcab4694  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

uint FUN_0cab4694(uint param_1,int param_2,uint param_3,uint param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  code *extraout_r1;
  undefined4 *puVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  char *pcVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *unaff_r6;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  char cVar20;
  
  if (-1 < (int)((uint)bRam200cebe4 << 0x1a)) {
    return param_1;
  }
  iVar5 = FUN_0cab2c14();
  if (iVar5 == 0) {
    iVar5 = FUN_0caaf2b4(0x2cd08c40);
    if (iVar5 == 0) {
      return 0;
    }
    uVar4 = 0x2cd0914c;
    goto code_r0x0c1e805c;
  }
  *(undefined1 *)(iVar5 + 0x150) = 0;
  FUN_0c1e7488(*(undefined4 *)(iVar5 + 0x134));
  uVar6 = FUN_0caaf2b4(0x2cd08c40);
  piVar16 = (int *)(iVar5 + 0x110);
  if (2 < uVar6) {
    iVar3 = FUN_0c1e8138();
    iVar3 = iVar3 - *(int *)(iVar5 + 0x154);
    FUN_0c1e805c(0x2cd09178,iVar3 / 1000,iVar3 * 0x10624dd3);
  }
  if (param_2 == 0) {
    pcVar11 = (char *)0x200ef194;
    if (*(char *)(iVar5 + 300) == '\0') {
      cVar20 = '\x03';
    }
    else {
      cVar20 = '\x02';
      pcVar11 = (char *)0x200ef154;
    }
    if (*(char *)(iVar5 + 0x151) == '\0') {
      if (((*(ushort *)(pcVar11 + 2) <= param_3) && (param_3 <= *(ushort *)(pcVar11 + 4))) &&
         (*(ushort *)(pcVar11 + 6) == param_4)) goto LAB_0cab4710;
      if (((*(ushort *)(pcVar11 + 0x22) <= param_3) && (param_3 <= *(ushort *)(pcVar11 + 0x24))) &&
         (*(ushort *)(pcVar11 + 0x26) == param_4)) {
        pcVar11 = pcVar11 + 0x20;
        goto LAB_0cab4710;
      }
      if (((cVar20 == '\x03') && (*(ushort *)(pcVar11 + 0x42) <= param_3)) &&
         (param_3 <= *(ushort *)(pcVar11 + 0x44))) {
        if (*(ushort *)(pcVar11 + 0x46) == param_4) {
          pcVar11 = pcVar11 + 0x40;
          goto LAB_0cab4710;
        }
      }
      else {
LAB_0cab4864:
        cVar20 = '\x03';
      }
    }
    else {
      if (((param_3 < *(ushort *)(pcVar11 + 0x12)) || (*(ushort *)(pcVar11 + 0x14) < param_3)) ||
         (*(ushort *)(pcVar11 + 0x16) != param_4)) {
        if (((param_3 < *(ushort *)(pcVar11 + 0x32)) || (*(ushort *)(pcVar11 + 0x34) < param_3)) ||
           (*(ushort *)(pcVar11 + 0x36) != param_4)) {
          if (cVar20 != '\x03') goto LAB_0cab4864;
          if (((param_3 < *(ushort *)(pcVar11 + 0x52)) || (*(ushort *)(pcVar11 + 0x54) < param_3))
             || (*(ushort *)(pcVar11 + 0x56) != param_4)) goto LAB_0cab47cc;
          pcVar11 = pcVar11 + 0x50;
        }
        else {
          pcVar11 = pcVar11 + 0x30;
        }
      }
      else {
        pcVar11 = pcVar11 + 0x10;
      }
LAB_0cab4710:
      uVar6 = FUN_0caaf2b4(0x2cd08c40);
      if (3 < uVar6) {
        FUN_0c1e805c(0x2cd09218,0x2ce46ac0,param_3,*pcVar11);
      }
      cVar20 = *pcVar11;
    }
LAB_0cab47cc:
    *(char *)(iVar5 + 0x12e) = cVar20;
    if (*(char *)(iVar5 + 0x12d) == cVar20) {
      uVar6 = FUN_0caaf2b4(0x2cd08c40);
      if (3 < uVar6) {
        FUN_0c1e805c(0x2cd09238,0x2ce46ae8,cVar20);
      }
      uVar6 = FUN_0cab3c3c(piVar16,cVar20);
      if (cVar20 == '\x01') {
        uVar6 = FUN_0caaf2b4(0x2cd08c40);
        if (3 < uVar6) {
          FUN_0c1e805c(0x2cd0925c,0x2ce46ae8);
        }
        iVar5 = *(int *)(iVar5 + 0x140);
        uVar6 = 15000;
      }
      else {
        if (cVar20 != '\0') {
          return uVar6;
        }
        iVar12 = *(int *)(iVar5 + 0x120);
        iVar3 = 0;
        if (iVar5 + 0x11c != iVar12) {
          do {
            iVar12 = *(int *)(iVar12 + 4);
            iVar3 = iVar3 + 1;
          } while (iVar5 + 0x11c != iVar12);
          if (iVar3 != 0) {
            return uVar6;
          }
        }
        uVar6 = FUN_0caaf2b4(0x2cd08c40);
        cVar20 = 2 < uVar6;
        if (3 < uVar6) {
          FUN_0c1e805c(0x2cd09284,0x2ce46ae8);
        }
        uVar6 = (int)(char)bRam200cebe4 >> 0x20 & 3000;
        if (cVar20 == '\0') {
          uVar6 = 7000;
        }
        iVar5 = *(int *)(iVar5 + 0x13c);
      }
      goto FUN_0c1e73e0;
    }
    uVar6 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar6) {
      FUN_0c1e805c(0x2cd092c4,0x2ce46ae8,*(undefined1 *)(iVar5 + 0x12d),cVar20);
    }
    uVar6 = (uint)*(byte *)(iVar5 + 0x12d);
    uVar7 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar7) {
      uVar7 = FUN_0c1e805c(0x2cd08dec,0x2ce46b3c,uVar6);
    }
  }
  else {
    iVar3 = FUN_0caaf2b4(0x2cd08c40);
    if (iVar3 != 0) {
      FUN_0c1e805c(0x2cd09194,0x2ce46ae8);
    }
    if (*(char *)(iVar5 + 0x12d) == *(char *)(iVar5 + 0x12f)) {
      uVar6 = FUN_0caaf2b4(0x2cd08c40);
      if (3 < uVar6) {
        FUN_0c1e805c(0x2cd091bc,0x2ce46ae8);
      }
      cVar20 = *(char *)(iVar5 + 0x12f);
      uVar6 = FUN_0caaf2b4(0x2cd08c40);
      if (3 < uVar6) {
        uVar6 = FUN_0c1e805c(0x2cd08c4c,0x2ce46ad4);
      }
      if (piVar16 == (int *)0x0) {
        return uVar6;
      }
      if (cVar20 != '\x03') {
        pcVar11 = (char *)0x200ef154;
        bVar19 = *(char *)(iVar5 + 300) != '\0';
        if (bVar19) {
          uVar6 = 2;
        }
        else {
          pcVar11 = (char *)0x200ef194;
        }
        if (!bVar19) {
          uVar6 = 3;
        }
        if (*(char *)(iVar5 + 0x151) == '\0') {
          if (*pcVar11 != cVar20) {
            if (pcVar11[0x20] == cVar20) {
              pcVar11 = pcVar11 + 0x20;
            }
            else {
              if ((uVar6 != 3) || (pcVar11[0x40] != cVar20)) goto LAB_0cab3b58;
              pcVar11 = pcVar11 + 0x40;
            }
          }
          if ((int)(uint)*(ushort *)(pcVar11 + 0xe) <= *(int *)(iVar5 + 0x14c)) {
            *(undefined4 *)(iVar5 + 0x14c) = 0;
            *(undefined1 *)(iVar5 + 0x151) = 1;
            uVar6 = FUN_0caaf2b4(0x2cd08c40);
            if (3 < uVar6) {
              FUN_0c1e805c(0x2cd08cc4);
            }
          }
        }
        else {
          if (pcVar11[0x10] == cVar20) {
            pcVar11 = pcVar11 + 0x10;
          }
          else if (pcVar11[0x30] == cVar20) {
            pcVar11 = pcVar11 + 0x30;
          }
          else {
            if ((uVar6 != 3) || (pcVar11[0x50] != cVar20)) goto LAB_0cab3b58;
            pcVar11 = pcVar11 + 0x50;
          }
          if ((int)(uint)*(ushort *)(pcVar11 + 0xe) <= *(int *)(iVar5 + 0x14c)) {
            *(undefined4 *)(iVar5 + 0x14c) = 0;
            *(undefined1 *)(iVar5 + 0x151) = 0;
            iVar5 = FUN_0caaf2b4(0x2cd08c40);
            if (iVar5 == 0) {
              return 0;
            }
            uVar4 = 0x2cd08c94;
            goto code_r0x0c1e805c;
          }
        }
        uVar6 = FUN_0caaf2b4(0x2cd08c40);
        if (3 < uVar6) {
          FUN_0c1e805c(0x2cd08ce8,cVar20);
        }
        *(char *)(iVar5 + 0x130) = cVar20;
        uVar6 = (uint)*(ushort *)(pcVar11 + 0xc);
        iVar5 = *(int *)(iVar5 + 0x138);
        goto FUN_0c1e73e0;
      }
LAB_0cab3b58:
      iVar5 = FUN_0caaf2b4(0x2cd08c40);
      if (iVar5 == 0) {
        return 0;
      }
      uVar4 = 0x2cd08c68;
      goto code_r0x0c1e805c;
    }
    uVar6 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar6) {
      FUN_0c1e805c(0x2cd091e4,0x2ce46ae8);
    }
    *(undefined4 *)(iVar5 + 0x14c) = 0;
    *(undefined1 *)(iVar5 + 0x151) = 0;
    uVar6 = (uint)*(byte *)(iVar5 + 0x12d);
    uVar7 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar7) {
      uVar7 = FUN_0c1e805c(0x2cd08dec,0x2ce46b3c,uVar6);
    }
  }
  if (uVar6 == 3) {
    return uVar7;
  }
  uVar1 = *(undefined2 *)(*piVar16 + 0xe);
  if (*(char *)(iVar5 + 0x150) != '\0') {
    uVar6 = FUN_0caaf2b4(0x2cd08c40);
    if (uVar6 < 4) {
      return uVar6;
    }
    uVar4 = 0x2cd08d14;
    goto code_r0x0c1e805c;
  }
  if (*(byte *)(iVar5 + 0x12e) != uVar6) {
    pbVar10 = (byte *)0x200ef154;
    bVar19 = *(char *)(iVar5 + 300) != '\0';
    if (bVar19) {
      uVar7 = 2;
    }
    else {
      pbVar10 = (byte *)0x200ef194;
      uVar7 = uVar6;
    }
    if (!bVar19) {
      uVar7 = 3;
    }
    if (*(char *)(iVar5 + 0x151) == '\0') {
      if (*pbVar10 != uVar6) {
        if (pbVar10[0x20] == uVar6) {
          pbVar10 = pbVar10 + 0x20;
        }
        else {
          if ((uVar7 != 3) || (pbVar10[0x40] != uVar6)) goto LAB_0cab3d74;
          pbVar10 = pbVar10 + 0x40;
        }
      }
    }
    else if (pbVar10[0x10] == uVar6) {
      pbVar10 = pbVar10 + 0x10;
    }
    else if (pbVar10[0x30] == uVar6) {
      pbVar10 = pbVar10 + 0x30;
    }
    else {
      if ((uVar7 != 3) || (pbVar10[0x50] != uVar6)) {
LAB_0cab3d74:
        iVar5 = FUN_0caaf2b4(0x2cd08c40);
        if (iVar5 == 0) {
          return 0;
        }
        uVar4 = 0x2cd08c68;
        goto code_r0x0c1e805c;
      }
      pbVar10 = pbVar10 + 0x50;
    }
    uVar18 = *(uint *)(pbVar10 + 2);
    uVar17 = *(uint *)(pbVar10 + 6);
    uVar7 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar7) {
      FUN_0c1e805c(0x2cd08d64,uVar18 & 0xffff,uVar18 >> 0x10,uVar17 & 0xffff,uVar17 >> 0x10);
    }
    iVar3 = FUN_0c1e725c(uVar1,uVar18);
    if (iVar3 == 0) {
      *(char *)(iVar5 + 0x12f) = (char)uVar6;
      *(undefined1 *)(iVar5 + 0x150) = 1;
      uVar4 = FUN_0c1e8138();
      *(undefined4 *)(iVar5 + 0x154) = uVar4;
      uVar6 = (uint)*(ushort *)(pbVar10 + 10);
      iVar5 = *(int *)(iVar5 + 0x134);
FUN_0c1e73e0:
      if (iVar5 == 0) {
        FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4);
        return 5;
      }
      *(int **)(iVar5 + 0x68) = piVar16;
      FUN_0c1d9534();
      FUN_0c2789f0();
      if (*(char *)(iVar5 + 0x60) == '\x01') {
        iVar5 = FUN_0c280bc0(iVar5,&UNK_0c1e7185,uVar6);
      }
      else {
        iVar5 = FUN_0c280bc0(iVar5,&UNK_0c1e7185,uVar6);
      }
      if (iVar5 == 0) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cbcff20,0x2cbcb8a4);
      return 0x12;
    }
    iVar5 = FUN_0caaf2b4(0x2cd08c40);
    if (iVar5 == 0) {
      return 0;
    }
    uVar4 = 0x2cd08da0;
code_r0x0c1e805c:
    uVar6 = FUN_0ca4ef74(6,uVar4);
    return uVar6;
  }
  uVar7 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar7) {
    FUN_0c1e805c(0x2cd08d34,uVar1);
  }
  FUN_0c1e80b8(*(undefined4 *)(iVar5 + 0x118));
  piVar13 = *(int **)(iVar5 + 0x128);
  piVar15 = (int *)(iVar5 + 0x124);
  piVar14 = (int *)piVar13[1];
  if (piVar13 != piVar15) {
    if (uVar6 == 0) {
      do {
        if ((char)piVar13[4] != '\0') {
          if ((code *)piVar13[5] != (code *)0x0) {
            (*(code *)piVar13[5])(*(undefined2 *)(*piVar16 + 0xe),piVar13[3],1);
          }
          if (piVar13[3] != 0) {
            FUN_0c914ef4();
          }
          iVar3 = *piVar13;
          *(int *)piVar13[1] = iVar3;
          *(int *)(iVar3 + 4) = piVar13[1];
          *piVar13 = 0;
          piVar13[1] = 0;
          FUN_0c914ef4(piVar13);
        }
        bVar19 = piVar14 != piVar15;
        piVar13 = piVar14;
        piVar14 = (int *)piVar14[1];
      } while (bVar19);
    }
    else if (uVar6 - 1 < 2) {
      do {
        if (*(char *)(iVar5 + 300) == '\0') {
          if ((char)piVar13[4] == '\0') {
LAB_0cab3cec:
            if ((code *)piVar13[5] != (code *)0x0) {
              (*(code *)piVar13[5])(*(undefined2 *)(*piVar16 + 0xe),piVar13[3],0);
            }
            if (piVar13[3] != 0) {
              FUN_0c914ef4();
            }
            iVar3 = *piVar13;
            *(int *)piVar13[1] = iVar3;
            *(int *)(iVar3 + 4) = piVar13[1];
            *piVar13 = 0;
            piVar13[1] = 0;
            FUN_0c914ef4(piVar13);
          }
        }
        else if (((char)piVar13[4] == '\0') && (uVar6 == 2)) goto LAB_0cab3cec;
        bVar19 = piVar15 != piVar14;
        piVar13 = piVar14;
        piVar14 = (int *)piVar14[1];
      } while (bVar19);
    }
    else {
      do {
        if (*(char *)(iVar5 + 300) == '\0') {
          piVar16 = (int *)piVar14[1];
          if (piVar15 != piVar14) goto LAB_0cab3cae;
          break;
        }
        bVar19 = piVar15 != piVar14;
        piVar14 = (int *)piVar14[1];
      } while (bVar19);
    }
  }
  puVar2 = *(undefined4 **)(iVar5 + 0x118);
FUN_0c1e80ec:
  if (puVar2 == (undefined4 *)0x0) {
    uVar6 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4);
    return uVar6;
  }
  if (puVar2 == (undefined4 *)0x0) {
    uRam00000002 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    if (extraout_r1 != (code *)0x0) {
      if (cRam0000000b == '\0') {
        FUN_0ca4584c(0xf,extraout_r1,*unaff_r6);
        if (cRam0000000b == '\0') {
          (*extraout_r1)();
          cRam0000000b = '\x01';
        }
        FUN_0ca458a8(0xf);
      }
      return 0;
    }
    return 0x16;
  }
  if ((puVar2[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar6 = puVar2[2] & 0x7fffffff;
  if (uVar6 == 0x7fffffff) {
    uVar6 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar6) {
    return 1;
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar8 = puVar2;
    puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    puVar8[0x12] = *puVar2;
  }
  else {
    if ((1 < (uint)puVar2[6]) || (-1 < (int)((uint)*(byte *)(puVar2 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar8 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar9 = (undefined4 *)puVar8[0x12];
    if (puVar9 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar8 = (undefined4 *)0x0;
      puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar9 == puVar2) goto LAB_0ca456ce;
      do {
        puVar8 = puVar9;
        puVar9 = (undefined4 *)*puVar8;
        if (puVar9 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar2 != puVar9);
    }
    *puVar8 = *puVar2;
  }
  *puVar2 = 0;
LAB_0ca456b8:
  iVar5 = FUN_0ca42720(puVar2 + 2);
  return -iVar5;
LAB_0cab3cae:
  do {
    bVar19 = piVar15 != piVar16;
    piVar16 = (int *)piVar16[1];
  } while (bVar19);
  puVar2 = *(undefined4 **)(iVar5 + 0x118);
  goto FUN_0c1e80ec;
}


