// FUN_0c1da218 @ 0xc1da218  (thumb)

longlong FUN_0c1da218(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,int param_6)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  longlong lVar14;
  undefined8 uVar15;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_60 [64];
  
  if (param_6 == 3) {
    uVar12 = 1;
    uVar10 = 0;
  }
  else {
    uVar10 = 0;
    iVar2 = FUN_0c1d460c(param_1,&iStack_68,param_5,param_6,0);
    if (iVar2 == 0) {
      return 0x600000000;
    }
    if (iStack_68 == 0) {
      uVar12 = 1;
      puVar4 = (undefined1 *)0x0;
      uVar10 = 0;
    }
    else {
      puVar4 = (undefined1 *)(iStack_68 + -1 + iVar2);
      puVar13 = (undefined1 *)(iVar2 + -1);
      do {
        puVar13 = puVar13 + 1;
        switch(*puVar13) {
        case 0x67:
          uVar8 = 1;
          break;
        default:
          goto LAB_0c1da278;
        case 0x69:
          uVar8 = 2;
          break;
        case 0x6d:
          uVar8 = 4;
          break;
        case 0x73:
          uVar8 = 8;
          break;
        case 0x75:
          uVar8 = 0x10;
          break;
        case 0x79:
          uVar8 = 0x20;
        }
        if ((uVar8 & uVar10) != 0) {
LAB_0c1da278:
          iVar7 = *(int *)(iVar2 + -0x10) + -1;
          *(int *)(iVar2 + -0x10) = iVar7;
          if (iVar7 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),puVar4,iVar2 + -0x10,0xfffffff9);
          }
          lVar14 = FUN_0c1c9e88(param_1,0x2cb3b4e0);
          return lVar14;
        }
        uVar10 = uVar10 | uVar8;
      } while (puVar4 != puVar13);
      if ((uVar10 & 0x10) == 0) {
        uVar12 = 1;
      }
      else {
        uVar12 = 0;
      }
    }
    iVar7 = *(int *)(iVar2 + -0x10) + -1;
    *(int *)(iVar2 + -0x10) = iVar7;
    if (iVar7 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),puVar4,iVar2 + -0x10,0xfffffff9);
    }
  }
  iVar2 = FUN_0c1d460c(param_1,&iStack_68,param_3,param_4,uVar12);
  if (iVar2 == 0) {
    return 0x600000000;
  }
  uVar15 = FUN_0c217940(&iStack_64,auStack_60,0x40,iVar2,iStack_68,uVar10,param_1);
  iVar7 = (int)uVar15;
  iVar9 = *(int *)(iVar2 + -0x10) + -1;
  *(int *)(iVar2 + -0x10) = iVar9;
  if (iVar9 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar15 >> 0x20),iVar2 + -0x10,
                 0xfffffff9);
  }
  if (iVar7 == 0) {
    FUN_0c1c9e88(param_1,0x2cb417c4,auStack_60);
    return 0x600000000;
  }
  if (0 < iStack_64) {
    piVar3 = (int *)FUN_0c1d45b4(param_1,iStack_64);
    if (piVar3 == (int *)0x0) {
      uVar12 = 6;
    }
    else {
      func_0x0c4c8db0(piVar3 + 4,iVar7,iStack_64);
      uVar12 = 0xfffffff9;
      *(undefined1 *)((int)piVar3 + iStack_64 + 0x10) = 0;
    }
LAB_0c1da362:
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar7);
    return CONCAT44(uVar12,piVar3);
  }
  if (0x31 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
    uVar12 = 0xfffffff9;
    piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
    *piVar3 = *piVar3 + 1;
    goto LAB_0c1da362;
  }
  iVar7 = 0;
  uVar12 = 0xc1da3dd;
  uVar15 = FUN_0c124180(0x2cb3a3ec,0xca6);
  puVar5 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
  iVar2 = (int)uVar15;
  puVar6 = puVar5;
  if (((-1 < (int)param_1) ||
      (puVar6 = *(undefined4 **)(iVar7 + 0x20), *(int *)(iVar7 + 0x24) != -7)) ||
     (uVar10 = param_1 & 0x7fffffff, (puVar6[1] & 0x7fffffff) <= uVar10)) {
    return ZEXT48(puVar6) << 0x20;
  }
  if (puVar5 == (undefined4 *)0x0) goto LAB_0c1da448;
  if (*(char *)((int)puVar6 + 7) < '\0') {
    uVar1 = *(ushort *)((int)puVar6 + (uVar10 + 8) * 2);
    *puVar5 = 4;
    if (uVar1 < 0x100) {
      uVar11 = (undefined1)uVar1;
      goto LAB_0c1da422;
    }
    puVar6 = (undefined4 *)
             FUN_0c1d4548(iVar2,1,1,4,&UNK_0c1da798,iVar2 >> 0x1f,param_1,iStack_64,&iStack_68,
                          uVar12,param_1,iStack_64,&iStack_68);
    if (puVar6 == (undefined4 *)0x0) goto LAB_0c1da46a;
    *(ushort *)(puVar6 + 4) = uVar1;
    uVar12 = 0xfffffff9;
  }
  else {
    uVar11 = *(undefined1 *)((int)puVar6 + uVar10 + 0x10);
    *puVar5 = 4;
LAB_0c1da422:
    puVar6 = (undefined4 *)FUN_0c1d45b4(iVar2,1);
    if (puVar6 == (undefined4 *)0x0) {
LAB_0c1da46a:
      puVar6 = (undefined4 *)0x0;
      uVar12 = 6;
    }
    else {
      uVar12 = 0xfffffff9;
      *(undefined1 *)(puVar6 + 4) = uVar11;
      *(undefined1 *)((int)puVar6 + 0x11) = 0;
    }
  }
  puVar5[2] = puVar6;
  puVar5[3] = uVar12;
  puVar5[4] = 0;
  puVar5[5] = 3;
  puVar5[6] = 0;
  puVar5[7] = 3;
LAB_0c1da448:
  return CONCAT44(puVar6,1);
}


