// FUN_0c1e09a4 @ 0xc1e09a4  (thumb)

undefined4
FUN_0c1e09a4(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 *param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  undefined4 *puVar7;
  ushort *extraout_r1;
  ushort *puVar8;
  ushort *extraout_r1_00;
  undefined4 uVar9;
  byte *pbVar10;
  int iVar11;
  ushort *puVar12;
  byte *pbVar13;
  ushort *puVar14;
  int *piVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  int iStack_40;
  undefined4 *puStack_3c;
  ushort *puStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (param_4 - 2U < 2) {
    uVar16 = ActResBP(param_1,0x2cb3b088);
  }
  else {
    uVar16 = FUN_0c1bdc28();
  }
  iVar4 = (int)(uVar16 >> 0x20);
  piVar1 = (int *)uVar16;
  if (iVar4 == 6) {
    return 0;
  }
  puStack_38 = (ushort *)0x0;
  iStack_34 = 7;
  iStack_30 = 0;
  uStack_2c = 0;
  iStack_40 = param_1;
  puStack_3c = (undefined4 *)
               (*(code *)**(undefined4 **)(param_1 + 0x10))
                         (*(undefined4 **)(param_1 + 0x10) + 4,0x18);
  if (puStack_3c == (undefined4 *)0x0) {
    iVar5 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar5 + 0x88) == '\0') {
      *(undefined1 *)(iVar5 + 0x88) = 1;
      FUN_0c1cfd50(param_1,0x2cb4f760);
      *(undefined1 *)(iVar5 + 0x88) = 0;
      if (*(code **)(iVar5 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar5 + 0xdc))(param_1);
      }
    }
    uStack_2c = 0xffffffff;
    puStack_3c = (undefined4 *)0x0;
    iStack_34 = 0;
    iVar2 = FUN_0c1d20bc(&iStack_40,1,0x3c);
    iVar5 = iStack_34;
    if (iVar2 == 0) {
      iVar11 = *(int *)(param_7 * 8 + 0x2cce6e74);
      puVar14 = (ushort *)((int)puStack_38 + 1);
      if (iStack_30 == 0) goto LAB_0c1e09fe;
      *(undefined2 *)((int)puStack_3c + (int)(puStack_38 + 4) * 2) = 0x3c;
      puStack_38 = puVar14;
      uVar18 = func_0x0c4c85b0(iVar11);
      iVar2 = (int)uVar18;
      puVar12 = (ushort *)(iVar2 + (int)puVar14);
      if (iVar5 < (int)puVar12) goto LAB_0c1e0e4c;
    }
    else {
      iVar11 = *(int *)(param_7 * 8 + 0x2cce6e74);
      iVar2 = func_0x0c4c85b0(iVar11);
      puVar12 = (ushort *)(iVar2 + (int)puStack_38);
      if (iStack_34 < (int)puVar12) goto LAB_0c1e0e4c;
LAB_0c1e0e60:
      uVar18 = CONCAT44(iStack_30,iVar2);
      puVar12 = (ushort *)(iVar2 + (int)puStack_38);
      puVar7 = puStack_3c;
      iVar5 = iStack_34;
      puVar14 = puStack_38;
      if (iStack_30 == 0) goto LAB_0c1e0a24;
    }
    puVar8 = (ushort *)((ulonglong)uVar18 >> 0x20);
    puStack_38 = puVar12;
    if ((int)uVar18 != 0) {
      puVar8 = (ushort *)((int)puStack_3c + ((int)puVar14 + 7) * 2);
      pbVar10 = (byte *)(iVar11 + -1);
      do {
        pbVar10 = pbVar10 + 1;
        puVar8 = puVar8 + 1;
        *puVar8 = (ushort)*pbVar10;
      } while ((byte *)((int)uVar18 + iVar11 + -1) != pbVar10);
    }
  }
  else {
    puVar14 = (ushort *)0x1;
    puStack_3c[1] = 7;
    puStack_3c[2] = 0;
    puStack_3c[3] = 0;
    *puStack_3c = 1;
    puStack_38 = (ushort *)0x0;
    iVar5 = 7;
LAB_0c1e09fe:
    puVar7 = puStack_3c;
    iVar11 = *(int *)(param_7 * 8 + 0x2cce6e74);
    *(undefined1 *)((int)puStack_38 + (int)puStack_3c + 0x10) = 0x3c;
    puStack_38 = puVar14;
    iVar2 = func_0x0c4c85b0(iVar11);
    puVar12 = (ushort *)(iVar2 + (int)puVar14);
    if (iVar5 < (int)puVar12) {
LAB_0c1e0e4c:
      uVar18 = FUN_0c1d20bc(&iStack_40,puVar12,0);
      puVar8 = (ushort *)((ulonglong)uVar18 >> 0x20);
      iVar5 = iStack_34;
      if ((int)uVar18 == 0) goto LAB_0c1e0e60;
    }
    else {
LAB_0c1e0a24:
      func_0x0c4c8db0((int)(puVar14 + 8) + (int)puVar7,iVar11,iVar2);
      puVar8 = extraout_r1;
      puStack_38 = puVar12;
    }
  }
  iVar2 = *(int *)(param_7 * 8 + 0x2cce6e78);
  if (iVar2 == 0) {
LAB_0c1e0e22:
    if (iVar5 <= (int)puStack_38) goto LAB_0c1e0f20;
LAB_0c1e0e26:
    if (iStack_30 == 0) {
LAB_0c1e0df8:
      *(undefined1 *)((int)puStack_3c + (int)puStack_38 + 0x10) = 0x3e;
      puStack_38 = (ushort *)((int)puStack_38 + 1);
    }
    else {
LAB_0c1e0bb2:
      puVar8 = (ushort *)((int)puStack_38 + 1);
      *(undefined2 *)((int)puStack_3c + (int)(puStack_38 + 4) * 2) = 0x3e;
      puStack_38 = puVar8;
    }
  }
  else {
    if (((int)puStack_38 < iVar5) ||
       (iVar3 = FUN_0c1d20bc(&iStack_40,(int)puStack_38 + 1,0x20), iVar5 = iStack_34, iVar3 == 0)) {
      puVar7 = puStack_3c;
      puVar12 = (ushort *)((int)puStack_38 + 1);
      if (iStack_30 == 0) {
        *(undefined1 *)((int)puStack_3c + (int)puStack_38 + 0x10) = 0x20;
        puStack_38 = puVar12;
        iVar3 = func_0x0c4c85b0(iVar2);
        puVar14 = (ushort *)(iVar3 + (int)puVar12);
        if (iVar5 < (int)puVar14) goto LAB_0c1e0c40;
        goto LAB_0c1e0d54;
      }
      *(undefined2 *)((int)puStack_3c + (int)(puStack_38 + 4) * 2) = 0x20;
      puStack_38 = puVar12;
      iVar3 = func_0x0c4c85b0(iVar2);
      puVar14 = (ushort *)(iVar3 + (int)puVar12);
      if ((int)puVar14 <= iVar5) goto LAB_0c1e0a7a;
LAB_0c1e0c40:
      iVar5 = FUN_0c1d20bc(&iStack_40,puVar14,0);
      if (iVar5 == 0) goto LAB_0c1e0c54;
      puVar12 = puStack_38 + 1;
      if (iStack_34 < (int)puVar12) goto LAB_0c1e0dc4;
LAB_0c1e0dda:
      puVar7 = puStack_3c;
      puVar14 = puStack_38;
      if (iStack_30 != 0) {
LAB_0c1e0aaa:
        *(undefined4 *)((int)puStack_3c + (int)(puVar14 + 4) * 2) = 0x22003d;
        puStack_38 = puVar12;
        goto LAB_0c1e0ab6;
      }
LAB_0c1e0d6e:
      *(undefined2 *)((int)puVar7 + (int)(puStack_38 + 8)) = uRam2cb3b660;
      uVar9 = *param_6;
      puStack_38 = puVar12;
      if (param_6[1] - 2 < 2) goto LAB_0c1e0d8a;
LAB_0c1e0ac4:
      uVar17 = FUN_0c1bdc28(param_1);
    }
    else {
      iVar3 = func_0x0c4c85b0(iVar2);
      puVar14 = (ushort *)(iVar3 + (int)puStack_38);
      if (iStack_34 < (int)puVar14) goto LAB_0c1e0c40;
LAB_0c1e0c54:
      puVar14 = (ushort *)(iVar3 + (int)puStack_38);
      iVar5 = iStack_34;
      puVar7 = puStack_3c;
      puVar12 = puStack_38;
      if (iStack_30 != 0) {
LAB_0c1e0a7a:
        if (iVar3 != 0) {
          pbVar10 = (byte *)(iVar2 + -1);
          pbVar13 = pbVar10 + iVar3;
          puVar12 = (ushort *)((int)puStack_3c + ((int)puVar12 + 7) * 2);
          do {
            pbVar10 = pbVar10 + 1;
            puVar12 = puVar12 + 1;
            *puVar12 = (ushort)*pbVar10;
          } while (pbVar13 != pbVar10);
        }
        puVar12 = puVar14 + 1;
        puStack_38 = puVar14;
        if (iVar5 < (int)puVar12) goto LAB_0c1e0dc4;
        goto LAB_0c1e0aaa;
      }
LAB_0c1e0d54:
      func_0x0c4c8db0((int)(puVar12 + 8) + (int)puVar7,iVar2,iVar3);
      puVar12 = puVar14 + 1;
      puStack_38 = puVar14;
      if ((int)puVar12 <= iVar5) goto LAB_0c1e0d6e;
LAB_0c1e0dc4:
      iVar5 = FUN_0c1d20bc(&iStack_40,puVar12,0);
      if (iVar5 == 0) {
        puVar12 = puStack_38 + 1;
        goto LAB_0c1e0dda;
      }
LAB_0c1e0ab6:
      uVar9 = *param_6;
      if (1 < param_6[1] - 2) goto LAB_0c1e0ac4;
LAB_0c1e0d8a:
      uVar17 = ActResBP(param_1,0x2cb3b088,uVar9);
    }
    puVar8 = (ushort *)(uVar17 >> 0x20);
    piVar15 = (int *)uVar17;
    if (puVar8 == (ushort *)0x6) {
      if ((0xfffffff4ffffffff < uVar16) && (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar1,iVar4);
      }
      (**(code **)(*(int *)(iStack_40 + 0x10) + 4))(*(int *)(iStack_40 + 0x10) + 0x10,puStack_3c);
      return 0;
    }
    iVar2 = iStack_34;
    iVar5 = iStack_34;
    if ((piVar15[1] & 0x7fffffffU) != 0) {
      iVar3 = 0;
      do {
        while (-1 < *(char *)((int)piVar15 + 7)) {
          uVar6 = (ushort)*(byte *)((int)piVar15 + iVar3 + 0x10);
          if (uVar6 == 0x22) goto LAB_0c1e0c68;
          if (iVar2 <= (int)puStack_38) goto LAB_0c1e0b54;
          if (iStack_30 != 0) goto LAB_0c1e0c94;
LAB_0c1e0b18:
          *(char *)((int)puStack_3c + (int)puStack_38 + 0x10) = (char)uVar6;
          puStack_38 = (ushort *)((int)puStack_38 + 1);
LAB_0c1e0b22:
          iVar3 = iVar3 + 1;
          if ((int)(piVar15[1] & 0x7fffffffU) <= iVar3) goto LAB_0c1e0b76;
        }
        uVar6 = *(ushort *)((int)piVar15 + iVar3 * 2 + 0x10);
        if (uVar6 == 0x22) {
LAB_0c1e0c68:
          puVar14 = puStack_38 + 3;
          puVar12 = puStack_38;
          iVar5 = iVar2;
          if (iVar2 < (int)puVar14) {
            iVar5 = FUN_0c1d20bc(&iStack_40,puVar14,0);
            if (iVar5 != 0) goto LAB_0c1e0b5a;
            puVar14 = puStack_38 + 3;
            puVar12 = puStack_38;
            iVar5 = iStack_34;
          }
          puStack_38 = puVar14;
          iVar2 = iVar5;
          if (iStack_30 == 0) {
            *(undefined4 *)((int)puStack_3c + (int)(puVar12 + 8)) = uRam2cb3b664;
            *(undefined2 *)((int)puStack_3c + (int)(puVar12 + 8) + 4) = uRam2cb3b668;
          }
          else {
            puVar12 = puVar12 + 4;
            *(undefined4 *)((int)puStack_3c + (int)puVar12 * 2) = 0x710026;
            *(undefined4 *)((int)puStack_3c + (int)puVar12 * 2 + 4) = 0x6f0075;
            *(undefined4 *)((int)puStack_3c + (int)puVar12 * 2 + 8) = 0x3b0074;
          }
          goto LAB_0c1e0b22;
        }
        if ((int)puStack_38 < iVar2) {
          if (iStack_30 != 0) {
LAB_0c1e0c94:
            *(ushort *)((int)puStack_3c + (int)(puStack_38 + 4) * 2) = uVar6;
            puStack_38 = (ushort *)((int)puStack_38 + 1);
            goto LAB_0c1e0b22;
          }
          if (uVar6 < 0x100) goto LAB_0c1e0b18;
        }
LAB_0c1e0b54:
        ActStrView(&iStack_40);
LAB_0c1e0b5a:
        iVar3 = iVar3 + 1;
        iVar5 = iStack_34;
        iVar2 = iStack_34;
      } while (iVar3 < (int)(piVar15[1] & 0x7fffffffU));
    }
LAB_0c1e0b76:
    puVar12 = puStack_38;
    if ((0xfffffff4ffffffff < uVar17) && (iVar3 = *piVar15, *piVar15 = iVar3 + -1, iVar3 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar15,puVar8);
      puVar8 = extraout_r1_00;
    }
    if (iVar2 <= (int)puVar12) {
      uVar18 = FUN_0c1d20bc(&iStack_40,(int)puVar12 + 1,0x22);
      puVar8 = (ushort *)((ulonglong)uVar18 >> 0x20);
      puVar12 = puStack_38;
      iVar5 = iStack_34;
      if ((int)uVar18 != 0) goto LAB_0c1e0e22;
    }
    puStack_38 = (ushort *)((int)puVar12 + 1);
    if (iStack_30 == 0) {
      *(undefined1 *)((int)puVar12 + (int)puStack_3c + 0x10) = 0x22;
      if (iVar5 <= (int)puStack_38) goto LAB_0c1e0f20;
      goto LAB_0c1e0df8;
    }
    *(undefined2 *)((int)puStack_3c + (int)(puVar12 + 4) * 2) = 0x22;
    if ((int)puStack_38 < iVar5) goto LAB_0c1e0bb2;
LAB_0c1e0f20:
    uVar18 = FUN_0c1d20bc(&iStack_40,(int)puStack_38 + 1,0x3e);
    puVar8 = (ushort *)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 == 0) goto LAB_0c1e0e26;
  }
  FUN_0c1d239c(&iStack_40,puVar8,piVar1,iVar4);
  puVar12 = puStack_38 + 1;
  if (iStack_34 < (int)puVar12) {
    iVar4 = FUN_0c1d20bc(&iStack_40,puVar12,0);
    if (iVar4 == 0) {
      puVar12 = puStack_38 + 1;
      goto LAB_0c1e0bd8;
    }
    iVar4 = func_0x0c4c85b0(iVar11);
    puVar14 = (ushort *)(iVar4 + (int)puStack_38);
    if (iStack_34 < (int)puVar14) goto LAB_0c1e0cbe;
LAB_0c1e0cd6:
    puVar12 = puStack_38;
    iVar5 = iStack_34;
    puVar7 = puStack_3c;
    if (iStack_30 == 0) {
LAB_0c1e0ce0:
      func_0x0c4c8db0((int)(puVar12 + 8) + (int)puVar7,iVar11,iVar4);
      puStack_38 = puVar14;
      if (iVar5 <= (int)puVar14) goto LAB_0c1e0f00;
      goto LAB_0c1e0cf6;
    }
LAB_0c1e0bfa:
    if (iVar4 != 0) {
      pbVar10 = (byte *)(iVar11 + -1);
      pbVar13 = pbVar10 + iVar4;
      puVar12 = (ushort *)((int)puStack_3c + ((int)puVar12 + 7) * 2);
      do {
        pbVar10 = pbVar10 + 1;
        puVar12 = puVar12 + 1;
        *puVar12 = (ushort)*pbVar10;
      } while (pbVar10 != pbVar13);
    }
    puStack_38 = puVar14;
    if (iVar5 <= (int)puVar14) {
LAB_0c1e0f00:
      iVar4 = FUN_0c1d20bc(&iStack_40,(int)puStack_38 + 1,0x3e);
      if (iVar4 != 0) goto LAB_0c1e0c2e;
      goto LAB_0c1e0f12;
    }
  }
  else {
LAB_0c1e0bd8:
    iVar5 = iStack_34;
    puVar7 = puStack_3c;
    if (iStack_30 == 0) {
      *(undefined2 *)((int)puStack_3c + (int)(puStack_38 + 8)) = uRam2cb3b66c;
      puStack_38 = puVar12;
      iVar4 = func_0x0c4c85b0(iVar11);
      puVar14 = (ushort *)(iVar4 + (int)puVar12);
      if (iVar5 < (int)puVar14) goto LAB_0c1e0cbe;
      goto LAB_0c1e0ce0;
    }
    *(undefined4 *)((int)puStack_3c + (int)(puStack_38 + 4) * 2) = 0x2f003c;
    puStack_38 = puVar12;
    iVar4 = func_0x0c4c85b0(iVar11);
    puVar14 = (ushort *)(iVar4 + (int)puVar12);
    if ((int)puVar14 <= iVar5) goto LAB_0c1e0bfa;
LAB_0c1e0cbe:
    iVar5 = FUN_0c1d20bc(&iStack_40,puVar14,0);
    if (iVar5 == 0) {
      puVar14 = (ushort *)(iVar4 + (int)puStack_38);
      goto LAB_0c1e0cd6;
    }
    if (iStack_34 <= (int)puStack_38) goto LAB_0c1e0f00;
LAB_0c1e0f12:
    puVar14 = puStack_38;
    puVar7 = puStack_3c;
    if (iStack_30 == 0) {
LAB_0c1e0cf6:
      puStack_38 = (ushort *)((int)puVar14 + 1);
      *(undefined1 *)((int)puVar7 + (int)puVar14 + 0x10) = 0x3e;
      goto LAB_0c1e0c2e;
    }
  }
  *(undefined2 *)((int)puStack_3c + (int)(puStack_38 + 4) * 2) = 0x3e;
  puStack_38 = (ushort *)((int)puStack_38 + 1);
LAB_0c1e0c2e:
  uVar9 = FUN_0c1b636c(&iStack_40);
  return uVar9;
}


