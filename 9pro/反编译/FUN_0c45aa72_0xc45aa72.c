//  @ 0xc45aa72  (thumb)

undefined4 FUN_0c45aa72(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  char *pcVar9;
  int iVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  uint uVar13;
  int unaff_r5;
  uint *puVar14;
  int unaff_r7;
  byte *pbVar15;
  undefined4 *puVar16;
  uint *puVar17;
  byte *pbVar18;
  uint uVar19;
  int *piVar20;
  byte *pbVar21;
  byte *pbVar22;
  
  *(undefined4 *)(unaff_r7 + 0x3c) = param_2;
  *(int *)(unaff_r7 + 0x38) = unaff_r7 + 0x88;
  *(int *)(unaff_r7 + 0x24) = unaff_r7 + 0x88;
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  *(undefined4 *)(unaff_r7 + 0x44) = 0;
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0;
  *(undefined4 *)(unaff_r7 + 0x50) = 0;
  *(undefined4 *)(unaff_r7 + 0x54) = 0;
  *(undefined4 *)(unaff_r7 + 0x58) = 0;
  *(undefined4 *)(unaff_r7 + 0x5c) = 0;
  *(undefined4 *)(unaff_r7 + 0x60) = 0;
  *(undefined4 *)(unaff_r7 + 100) = 0;
  *(undefined4 *)(unaff_r7 + 0x68) = 0;
  *(undefined4 *)(unaff_r7 + 0x6c) = 0;
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  *(undefined4 *)(unaff_r7 + 0x74) = 0;
  puVar14 = *(uint **)(unaff_r7 + 0x244);
  piVar20 = *(int **)(unaff_r7 + 0x254);
  *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x218;
  *(undefined4 *)(unaff_r7 + 0x78) = 0;
  if (param_3 == 0) {
    piVar4 = (int *)func_0x0c0735ec(param_4,0x200b847c);
    uVar5 = (**(code **)(*piVar4 + 0x2c))();
    *(undefined4 *)(unaff_r7 + 0x30) = uVar5;
  }
  else {
    piVar4 = (int *)func_0x0c0735ec(param_4,0x200b8484);
    uVar5 = (**(code **)(*piVar4 + 0x2c))();
    *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
  }
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x7c) = uVar5;
  puVar16 = (undefined4 *)(unaff_r7 + 0x7c);
  (**(code **)(*piVar4 + 0x20))(puVar16,piVar4);
  if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(unaff_r7 + 0x6c),*(uint *)(unaff_r7 + 100) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 100) = *puVar16;
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x80);
  *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
  puVar17 = (uint *)(unaff_r7 + 0x58);
  (**(code **)(*piVar4 + 0x1c))(puVar16,piVar4);
  if ((int)((uint)*(byte *)puVar17 << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(unaff_r7 + 0x60),*puVar17 & 0xfffffffe);
  }
  *puVar17 = *(uint *)(unaff_r7 + 0x7c);
  *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x80);
  *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x84);
  uVar5 = (**(code **)(*piVar4 + 0xc))(piVar4);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar5;
  uVar5 = (**(code **)(*piVar4 + 0x10))(piVar4);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
  (**(code **)(*piVar4 + 0x14))((uint *)(unaff_r7 + 0x7c),piVar4);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(unaff_r7 + 0x48),*(uint *)(unaff_r7 + 0x40) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x7c);
  *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x80);
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x84);
  (**(code **)(*piVar4 + 0x18))((undefined4 *)(unaff_r7 + 0x7c),piVar4);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(unaff_r7 + 0x54),*(uint *)(unaff_r7 + 0x4c) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x7c);
  *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x80);
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x84);
  uVar5 = (**(code **)(*piVar4 + 0x24))(piVar4);
  pbVar15 = (byte *)0x0;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
  iVar10 = **(int **)(unaff_r7 + 0x250);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *piVar20 = iVar10;
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x2c;
LAB_0c45abc6:
  if ((*param_1 != 0) && (iVar10 = func_0x0c0769d6(), iVar10 == -1)) {
    *param_1 = 0;
  }
  iVar10 = *param_1;
  if ((unaff_r5 == 0) || (iVar7 = func_0x0c0769d6(unaff_r5), iVar7 == -1)) {
    unaff_r5 = 0;
  }
  if ((unaff_r5 == 0) == (iVar10 == 0)) goto LAB_0c45aca2;
  uVar2 = **(undefined1 **)(unaff_r7 + 0x14);
  *(undefined1 **)(unaff_r7 + 0x14) = *(undefined1 **)(unaff_r7 + 0x14) + 1;
  switch(uVar2) {
  case 0:
    if (*(int *)(unaff_r7 + 0x1c) != 3) {
      while( true ) {
        if ((*param_1 != 0) && (iVar10 = func_0x0c0769d6(), iVar10 == -1)) {
          *param_1 = 0;
        }
        iVar10 = *param_1;
        if ((unaff_r5 == 0) || (iVar7 = func_0x0c0769d6(unaff_r5), iVar7 == -1)) {
          unaff_r5 = 0;
        }
        if ((((unaff_r5 == 0) == (iVar10 == 0)) ||
            (uVar19 = func_0x0c0769d6(*param_1), (int)(uVar19 << 0x18) < 0)) ||
           (-1 < *(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uVar19 & 0xff) * 4) << 0x1f))
        break;
code_r0x0c45ac3e:
        uVar2 = func_0x0c0769ba(*param_1);
        func_0x0c076dba(unaff_r7 + 0x70,uVar2);
      }
    }
    break;
  case 1:
    if (*(int *)(unaff_r7 + 0x1c) != 3) {
      uVar19 = func_0x0c0769d6(*param_1);
      if ((-1 < (int)(uVar19 << 0x18)) &&
         (*(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uVar19 & 0xff) * 4) << 0x1f < 0))
      goto code_r0x0c45ac3e;
      goto LAB_0c45ad2a;
    }
    break;
  case 2:
    if ((pbVar15 == (byte *)0x0) && (1 < *(uint *)(unaff_r7 + 0x1c))) {
      if (*(uint *)(unaff_r7 + 0x1c) == 2) {
        cVar1 = *(char *)(unaff_r7 + 0x2f);
        if (cVar1 != '\0') {
          cVar1 = '\x01';
        }
      }
      else {
        cVar1 = '\0';
      }
    }
    else {
      cVar1 = '\x01';
    }
    uVar19 = *(uint *)(unaff_r7 + 0x240) & 0x200;
    *(uint *)(unaff_r7 + 8) = uVar19;
    if ((uVar19 != 0) || (cVar1 != '\0')) {
      bVar3 = *(byte *)(unaff_r7 + 0x4c);
      if ((bVar3 & 1) == 0) {
        pbVar11 = (byte *)(unaff_r7 + 0x4d);
      }
      else {
        pbVar11 = *(byte **)(unaff_r7 + 0x54);
      }
      pbVar18 = pbVar11;
      if ((*(int *)(unaff_r7 + 0x1c) != 0) && (*(byte *)(*(int *)(unaff_r7 + 0x14) + -2) < 2)) {
        uVar19 = (uint)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          uVar19 = *(uint *)(unaff_r7 + 0x50);
        }
        pbVar22 = pbVar11;
        while (pbVar21 = pbVar22, pbVar21 != pbVar11 + uVar19) {
          if (((*pbVar21 & 0x80) != 0) ||
             (pbVar22 = pbVar21 + 1,
             -1 < *(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uint)*pbVar21 * 4) << 0x1f))
          break;
        }
        bVar3 = *(byte *)(unaff_r7 + 0x70);
        if ((int)((uint)bVar3 << 0x1f) < 0) {
          uVar19 = *(uint *)(unaff_r7 + 0x74);
          if (uVar19 < (uint)((int)pbVar21 - (int)pbVar11)) goto code_r0x0c45aebc;
          iVar10 = *(int *)(unaff_r7 + 0x78);
        }
        else {
          uVar19 = (uint)(bVar3 >> 1);
          if ((uint)(bVar3 >> 1) < (uint)((int)pbVar21 - (int)pbVar11)) goto code_r0x0c45aebc;
          iVar10 = unaff_r7 + 0x71;
        }
        pbVar22 = pbVar11 + -1;
        pbVar8 = (byte *)(iVar10 + uVar19) + ((int)pbVar11 - (int)pbVar21);
        do {
          pbVar18 = pbVar21;
          if (pbVar8 == (byte *)(iVar10 + uVar19)) break;
          bVar3 = *pbVar8;
          pbVar22 = pbVar22 + 1;
          pbVar8 = pbVar8 + 1;
          pbVar18 = pbVar11;
        } while (*pbVar22 == bVar3);
      }
