// FUN_0c0f9628 @ 0xc0f9628  (thumb)

int FUN_0c0f9628(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  
  iVar5 = *(int *)(param_1 + 100);
  *(byte *)(iVar5 + 5) = *(byte *)(iVar5 + 5) | 0x20;
  puVar2 = (undefined4 *)FUN_0c0f719a(iVar5);
  *(undefined4 *)(param_1 + 100) = *puVar2;
  bVar1 = *(byte *)(iVar5 + 4);
  if (10 < bVar1) {
    if (bVar1 != 0x26) {
      return 0;
    }
    iVar6 = iVar5;
    for (iVar7 = 0; uVar3 = (uint)*(byte *)(iVar5 + 6), iVar7 < (int)uVar3; iVar7 = iVar7 + 1) {
      if (((int)((uint)*(byte *)(iVar6 + 0x18) << 0x19) < 0) &&
         ((*(byte *)(*(int *)(iVar6 + 0x10) + 5) & 0x18) != 0)) {
        FUN_0c0f7210(param_1);
      }
      iVar6 = iVar6 + 0x10;
    }
    goto LAB_0c0f98ac;
  }
  if (bVar1 < 5) {
    return 0;
  }
  switch(bVar1) {
  case 5:
    piVar9 = *(int **)(iVar5 + 0x18);
    if (piVar9 != (int *)0x0) {
      if ((int)((uint)*(byte *)((int)piVar9 + 6) << 0x1c) < 0) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = (int *)FUN_0c0fe930(piVar9,3,*(undefined4 *)(param_1 + 0xb4),
                                     (uint)*(byte *)((int)piVar9 + 6),param_4);
      }
    }
    if ((*(int *)(iVar5 + 0x18) != 0) && ((*(byte *)(*(int *)(iVar5 + 0x18) + 5) & 0x18) != 0)) {
      FUN_0c0f7210(param_1);
    }
    if ((piVar9 == (int *)0x0) || ((*(byte *)(piVar9 + 2) & 0xf) != 4)) {
code_r0x0c0f97ac:
      bVar1 = *(byte *)(iVar5 + 7);
      iVar7 = *(int *)(iVar5 + 0x10);
      iVar6 = FUN_0c0f79c2(iVar5);
      for (iVar8 = 0; iVar6 != iVar8; iVar8 = iVar8 + 1) {
        if (((int)((uint)*(byte *)(*(int *)(iVar5 + 0xc) + iVar8 * 0x10 + 8) << 0x19) < 0) &&
           ((*(byte *)(*(int *)(*(int *)(iVar5 + 0xc) + iVar8 * 0x10) + 5) & 0x18) != 0)) {
          FUN_0c0f7210(param_1);
        }
      }
      for (piVar9 = *(int **)(iVar5 + 0x10); piVar9 < (int *)(iVar7 + (0x18 << (uint)bVar1));
          piVar9 = piVar9 + 6) {
        if ((*(byte *)(piVar9 + 2) & 0xf) == 0) {
          FUN_0c0f71d4(piVar9);
        }
        else {
          if (((int)((uint)*(byte *)((int)piVar9 + 9) << 0x19) < 0) &&
             ((*(byte *)(piVar9[4] + 5) & 0x18) != 0)) {
            FUN_0c0f7210(param_1);
          }
          if (((int)((uint)*(byte *)(piVar9 + 2) << 0x19) < 0) &&
             ((*(byte *)(*piVar9 + 5) & 0x18) != 0)) {
            FUN_0c0f7210(param_1);
          }
        }
      }
      if (*(char *)(param_1 + 0x4e) == '\x01') {
        *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(param_1 + 0x68);
        *(int *)(param_1 + 0x68) = iVar5;
        *(byte *)(iVar5 + 5) = *(byte *)(iVar5 + 5) & 0xdf;
      }
    }
    else {
      iVar7 = *piVar9;
      iVar6 = FUN_0c0667a4(iVar7 + 0x10,0x6b);
      iVar7 = FUN_0c0667a4(iVar7 + 0x10,0x76);
      if ((iVar6 == 0) && (iVar7 == 0)) goto code_r0x0c0f97ac;
      *(byte *)(iVar5 + 5) = *(byte *)(iVar5 + 5) & 0xdf;
      if (iVar6 == 0) {
        iVar6 = *(int *)(iVar5 + 8);
        if (iVar6 != 0) {
          iVar6 = 1;
        }
        puVar2 = *(undefined4 **)(iVar5 + 0x10);
        puVar10 = (undefined4 *)((int)puVar2 + (0x18 << *(sbyte *)(iVar5 + 7)));
        for (; puVar2 < puVar10; puVar2 = puVar2 + 6) {
          if ((*(byte *)(puVar2 + 2) & 0xf) == 0) {
            FUN_0c0f71d4(puVar2);
          }
          else {
            if (((int)((uint)*(byte *)((int)puVar2 + 9) << 0x19) < 0) &&
               ((*(byte *)(puVar2[4] + 5) & 0x18) != 0)) {
              FUN_0c0f7210(param_1);
            }
            if (iVar6 == 0) {
              if ((int)((uint)*(byte *)(puVar2 + 2) << 0x19) < 0) {
                uVar4 = *puVar2;
              }
              else {
                uVar4 = 0;
              }
              iVar6 = FUN_0c0f729e(param_1,uVar4);
              if (iVar6 != 0) {
                iVar6 = 1;
              }
            }
          }
        }
        if ((*(char *)(param_1 + 0x4d) == '\x02') && (iVar6 != 0)) {
          *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(param_1 + 0x6c);
          *(int *)(param_1 + 0x6c) = iVar5;
        }
        else {
          *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(param_1 + 0x68);
          *(int *)(param_1 + 0x68) = iVar5;
        }
      }
      else if (iVar7 == 0) {
        FUN_0c0f79f0(param_1,iVar5);
      }
      else {
        *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(param_1 + 0x74);
        *(int *)(param_1 + 0x74) = iVar5;
      }
    }
    iVar7 = *(int *)(iVar5 + 0x14);
    if (iVar7 != 0) {
      iVar7 = 2 << *(sbyte *)(iVar5 + 7);
    }
    iVar5 = *(int *)(iVar5 + 8) + 1;
code_r0x0c0f9738:
    return iVar5 + iVar7;
  case 6:
    if ((*(int *)(iVar5 + 0xc) != 0) && ((*(byte *)(*(int *)(iVar5 + 0xc) + 5) & 0x18) != 0)) {
      FUN_0c0f7210(param_1);
    }
    piVar9 = (int *)(iVar5 + 0xc);
    for (iVar6 = 0; uVar3 = (uint)*(byte *)(iVar5 + 6), iVar6 < (int)uVar3; iVar6 = iVar6 + 1) {
      piVar9 = piVar9 + 1;
      if ((*piVar9 != 0) && ((*(byte *)(*piVar9 + 5) & 0x18) != 0)) {
        FUN_0c0f7210(param_1);
      }
    }
    break;
  case 7:
    if ((*(int *)(iVar5 + 0xc) != 0) && ((*(byte *)(*(int *)(iVar5 + 0xc) + 5) & 0x18) != 0)) {
      FUN_0c0f7210(param_1);
    }
    iVar6 = iVar5;
    for (iVar7 = 0; iVar7 < (int)(uint)*(ushort *)(iVar5 + 6); iVar7 = iVar7 + 1) {
      if (((int)((uint)*(byte *)(iVar6 + 0x20) << 0x19) < 0) &&
         ((*(byte *)(*(int *)(iVar6 + 0x18) + 5) & 0x18) != 0)) {
        FUN_0c0f7210(param_1);
      }
      iVar6 = iVar6 + 0x10;
    }
    if (*(char *)(param_1 + 0x4e) == '\x01') {
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(param_1 + 0x68);
      *(int *)(param_1 + 0x68) = iVar5;
      *(byte *)(iVar5 + 5) = *(byte *)(iVar5 + 5) & 0xdf;
    }
    uVar3 = (uint)*(ushort *)(iVar5 + 6);
    break;
  case 8:
    *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(param_1 + 0x68);
    *(int *)(param_1 + 0x68) = iVar5;
    piVar9 = *(int **)(iVar5 + 0x20);
    *(byte *)(iVar5 + 5) = *(byte *)(iVar5 + 5) & 0xdf;
    if (piVar9 == (int *)0x0) {
      return 1;
    }
    for (; piVar9 < *(int **)(iVar5 + 0xc); piVar9 = piVar9 + 4) {
      if (((int)((uint)*(byte *)(piVar9 + 2) << 0x19) < 0) && ((*(byte *)(*piVar9 + 5) & 0x18) != 0)
         ) {
        FUN_0c0f7210(param_1);
      }
    }
    for (iVar6 = *(int *)(iVar5 + 0x24); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x10)) {
      if ((*(byte *)(iVar6 + 5) & 0x18) != 0) {
        FUN_0c0f7210(param_1,iVar6);
      }
    }
    if (*(char *)(param_1 + 0x4d) == '\x02') {
      iVar6 = *(int *)(iVar5 + 100);
      iVar7 = *(int *)(iVar5 + 0x20);
      for (; piVar9 < (int *)(iVar7 + iVar6 * 0x10); piVar9 = piVar9 + 4) {
        *(undefined1 *)(piVar9 + 2) = 0;
      }
      if ((iVar5 == *(int *)(iVar5 + 0x2c)) && (*(int *)(iVar5 + 0x24) != 0)) {
        *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(param_1 + 0x98);
        *(int *)(param_1 + 0x98) = iVar5;
      }
    }
    else if (*(char *)(param_1 + 0x52) == '\0') {
      wxpay_get_sn(iVar5);
    }
    uVar3 = *(uint *)(iVar5 + 100);
    break;
  default:
    return 0;
  case 10:
    if ((*(int *)(iVar5 + 0x4c) != 0) && ((*(byte *)(*(int *)(iVar5 + 0x4c) + 5) & 0x18) != 0)) {
      FUN_0c0f7210(param_1);
    }
    for (iVar6 = 0; iVar6 < *(int *)(iVar5 + 0x10); iVar6 = iVar6 + 1) {
      if (((int)((uint)*(byte *)(*(int *)(iVar5 + 0x30) + iVar6 * 0x10 + 8) << 0x19) < 0) &&
         ((*(byte *)(*(int *)(*(int *)(iVar5 + 0x30) + iVar6 * 0x10) + 5) & 0x18) != 0)) {
        FUN_0c0f7210(param_1);
      }
    }
    for (iVar6 = 0; iVar6 < *(int *)(iVar5 + 0xc); iVar6 = iVar6 + 1) {
      iVar7 = *(int *)(*(int *)(iVar5 + 0x3c) + iVar6 * 8);
      if ((iVar7 != 0) && ((*(byte *)(iVar7 + 5) & 0x18) != 0)) {
        FUN_0c0f7210(param_1);
      }
    }
    for (iVar6 = 0; iVar6 < *(int *)(iVar5 + 0x1c); iVar6 = iVar6 + 1) {
      iVar7 = *(int *)(*(int *)(iVar5 + 0x38) + iVar6 * 4);
      if ((iVar7 != 0) && ((*(byte *)(iVar7 + 5) & 0x18) != 0)) {
        FUN_0c0f7210(param_1);
      }
    }
    for (iVar6 = 0; iVar7 = *(int *)(iVar5 + 0x20), iVar6 < iVar7; iVar6 = iVar6 + 1) {
      iVar7 = *(int *)(*(int *)(iVar5 + 0x48) + iVar6 * 0xc);
      if ((iVar7 != 0) && ((*(byte *)(iVar7 + 5) & 0x18) != 0)) {
        FUN_0c0f7210(param_1);
      }
    }
    iVar5 = *(int *)(iVar5 + 0x10) + 1 + *(int *)(iVar5 + 0xc) + *(int *)(iVar5 + 0x1c);
    goto code_r0x0c0f9738;
  }
LAB_0c0f98ac:
  return uVar3 + 1;
}


