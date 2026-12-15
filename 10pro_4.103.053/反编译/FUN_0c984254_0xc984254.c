// FUN_0c984254 @ 0xc984254  (thumb)

uint FUN_0c984254(int param_1,int param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  bool bVar13;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar5 = *(int *)(param_1 + 0x10);
  piVar11 = *(int **)(iVar5 + 0x20);
  if (param_2 == 0x1514) {
    puVar7 = (uint *)(piVar11 + 2);
    uVar2 = *(uint *)(iRam200b8060 + 0x34);
    uVar12 = *puVar7;
    if (uVar12 == 0x7fffffff) {
      bVar13 = (bool)hasExclusiveAccess(puVar7);
      iVar5 = 1;
      if (bVar13) {
        iVar5 = 0;
        *puVar7 = uVar2;
      }
    }
    if (uVar12 != 0x7fffffff || iVar5 != 0) {
      do {
        uVar12 = FUN_0ca67ca8(puVar7);
        uVar2 = uVar12;
        if ((-1 < (int)uVar12) || ((uVar2 = uVar12 + 4, uVar2 != 0 && (uVar12 != 0xffffff83))))
        break;
        uVar12 = *puVar7;
        if (uVar12 == 0x7fffffff) {
          bVar13 = (bool)hasExclusiveAccess(puVar7);
          uVar2 = 1;
          if (bVar13) {
            uVar2 = 0;
            *puVar7 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
      } while (uVar12 != 0x7fffffff || uVar2 != 0);
    }
    iVar5 = 0;
    piVar10 = (int *)*piVar11;
    if (piVar11 == piVar10) {
      uVar12 = 0;
    }
    else {
      uVar12 = 0;
      do {
        while ((piVar10[4] == 0 || (pcVar6 = *(code **)(piVar10[4] + 0x14), pcVar6 == (code *)0x0)))
        {
LAB_0c98439c:
          piVar10 = (int *)*piVar10;
          if (piVar11 == piVar10) goto LAB_0c9843da;
        }
        uVar4 = (*pcVar6)(piVar10);
        if (-1 < (int)uVar4) {
          iVar5 = iVar5 + 1;
          uVar2 = uVar4;
          goto LAB_0c98439c;
        }
        uVar2 = FUN_0ca4ef40(3,0,0x2ccefc64,0x2ce0f558,0x2ccefbe4,piVar10[2],uVar4);
        piVar10 = (int *)*piVar10;
        if (uVar12 == 0) {
          uVar12 = uVar4;
        }
      } while (piVar11 != piVar10);
    }
LAB_0c9843da:
    ExclusiveAccess(puVar7);
    bVar13 = *puVar7 != (*puVar7 & 0x7fffffff);
    if (!bVar13) {
      *puVar7 = 0x7fffffff;
      uVar2 = 0;
    }
    if (bVar13 || uVar2 != 0) {
      FUN_0ca67ffc(puVar7);
    }
    FUN_0ca4ef40(6,0,0x2ccefc88,0x2ce0f558,0x2ccefbe4,iVar5,uVar12);
    return uVar12;
  }
  if (param_3 == (byte *)0x0) {
    return 0xffffffea;
  }
  if (param_2 == 0x1513) {
    puVar7 = (uint *)(piVar11 + 2);
    uVar2 = *(uint *)(iRam200b8060 + 0x34);
    uVar12 = *puVar7;
    if (uVar12 == 0x7fffffff) {
      bVar13 = (bool)hasExclusiveAccess(puVar7);
      iVar5 = 1;
      if (bVar13) {
        iVar5 = 0;
        *puVar7 = uVar2;
      }
    }
    if (uVar12 != 0x7fffffff || iVar5 != 0) {
      do {
        uVar2 = FUN_0ca67ca8(puVar7);
        if ((-1 < (int)uVar2) || ((uVar2 != 0xfffffffc && (uVar2 != 0xffffff83)))) break;
        uVar12 = *puVar7;
        if (uVar12 == 0x7fffffff) {
          bVar13 = (bool)hasExclusiveAccess(puVar7);
          uVar2 = 1;
          if (bVar13) {
            uVar2 = 0;
            *puVar7 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
      } while (uVar12 != 0x7fffffff || uVar2 != 0);
    }
    *(int *)param_3 = piVar11[6];
    *(int *)(param_3 + 4) = piVar11[7];
    ExclusiveAccess(puVar7);
    bVar13 = *puVar7 != (*puVar7 & 0x7fffffff);
    if (!bVar13) {
      *puVar7 = 0x7fffffff;
      uVar2 = 0;
    }
    if (bVar13 || uVar2 != 0) {
      FUN_0ca67ffc(puVar7);
    }
    return 0;
  }
  if (param_2 - 0x1510U < 2) {
    if (*(int *)(param_3 + 0x20) == 0) {
      FUN_0ca4ef40(4,0,0x2ccefcb4,0x2ce0f558,0x2ccefbe4,param_2);
      return 0xffffffea;
    }
    piVar10 = piVar11 + 2;
    iVar3 = *piVar10;
    if (iVar3 == 0x7fffffff) {
      bVar13 = (bool)hasExclusiveAccess(piVar10);
      iVar5 = 1;
      if (bVar13) {
        iVar5 = 0;
        *piVar10 = *(int *)(iRam200b8060 + 0x34);
      }
    }
    if (iVar3 != 0x7fffffff || iVar5 != 0) goto LAB_0c984410;
    if (param_2 != 0x1511) {
LAB_0c98445a:
      uVar2 = FUN_0c98407c(piVar11,param_3,*(undefined4 *)(param_3 + 0x20),param_3 + 0x24);
      uVar12 = uVar2;
      goto LAB_0c98433c;
    }
LAB_0c98432e:
    uVar2 = FUN_0c983e98(piVar11,param_3,*(undefined4 *)(param_3 + 0x20),
                         *(undefined4 *)(param_3 + 0x24));
    uVar12 = uVar2;
  }
  else {
    puVar7 = (uint *)(piVar11 + 2);
    uVar2 = *(uint *)(iRam200b8060 + 0x34);
    uVar12 = *puVar7;
    if (uVar12 == 0x7fffffff) {
      bVar13 = (bool)hasExclusiveAccess(puVar7);
      iVar5 = 1;
      if (bVar13) {
        iVar5 = 0;
        *puVar7 = uVar2;
      }
    }
    if (uVar12 != 0x7fffffff || iVar5 != 0) {
LAB_0c984410:
      piVar10 = piVar11 + 2;
      do {
        uVar2 = FUN_0ca67ca8(piVar10);
        if ((-1 < (int)uVar2) || ((uVar2 != 0xfffffffc && (uVar2 != 0xffffff83)))) break;
        iVar5 = *piVar10;
        if (iVar5 == 0x7fffffff) {
          bVar13 = (bool)hasExclusiveAccess(piVar10);
          uVar2 = 1;
          if (bVar13) {
            uVar2 = 0;
            *piVar10 = *(int *)(iRam200b8060 + 0x34);
          }
        }
      } while (iVar5 != 0x7fffffff || uVar2 != 0);
      if (param_2 == 0x1511) goto LAB_0c98432e;
      if (param_2 != 0x1512) {
        if (param_2 == 0x1510) goto LAB_0c98445a;
        goto LAB_0c9844b8;
      }
    }
    else if (param_2 != 0x1512) {
LAB_0c9844b8:
      uVar12 = 0xffffffe7;
      goto LAB_0c98433c;
    }
    piVar10 = (int *)*piVar11;
    if (piVar11 != piVar10) {
      piVar9 = (int *)0x0;
      iVar5 = -1;
      do {
        piVar8 = (int *)piVar10[3];
        if (piVar8 == (int *)0x0) {
LAB_0c9842cc:
          if (iVar5 < piVar10[5]) {
            iVar5 = piVar10[5];
            piVar9 = piVar10;
          }
        }
        else {
          iVar3 = *piVar8;
          while (iVar3 != 0) {
            iVar3 = func_0x0c597140(iVar3,param_3);
            if (iVar3 == 0) goto LAB_0c9842cc;
            piVar8 = piVar8 + 1;
            iVar3 = *piVar8;
          }
        }
        piVar10 = (int *)*piVar10;
      } while (piVar11 != piVar10);
      if (((piVar9 != (int *)0x0) && (piVar9[4] != 0)) &&
         (pcVar6 = *(code **)(piVar9[4] + 0xc), pcVar6 != (code *)0x0)) {
        uVar12 = (*pcVar6)(piVar9,param_3);
        uVar2 = uVar12;
        if ((int)uVar12 < 0) {
          bVar1 = *param_3;
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          uVar2 = 0x811c9dc5;
          while (bVar1 != 0) {
            param_3 = param_3 + 1;
            uVar2 = (uVar2 ^ bVar1) * 0x1000193;
            bVar1 = *param_3;
          }
          FUN_0ca46938(&uStack_38,0x10,0x2cbd31dc,uVar2);
          uVar2 = FUN_0ca4ef40(4,0,0x2ccefd04,0x2ce0f53c,0x2ccefbe4,&uStack_38,piVar9[2],uVar12);
        }
        goto LAB_0c98433c;
      }
    }
    bVar1 = *param_3;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uVar2 = 0x811c9dc5;
    while (bVar1 != 0) {
      param_3 = param_3 + 1;
      uVar2 = (uVar2 ^ bVar1) * 0x1000193;
      bVar1 = *param_3;
    }
    FUN_0ca46938(&uStack_38,0x10,0x2cbd31dc,uVar2);
    uVar2 = FUN_0ca4ef40(4,0,0x2ccefce0,0x2ce0f53c,0x2ccefbe4,&uStack_38);
    uVar12 = 0xfffffffe;
  }
LAB_0c98433c:
  puVar7 = (uint *)(piVar11 + 2);
  ExclusiveAccess(puVar7);
  bVar13 = *puVar7 == (*puVar7 & 0x7fffffff);
  if (bVar13) {
    *puVar7 = 0x7fffffff;
    uVar2 = 0;
  }
  if (!bVar13 || uVar2 != 0) {
    FUN_0ca67ffc(puVar7);
  }
  return uVar12;
}