code_r0x0c45aebc:
      do {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
          uVar19 = *(uint *)(unaff_r7 + 0x50);
          iVar10 = *(int *)(unaff_r7 + 0x54);
        }
        else {
          uVar19 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
          iVar10 = unaff_r7 + 0x4d;
        }
        if (pbVar18 == (byte *)(iVar10 + uVar19)) goto code_r0x0c45af0c;
        if ((*param_1 != 0) && (iVar10 = func_0x0c0769d6(), iVar10 == -1)) {
          *param_1 = 0;
        }
        uVar19 = (uint)(*param_1 == 0);
        if (unaff_r5 == 0) {
code_r0x0c45aeec:
          unaff_r5 = 0;
        }
        else {
          *(uint *)(unaff_r7 + 4) = uVar19;
          iVar10 = func_0x0c0769d6(unaff_r5);
          uVar19 = *(uint *)(unaff_r7 + 4);
          if (iVar10 == -1) goto code_r0x0c45aeec;
        }
        if ((unaff_r5 == 0) == uVar19) goto code_r0x0c45af0c;
        bVar3 = func_0x0c0769d6(*param_1);
        if (*pbVar18 != bVar3) goto code_r0x0c45af0c;
        func_0x0c0769ba(*param_1);
        pbVar18 = pbVar18 + 1;
      } while( true );
    }
    break;
  case 3:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
      uVar19 = *(uint *)(unaff_r7 + 0x5c);
    }
    else {
      uVar19 = (uint)(*(byte *)(unaff_r7 + 0x58) >> 1);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
      uVar13 = *(uint *)(unaff_r7 + 0x68);
    }
    else {
      uVar13 = (uint)(*(byte *)(unaff_r7 + 100) >> 1);
    }
    if (uVar13 + uVar19 != 0) {
      iVar10 = *param_1;
      if (uVar19 == 0) {
        cVar1 = func_0x0c0769d6(iVar10);
        if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
          pcVar9 = *(char **)(unaff_r7 + 0x6c);
        }
        else {
          pcVar9 = (char *)(unaff_r7 + 0x65);
        }
        if (*pcVar9 == cVar1) {
code_r0x0c45adce:
          func_0x0c0769ba(*param_1);
          **(undefined1 **)(unaff_r7 + 0x248) = 1;
          if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
            uVar19 = *(uint *)(unaff_r7 + 0x68);
          }
          else {
            uVar19 = (uint)(*(byte *)(unaff_r7 + 100) >> 1);
          }
          if (1 < uVar19) {
            pbVar15 = (byte *)(unaff_r7 + 100);
          }
        }
      }
      else {
        if (uVar13 == 0) {
          cVar1 = func_0x0c0769d6(iVar10);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
            pcVar9 = *(char **)(unaff_r7 + 0x60);
          }
          else {
            pcVar9 = (char *)(unaff_r7 + 0x59);
          }
          if (*pcVar9 != cVar1) {
            **(undefined1 **)(unaff_r7 + 0x248) = 1;
            break;
          }
          iVar10 = *param_1;
        }
        else {
          cVar1 = func_0x0c0769d6(iVar10);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
            pcVar9 = *(char **)(unaff_r7 + 0x60);
          }
          else {
            pcVar9 = (char *)(unaff_r7 + 0x59);
          }
          iVar10 = *param_1;
          if (*pcVar9 != cVar1) {
            cVar1 = func_0x0c0769d6();
            if ((int)((uint)*(byte *)(unaff_r7 + 100) << 0x1f) < 0) {
              pcVar9 = *(char **)(unaff_r7 + 0x6c);
            }
            else {
              pcVar9 = (char *)(unaff_r7 + 0x65);
            }
            if (*pcVar9 == cVar1) goto code_r0x0c45adce;
            goto LAB_0c45ad2a;
          }
        }
        func_0x0c0769ba(iVar10);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x58) << 0x1f) < 0) {
          uVar19 = *(uint *)(unaff_r7 + 0x5c);
        }
        else {
          uVar19 = (uint)(*(byte *)(unaff_r7 + 0x58) >> 1);
        }
        if (1 < uVar19) {
          pbVar15 = (byte *)(unaff_r7 + 0x58);
        }
      }
    }
    break;
  case 4:
    iVar10 = 0;
    while( true ) {
      if ((*param_1 != 0) && (iVar7 = func_0x0c0769d6(), iVar7 == -1)) {
        *param_1 = 0;
      }
      iVar7 = *param_1;
      if ((unaff_r5 == 0) || (iVar6 = func_0x0c0769d6(unaff_r5), iVar6 == -1)) {
        unaff_r5 = 0;
      }
      if ((unaff_r5 == 0) == (iVar7 == 0)) break;
      bVar3 = func_0x0c0769d6(*param_1);
      if (((int)((uint)bVar3 << 0x18) < 0) ||
         (-1 < *(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uint)bVar3 * 4) << 0x19)) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
          uVar19 = *(uint *)(unaff_r7 + 0x44);
        }
        else {
          uVar19 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
        }
        if (((uVar19 == 0) || (iVar10 == 0)) || ((uint)bVar3 != *(uint *)(unaff_r7 + 0xc))) break;
        if (*(int *)(unaff_r7 + 0x28) == *(int *)(unaff_r7 + 0x24)) {
          func_0x0c077c88(unaff_r7 + 0x38,unaff_r7 + 0x24,unaff_r7 + 0x28);
        }
        piVar4 = *(int **)(unaff_r7 + 0x24);
        *piVar4 = iVar10;
        *(int **)(unaff_r7 + 0x24) = piVar4 + 1;
        iVar10 = 0;
      }
      else {
        if (*piVar20 == *(int *)(unaff_r7 + 600)) {
          func_0x0c077c0c(*(undefined4 *)(unaff_r7 + 0x250),piVar20,unaff_r7 + 600);
        }
        pbVar11 = (byte *)*piVar20;
        iVar10 = iVar10 + 1;
        *piVar20 = (int)(pbVar11 + 1);
        *pbVar11 = bVar3;
      }
      func_0x0c0769ba(*param_1);
    }
    if ((*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0x24)) && (iVar10 != 0)) {
      if (*(int *)(unaff_r7 + 0x24) == *(int *)(unaff_r7 + 0x28)) {
        func_0x0c077c88(unaff_r7 + 0x38,unaff_r7 + 0x24,unaff_r7 + 0x28);
      }
      piVar4 = *(int **)(unaff_r7 + 0x24);
      *(int **)(unaff_r7 + 0x24) = piVar4 + 1;
      *piVar4 = iVar10;
    }
    if (0 < *(int *)(unaff_r7 + 0x18)) {
      if ((*param_1 != 0) && (iVar10 = func_0x0c0769d6(), iVar10 == -1)) {
        *param_1 = 0;
      }
      iVar10 = *param_1;
      if ((unaff_r5 == 0) || (iVar7 = func_0x0c0769d6(unaff_r5), iVar7 == -1)) {
        unaff_r5 = 0;
      }
      if (((unaff_r5 == 0) == (iVar10 == 0)) ||
         (bVar3 = func_0x0c0769d6(*param_1), (uint)bVar3 != *(uint *)(unaff_r7 + 0x10)))
      goto LAB_0c45ad2a;
      func_0x0c0769ba(*param_1);
      do {
        if ((*param_1 != 0) && (iVar10 = func_0x0c0769d6(), iVar10 == -1)) {
          *param_1 = 0;
        }
        iVar10 = *param_1;
        if ((unaff_r5 == 0) || (iVar7 = func_0x0c0769d6(unaff_r5), iVar7 == -1)) {
          unaff_r5 = 0;
        }
        if ((((unaff_r5 == 0) == (iVar10 == 0)) ||
            (uVar19 = func_0x0c0769d6(*param_1), (int)(uVar19 << 0x18) < 0)) ||
           (-1 < *(int *)(*(int *)(*(int *)(unaff_r7 + 0x24c) + 8) + (uVar19 & 0xff) * 4) << 0x19))
        goto LAB_0c45ad2a;
        if (*piVar20 == *(int *)(unaff_r7 + 600)) {
          func_0x0c077c0c(*(undefined4 *)(unaff_r7 + 0x250),piVar20,unaff_r7 + 600);
        }
        uVar2 = func_0x0c0769d6(*param_1);
        puVar12 = (undefined1 *)*piVar20;
        *piVar20 = (int)(puVar12 + 1);
        *puVar12 = uVar2;
        iVar10 = *param_1;
        *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + -1;
        func_0x0c0769ba(iVar10);
      } while (*(int *)(unaff_r7 + 0x18) != 0);
    }
    if (*piVar20 == **(int **)(unaff_r7 + 0x250)) goto LAB_0c45ad2a;
  }
