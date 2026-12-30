// FUN_0c70e7d8 @ 0xc70e7d8  (thumb)

undefined4 FUN_0c70e7d8(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  uint uVar6;
  code *pcVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  ushort *puVar11;
  char cStack_63;
  short sStack_62;
  uint auStack_60 [2];
  undefined1 auStack_58 [4];
  ushort *puStack_54;
  uint uStack_50;
  short *psStack_48;
  short *psStack_44;
  uint auStack_40 [4];
  int *piStack_30;
  int *piStack_2c;
  
  puVar11 = (ushort *)0x0;
  auStack_60[0] = 0;
  auStack_60[1] = 0;
  sStack_62 = 0;
  FUN_0c70d2d4(auStack_58);
  if (*(int *)(param_1 + 8) != 0) {
    uVar10 = 0;
LAB_0c70e800:
    do {
      cStack_63 = '\0';
      iVar2 = FUN_0c70d4fc(param_1,auStack_40,&cStack_63);
      if (iVar2 == 0) {
        if (cStack_63 == '\0') {
          return 0;
        }
        break;
      }
      if (auStack_40[0] == 0) break;
      uVar9 = auStack_40[0] >> 3;
      uVar6 = auStack_40[0] & 7;
      iVar2 = FUN_0c70d3b0(auStack_58,uVar9);
      puVar8 = puStack_54;
      if (iVar2 == 0) {
        if (uVar10 <= uVar9) {
          do {
            if ((puStack_54[1] & 0xf) == 9) {
              uVar10 = (uint)*puStack_54;
              if (uVar9 < uVar10) goto LAB_0c70e832;
              iVar3 = *(int *)(param_1 + 8);
              piVar5 = *(int **)psStack_48;
              iVar2 = iVar3;
              if (piVar5 != (int *)0x0) goto LAB_0c70e96c;
              goto LAB_0c70e832;
            }
            FUN_0c70d2f8(auStack_58);
          } while (puVar8 != puStack_54);
          uVar10 = 0xffffffff;
        }
LAB_0c70e832:
        iVar2 = FUN_0c70e00c(param_1,uVar6);
      }
      else {
        bVar4 = (byte)puStack_54[1] & 0x30;
        if (bVar4 == 0x20) {
          if (psStack_44 == psStack_48) {
            if (puStack_54 != puVar11) {
              if ((puVar11 != (ushort *)0x0) && (*(short *)((int)puVar11 + 9) != sStack_62))
              goto LAB_0c70ea1a;
              sStack_62 = 0;
            }
            psStack_44 = &sStack_62;
            bVar4 = (byte)puStack_54[1] & 0x30;
            puVar11 = puStack_54;
            goto LAB_0c70e850;
          }
        }
        else {
LAB_0c70e850:
          if ((bVar4 == 0) && (uStack_50 < 0x40)) {
            auStack_60[uStack_50 >> 5] = 1 << (uStack_50 & 0x1f) | auStack_60[uStack_50 >> 5];
          }
        }
        iVar2 = FUN_0c70e160(param_1,uVar6,auStack_58);
      }
      if (iVar2 == 0) {
        return 0;
      }
    } while (*(int *)(param_1 + 8) != 0);
    goto LAB_0c70e888;
  }
LAB_0c70e89c:
  do {
    uVar10 = uStack_50;
    uVar1 = puStack_54[1];
    iVar2 = FUN_0c70d2f8(auStack_58);
  } while (iVar2 != 0);
  if (((uVar1 & 0x30) == 0) && (*puStack_54 != 0)) {
    uVar10 = uVar10 + 1;
  }
  if (uVar10 == 0) {
    return 1;
  }
  if (0x3f < uVar10) {
    uVar10 = 0x40;
  }
  uVar6 = uVar10 >> 5;
  if (uVar6 != 0) {
    if (auStack_60[0] != 0xffffffff) goto LAB_0c70e8e0;
    if (uVar6 == 2) {
      if (auStack_60[1] == -1) {
        return 1;
      }
      goto LAB_0c70e8e0;
    }
    uVar10 = uVar10 & 0x1f;
    if (uVar10 == 0) {
      return 1;
    }
  }
  if (auStack_60[uVar6] == 0xffffffffU >> (0x20 - uVar10 & 0xff)) {
    return 1;
  }
LAB_0c70e8e0:
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 0) {
    iVar2 = 0x2cc2075c;
  }
  *(int *)(param_1 + 0xc) = iVar2;
  return 0;
  while (iVar3 == iVar2) {
LAB_0c70e96c:
    pcVar7 = *(code **)*piVar5;
    if (pcVar7 == (code *)0x0) {
      puVar8 = (ushort *)((undefined4 *)*piVar5)[2];
      if (uVar9 == *puVar8) {
        FUN_0c70d2d4(auStack_40,puVar8,piVar5[1]);
        piStack_30 = (int *)piVar5[1];
        piStack_2c = piVar5 + 3;
        if ((puVar8[1] & 0xc0) == 0x80) {
          piStack_30 = piVar5 + 1;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        iVar2 = FUN_0c70e160(param_1,uVar6,auStack_40);
        goto LAB_0c70e97c;
      }
    }
    else {
      iVar2 = (*pcVar7)(param_1,piVar5,uVar9,uVar6);
LAB_0c70e97c:
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = *(int *)(param_1 + 8);
    }
    piVar5 = (int *)piVar5[2];
    if (piVar5 == (int *)0x0) {
      if (iVar3 == iVar2) goto LAB_0c70e832;
      break;
    }
  }
  if (iVar2 == 0) goto LAB_0c70e888;
  goto LAB_0c70e800;
LAB_0c70e888:
  if ((puVar11 != (ushort *)0x0) && (*(short *)((int)puVar11 + 9) != sStack_62)) {
LAB_0c70ea1a:
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 == 0) {
      iVar2 = 0x2cc20738;
    }
    *(int *)(param_1 + 0xc) = iVar2;
    return 0;
  }
  goto LAB_0c70e89c;
}


