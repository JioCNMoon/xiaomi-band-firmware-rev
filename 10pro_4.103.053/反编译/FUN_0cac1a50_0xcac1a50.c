// FUN_0cac1a50 @ 0xcac1a50  (thumb)

undefined4 FUN_0cac1a50(ushort *param_1,ushort *param_2,uint param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int iVar8;
  ushort *puVar9;
  ushort *puVar10;
  undefined2 *puVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  
  uVar2 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
  uVar5 = FUN_0caaf2b4(0x2cd0f060);
  if (3 < uVar5) {
    FUN_0c1e805c(0x2cd100f0,0x2ce474e4,uVar2);
  }
  if (param_1[6] + 2 < param_3) {
    iVar12 = FUN_0caaf2b4(0x2cd0f060);
    if (iVar12 != 0) {
      FUN_0c1e805c(0x2cd1012c,0x2ce474e4,uVar2,(char)param_1[5],param_1[6] + 2,param_3);
    }
  }
  else {
    iVar12 = *(int *)(param_1 + 0x16);
    FUN_0c1e80b8(*(undefined4 *)(iVar12 + 0x2f0));
    if ((*(short **)(param_1 + 0xc) == (short *)0x0) || (**(short **)(param_1 + 0xc) == 0)) {
      FUN_0c1e80ec(*(undefined4 *)(iVar12 + 0x2f0));
    }
    else {
      FUN_0c1e80ec(*(undefined4 *)(iVar12 + 0x2f0));
      iVar12 = *(int *)(param_1 + 0x16);
      uVar4 = *param_2;
      FUN_0c1e80b8(*(undefined4 *)(iVar12 + 0x2f0));
      puVar10 = *(ushort **)(param_1 + 0xc);
      if (puVar10 == (ushort *)0x0) {
LAB_0cac1ac2:
        FUN_0c1e80ec(*(undefined4 *)(iVar12 + 0x2f0));
        uVar5 = FUN_0caaf2b4(0x2cd0f060);
        if (uVar5 < 2) {
          return 1;
        }
        FUN_0c1e805c(0x2cd10184,0x2ce474e4,uVar2,(char)param_1[5]);
        return 1;
      }
      puVar9 = puVar10 + 1;
      puVar10 = puVar9 + *puVar10;
      do {
        if (puVar10 == puVar9) goto LAB_0cac1ac2;
        puVar9 = puVar9 + 1;
      } while (*puVar9 != uVar4);
      FUN_0c1e80ec(*(undefined4 *)(iVar12 + 0x2f0));
    }
    iVar12 = FUN_0cac1904(param_2,param_1,param_3);
    if (iVar12 != 0) {
      iVar12 = FUN_0caaf2b4(0x2cd0f060);
      if (iVar12 == 0) {
        return 1;
      }
      FUN_0c1e805c(0x2cd101d0,0x2ce474e4,uVar2,(char)param_1[5]);
      return 1;
    }
    iVar12 = *(int *)(param_1 + 0x16);
    FUN_0c1e80b8(*(undefined4 *)(iVar12 + 0x2f0));
    if ((*(short **)(param_1 + 0xc) == (short *)0x0) || (**(short **)(param_1 + 0xc) == 0)) {
      FUN_0c1e80ec(*(undefined4 *)(iVar12 + 0x2f0));
    }
    else {
      FUN_0c1e80ec(*(undefined4 *)(iVar12 + 0x2f0));
      iVar12 = *(int *)(param_1 + 0x16);
      uVar4 = *param_2;
      FUN_0c1e80b8(*(undefined4 *)(iVar12 + 0x2f0));
      puVar10 = *(ushort **)(param_1 + 0xc);
      if (puVar10 == (ushort *)0x0) {
LAB_0cac1b50:
        FUN_0c1e80ec(*(undefined4 *)(iVar12 + 0x2f0));
      }
      else {
        puVar9 = puVar10 + 1;
        uVar5 = 0;
        do {
          uVar13 = uVar5;
          if (*puVar10 == uVar13) goto LAB_0cac1b50;
          puVar9 = puVar9 + 1;
          uVar5 = uVar13 + 1;
        } while (*puVar9 != uVar4);
        puVar10[uVar13 + 2] = 0xffff;
        FUN_0c1e80ec(*(undefined4 *)(iVar12 + 0x2f0));
      }
    }
    uVar4 = param_1[6];
    uVar3 = param_1[2];
    param_1[3] = param_1[3] + 1;
    uVar5 = FUN_0caaf2b4(0x2cd0f060);
    uVar13 = (int)((uint)uVar3 + (uint)uVar4 + -1) / (int)(uint)uVar4 & 0xffff;
    if (3 < uVar5) {
      FUN_0c1e805c(0x2cd1020c,0x2ce474e4,uVar2,param_1[1],*param_1,param_1[3],uVar13);
    }
    if (*param_1 <= uVar13) {
      puVar6 = (undefined1 *)FUN_0c914ed4(6);
      if (puVar6 == (undefined1 *)0x0) {
        iVar12 = FUN_0caaf2b4(0x2cd0f060);
        if (iVar12 == 0) {
          return 1;
        }
        FUN_0c1e805c(0x2cd0f3a0,0x2ce474e4,uVar2,0x4cc);
        return 1;
      }
      *(undefined1 *)(param_1 + 7) = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      uVar14 = FUN_0cac09b0(puVar6 + 2,param_1);
      *(undefined1 *)(param_1 + 7) = 5;
      if ((int)uVar14 == 0) {
        FUN_0c914ef4(puVar6,(int)((ulonglong)uVar14 >> 0x20),0);
        iVar12 = FUN_0caaf2b4(0x2cd0f060);
        if (iVar12 != 0) {
          FUN_0c1e805c(0x2cd10254,0x2ce474e4,uVar2);
        }
      }
      else {
        iVar12 = FUN_0cac0228(param_1,puVar6);
        if (iVar12 == 0) {
          FUN_0c914ef4(puVar6);
          FUN_0cac084c(param_1,0);
          return 0;
        }
        FUN_0c914ef4(puVar6);
        iVar8 = FUN_0caaf2b4(0x2cd0f060);
        if (iVar8 != 0) {
          FUN_0c1e805c(0x2cd1028c,0x2ce474e4,uVar2,iVar12);
        }
      }
      FUN_0cac084c(param_1,0);
      return 1;
    }
    if ((uint)param_1[1] != (uint)*param_1) {
      iVar12 = *(int *)(param_1 + 0x16);
      FUN_0c1e80b8(*(undefined4 *)(iVar12 + 0x2f0));
      if ((*(short **)(param_1 + 0xc) == (short *)0x0) || (**(short **)(param_1 + 0xc) == 0)) {
        FUN_0c1e80ec(*(undefined4 *)(iVar12 + 0x2f0));
        goto LAB_0cac1cbc;
      }
      FUN_0c1e80ec(*(undefined4 *)(iVar12 + 0x2f0));
      iVar12 = *(int *)(param_1 + 0x16);
      FUN_0c1e80b8(*(undefined4 *)(iVar12 + 0x2f0));
      puVar10 = *(ushort **)(param_1 + 0xc);
      if (puVar10 == (ushort *)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xcac1ebc);
        (*pcVar1)();
      }
      uVar5 = (uint)*puVar10;
      if (uVar5 == 0) {
        uVar7 = *(undefined4 *)(iVar12 + 0x2f0);
      }
      else {
        uVar13 = 0;
        puVar10 = puVar10 + 1;
        puVar9 = puVar10 + uVar5;
        do {
          puVar10 = puVar10 + 1;
          if (*puVar10 == 0xffff) {
            uVar13 = uVar13 + 1 & 0xffff;
          }
        } while (puVar9 != puVar10);
        uVar7 = *(undefined4 *)(iVar12 + 0x2f0);
        if (uVar5 != uVar13) {
          FUN_0c1e80ec(uVar7);
          goto LAB_0cac1cbc;
        }
      }
      FUN_0c1e80ec(uVar7);
    }
    puVar11 = *(undefined2 **)(param_1 + 0xc);
    if (puVar11 == (undefined2 *)0x0) {
      iVar12 = FUN_0c914ed4(((param_1[6] - 2) * 0x8000 >> 0x10) * 2 + 4);
      *(int *)(param_1 + 0xc) = iVar12;
      if (iVar12 == 0) {
        iVar12 = FUN_0caaf2b4(0x2cd0f060);
        if (iVar12 == 0) {
          return 1;
        }
        FUN_0c1e805c(0x2cd0f3a0,0x2ce474e4,uVar2,0x4fd);
        return 1;
      }
      *(undefined2 *)(iVar12 + 2) = 1;
      puVar11 = *(undefined2 **)(param_1 + 0xc);
    }
    *puVar11 = 0;
    puVar6 = (undefined1 *)FUN_0c914ed4((param_1[6] - 2 & 0xfffe) + 6);
    if (puVar6 == (undefined1 *)0x0) {
      iVar12 = FUN_0caaf2b4(0x2cd0f060);
      if (iVar12 != 0) {
        FUN_0c1e805c(0x2cd0f3a0,0x2ce474e4,uVar2,0x50c);
      }
    }
    else {
      *puVar6 = 0;
      puVar6[1] = 0;
      iVar12 = FUN_0cac09b0(puVar6 + 2,param_1);
      if (iVar12 == 0) {
        iVar12 = FUN_0caaf2b4(0x2cd0f060);
        if (iVar12 != 0) {
          FUN_0c1e805c(0x2cd0f60c,0x2ce474e4,uVar2);
        }
      }
      else {
        uVar5 = FUN_0caaf2b4(0x2cd0f060);
        if (3 < uVar5) {
          FUN_0c1e805c(0x2cd102d8,0x2ce474e4,uVar2,**(undefined2 **)(param_1 + 0xc),
                       (*(undefined2 **)(param_1 + 0xc))[1]);
        }
        uVar5 = FUN_0caaf2b4(0x2cd0f060);
        if (4 < uVar5) {
          FUN_0c1e8080(0x2cd0f6a4,*(ushort **)(param_1 + 0xc) + 2,
                       (**(ushort **)(param_1 + 0xc) & 0x7fff) << 1);
        }
        iVar12 = FUN_0cac0228(param_1,puVar6,iVar12);
        if (iVar12 == 0) {
          uVar5 = FUN_0caaf2b4(0x2cd0f060);
          if (3 < uVar5) {
            FUN_0c1e805c(0x2cd0f710,0x2ce474e4,uVar2);
          }
          FUN_0c914ef4(puVar6);
LAB_0cac1cbc:
          FUN_0c1e73e0(*(undefined4 *)(param_1 + 0xe),6000,param_1);
          uVar5 = FUN_0caaf2b4(0x2cd0f060);
          if (3 < uVar5) {
            FUN_0c1e805c(0x2cd0f750,0x2ce474e4,uVar2,6);
            return 0;
          }
          return 0;
        }
        uVar5 = FUN_0caaf2b4(0x2cd0f060);
        if (3 < uVar5) {
          FUN_0c1e805c(0x2cd10330,0x2ce474e4,uVar2,iVar12);
        }
      }
      FUN_0c914ef4(puVar6);
    }
  }
  return 1;
}


