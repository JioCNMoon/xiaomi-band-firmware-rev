// FUN_0c55dd68 @ 0xc55dd68  (thumb)

undefined4 FUN_0c55dd68(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  bool bVar12;
  undefined1 uStack_3d;
  int iStack_3c;
  int aiStack_38 [2];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  puVar1 = (uint *)FUN_0ca46f2c(*(undefined4 *)(param_1 + 4),0x2ccd8730);
  if (puVar1 == (uint *)0x0) {
    uVar2 = FUN_0ca4ef40(4,0,0x2cc2f14c,0x2cc2ef2c,*(undefined4 *)(param_1 + 4));
    return uVar2;
  }
  uVar2 = FUN_0ca4686c();
  uStack_30 = 0;
  uStack_28 = 0;
  aiStack_38[0] = 0;
  uStack_20 = 0;
  iVar3 = FUN_0ca26840(uVar2,0xc,aiStack_38);
  if (-1 < iVar3) {
FUN_0c55d876:
    iVar3 = FUN_0ca47178(&uStack_3d,1,1,puVar1);
    if (iVar3 != 1) {
      iVar3 = FUN_0ca47c08(puVar1);
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(4,0,0x2cc2f1d8,0x2cc2ef2c,*puVar4);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc2f1c8,0x2cc2ef2c);
      }
      uStack_20 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      aiStack_38[0] = 2;
      iVar3 = FUN_0ca26840(uVar2,0xb,aiStack_38);
      if (iVar3 < 0) {
        puVar4 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(4,0,0x2cc2f1ec,0x2cc2ef2c,*puVar4);
      }
      FUN_0ca47014(puVar1);
      uVar2 = FUN_0ca4ef40(6,0,0x2cc2f6ec,0x2cc2ef2c,*(undefined4 *)(param_1 + 4));
      return uVar2;
    }
    switch(uStack_3d) {
    case 1:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(short *)(param_1 + 8) = (short)iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 2:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(char *)(param_1 + 10) = (char)iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 3:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(char *)(param_1 + 0xb) = (char)iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 4:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(char *)(param_1 + 0xc) = (char)iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 5:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(char *)(param_1 + 0xd) = (char)iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 6:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(char *)(param_1 + 0xe) = (char)iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 7:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(char *)(param_1 + 0xf) = (char)iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 8:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 0x14) = iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 9:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        iVar3 = iStack_3c;
        if (iStack_3c != 0) {
          iVar3 = 1;
        }
        *(char *)(param_1 + 0x18) = (char)iVar3;
        goto FUN_0c55d876;
      }
      break;
    case 10:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 0x1c) = iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0xb:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 0x20) = iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0xc:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 0x24) = iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0xd:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 0x28) = iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0xe:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 0x2c) = iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0xf:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 0x30) = iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0x10:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 0x34) = iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0x11:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 0x38) = iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0x12:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 0x3c) = iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0x13:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 0x40) = iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0x14:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 0x44) = iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0x15:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 0x48) = iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0x16:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 0x10) = iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0x17:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 0x54) = iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0x18:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(char *)(param_1 + 0x50) = (char)iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0x19:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(char *)(param_1 + 0x58) = (char)iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0x1a:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 0x5c) = iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0x1b:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 0x60) = iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0x1c:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 100) = iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0x1d:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 0x68) = iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0x1e:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        iVar3 = iStack_3c;
        if (iStack_3c != 0) {
          iVar3 = 1;
        }
        *(char *)(param_1 + 0x6c) = (char)iVar3;
        goto FUN_0c55d876;
      }
      break;
    case 0x1f:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 0x70) = iStack_3c;
        goto FUN_0c55d876;
      }
      break;
    case 0x20:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        iVar3 = iStack_3c;
        if (iStack_3c != 0) {
          iVar3 = 1;
        }
        *(char *)(param_1 + 0x74) = (char)iVar3;
        goto FUN_0c55d876;
      }
      break;
    default:
      goto FUN_0c55d876;
    case 0x22:
      iVar3 = FUN_0ca47178(&iStack_3c,1,4,puVar1);
      if (iVar3 == 4) {
        *(int *)(param_1 + 0x78) = iStack_3c;
        goto FUN_0c55d876;
      }
    }
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
    goto FUN_0c55d876;
  }
  piVar5 = (int *)FUN_0ca40254();
  if (*piVar5 == 0x23) {
    FUN_0ca4ef40(3,0,0x2cc2f164,0x2cc2ef2c);
  }
  else {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(4,0,0x2cc2f190,0x2cc2ef2c,*puVar4);
  }
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0x16;
  }
  else {
    iVar3 = FUN_0ca479c0();
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar2 = *puVar4;
    puVar6 = (uint *)FUN_0ca47eb0(0);
    if (((puVar1 != puVar6) && (puVar6 = (uint *)FUN_0ca47eb0(1), puVar1 != puVar6)) &&
       (puVar6 = (uint *)FUN_0ca47eb0(2), puVar1 != puVar6)) {
      puVar6 = (uint *)FUN_0ca47e90();
      uVar9 = *(uint *)(iRam200b8060 + 0x34);
      uVar7 = *puVar6;
      while( true ) {
        bVar12 = uVar7 == 0x7fffffff;
        if ((bVar12) && (bVar12 = (bool)hasExclusiveAccess(puVar6), bVar12)) {
          *puVar6 = uVar9;
        }
        if (((bVar12) || (uVar7 = FUN_0ca67ca8(puVar6), -1 < (int)uVar7)) ||
           ((uVar7 != 0xfffffffc && (uVar7 != 0xffffff83)))) break;
        uVar9 = *(uint *)(iRam200b8060 + 0x34);
        uVar7 = *puVar6;
      }
      puVar10 = (uint *)puVar6[0x67];
      if (puVar10 != (uint *)0x0) {
        if (puVar10 != puVar1) {
          uVar7 = 0;
          puVar11 = (uint *)*puVar10;
          do {
            if (puVar11 == puVar1) {
              if (puVar6[0x67] != 0) {
                if (puVar1 == (uint *)puVar6[0x68]) {
                  uVar9 = 0;
                }
                else {
                  uVar9 = *puVar1;
                }
                if (puVar1 == (uint *)puVar6[0x68]) {
                  puVar6[0x68] = (uint)puVar10;
                }
                *puVar10 = uVar9;
                *puVar1 = 0;
                puVar11 = (uint *)*puVar10;
                goto joined_r0x0ca47084;
              }
            }
            else {
joined_r0x0ca47084:
              if (puVar11 == (uint *)0x0) goto LAB_0ca470ca;
            }
            puVar10 = puVar11;
            puVar11 = (uint *)*puVar11;
          } while( true );
        }
        puVar6[0x67] = *puVar1;
        if ((uint *)puVar6[0x68] == puVar1) {
          puVar6[0x68] = 0;
        }
        else {
          *puVar1 = 0;
        }
      }
LAB_0ca470ca:
      puVar6[0x69] = puVar6[0x69] - 1;
      ExclusiveAccess(puVar6);
      bVar12 = *puVar6 != (*puVar6 & 0x7fffffff);
      if (!bVar12) {
        *puVar6 = 0x7fffffff;
        uVar7 = 0;
      }
      if (bVar12 || uVar7 != 0) {
        FUN_0ca67ffc(puVar6);
      }
      if ((code *)puVar1[9] == (code *)0x0) {
        iVar8 = FUN_0ca2661c(puVar1[10]);
      }
      else {
        iVar8 = (*(code *)puVar1[9])();
      }
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)FUN_0ca40254();
        uVar2 = *puVar4;
        iVar3 = iVar8;
      }
      FUN_0ca4284c(puVar1 + 1);
      if ((puVar1[0xb] != 0) && (-1 < (int)((uint)*(byte *)((int)puVar1 + 0x7e) << 0x1c))) {
        FUN_0ca57f88();
      }
      FUN_0ca57f88(puVar1);
    }
    if (iVar3 == 0) {
      return 0;
    }
  }
  puVar4 = (undefined4 *)FUN_0ca40254();
  *puVar4 = uVar2;
  return 0xffffffff;
}