LAB_0c45ac98:
  iVar10 = *(int *)(unaff_r7 + 0x1c) + 1;
  *(int *)(unaff_r7 + 0x1c) = iVar10;
  if (iVar10 == 4) goto LAB_0c45aca2;
  goto LAB_0c45abc6;
code_r0x0c45af0c:
  if (*(int *)(unaff_r7 + 8) != 0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
      uVar19 = *(uint *)(unaff_r7 + 0x50);
      iVar10 = *(int *)(unaff_r7 + 0x54);
    }
    else {
      uVar19 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
      iVar10 = unaff_r7 + 0x4d;
    }
    if (pbVar18 != (byte *)(iVar10 + uVar19)) goto LAB_0c45ad2a;
  }
  goto LAB_0c45ac98;
LAB_0c45aca2:
  if (pbVar15 == (byte *)0x0) {
LAB_0c45acaa:
    if (*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0x24)) {
      uVar5 = 0;
      *(undefined4 *)(unaff_r7 + 0x7c) = 0;
      func_0x0c06f092(unaff_r7 + 0x40,*(int *)(unaff_r7 + 0x38),*(int *)(unaff_r7 + 0x24),
                      unaff_r7 + 0x7c);
      if (*(int *)(unaff_r7 + 0x7c) != 0) {
        *puVar14 = *puVar14 | 4;
        goto LAB_0c45ad34;
      }
    }
    uVar5 = 1;
  }
  else {
    uVar19 = 1;
    while( true ) {
      if ((int)((uint)*pbVar15 << 0x1f) < 0) {
        uVar13 = *(uint *)(pbVar15 + 4);
      }
      else {
        uVar13 = (uint)(*pbVar15 >> 1);
      }
      if (uVar13 <= uVar19) goto LAB_0c45acaa;
      if ((*param_1 != 0) && (iVar10 = func_0x0c0769d6(), iVar10 == -1)) {
        *param_1 = 0;
      }
      iVar10 = *param_1;
      if ((unaff_r5 == 0) || (iVar7 = func_0x0c0769d6(unaff_r5), iVar7 == -1)) {
        unaff_r5 = 0;
      }
      if ((unaff_r5 == 0) == (iVar10 == 0)) break;
      bVar3 = func_0x0c0769d6(*param_1);
      pbVar11 = pbVar15 + 1;
      if ((int)((uint)*pbVar15 << 0x1f) < 0) {
        pbVar11 = *(byte **)(pbVar15 + 8);
      }
      if (pbVar11[uVar19] != bVar3) break;
      uVar19 = uVar19 + 1;
      func_0x0c0769ba(*param_1);
    }
LAB_0c45ad2a:
    uVar5 = 0;
    *puVar14 = *puVar14 | 4;
  }
LAB_0c45ad34:
  func_0x0c0761d8(unaff_r7 + 0x70);
  func_0x0c0761d8(unaff_r7 + 100);
  func_0x0c0761d8(unaff_r7 + 0x58);
  func_0x0c0761d8(unaff_r7 + 0x4c);
  func_0x0c0761d8(unaff_r7 + 0x40);
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    (**(code **)(unaff_r7 + 0x3c))();
  }
  return uVar5;
}


