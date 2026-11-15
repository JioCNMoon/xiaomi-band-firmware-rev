//  @ 0xc088b80  (thumb)

uint FUN_0c088b80(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  bool bVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined1 auStack_48 [28];
  
  bVar1 = *(byte *)(param_1 + 0xc);
  uVar10 = (uint)bVar1;
  if (uVar10 == 0x10) {
    uVar10 = FUN_0c08865c(*(undefined4 *)(param_1 + 0x10));
    return uVar10;
  }
  if (0x10 < uVar10) {
    if (uVar10 == 0x40) {
      piVar12 = *(int **)(param_1 + 8);
      if (param_2 == 0) {
        return 0;
      }
      if (*(int *)(param_2 + 0x14) == 0) {
        iVar7 = 1;
      }
      else {
        iVar7 = 2;
      }
      puVar6 = (undefined1 *)FUN_0c083062(param_2,iVar7 + 1);
      if (puVar6 == (undefined1 *)0x0) {
        return 0;
      }
      *puVar6 = 0x7b;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
      if (*(int *)(param_2 + 0x14) != 0) {
        puVar6[1] = 10;
      }
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar7;
      for (; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
        if (*(int *)(param_2 + 0x14) != 0) {
          puVar9 = (undefined1 *)FUN_0c083062(param_2,*(undefined4 *)(param_2 + 0xc));
          puVar6 = puVar9;
          if (puVar9 == (undefined1 *)0x0) {
            return 0;
          }
          for (; (uint)((int)puVar6 - (int)puVar9) < *(uint *)(param_2 + 0xc); puVar6 = puVar6 + 1)
          {
            *puVar6 = 9;
          }
          *(uint *)(param_2 + 8) = *(int *)(param_2 + 8) + *(uint *)(param_2 + 0xc);
        }
        iVar7 = FUN_0c08865c(piVar12[10],param_2);
        if (iVar7 == 0) {
          return 0;
        }
        FUN_0c08315c(param_2);
        if (*(int *)(param_2 + 0x14) == 0) {
          iVar7 = 1;
        }
        else {
          iVar7 = 2;
        }
        puVar6 = (undefined1 *)FUN_0c083062(param_2,iVar7);
        if (puVar6 == (undefined1 *)0x0) {
          return 0;
        }
        *puVar6 = 0x3a;
        if (*(int *)(param_2 + 0x14) != 0) {
          puVar6[1] = 9;
        }
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar7;
        iVar7 = FUN_0c088b80(piVar12,param_2);
        if (iVar7 == 0) {
          return 0;
        }
        FUN_0c08315c(param_2);
        iVar7 = *piVar12;
        if (iVar7 != 0) {
          iVar7 = 1;
        }
        if (*(int *)(param_2 + 0x14) != 0) {
          iVar7 = iVar7 + 1;
        }
        puVar6 = (undefined1 *)FUN_0c083062(param_2,iVar7 + 1);
        if (puVar6 == (undefined1 *)0x0) {
          return 0;
        }
        puVar9 = puVar6;
        if (*piVar12 != 0) {
          puVar9 = puVar6 + 1;
          *puVar6 = 0x2c;
        }
        puVar6 = puVar9;
        if (*(int *)(param_2 + 0x14) != 0) {
          puVar6 = puVar9 + 1;
          *puVar9 = 10;
        }
        *puVar6 = 0;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar7;
      }
      if (*(int *)(param_2 + 0x14) == 0) {
        iVar7 = 2;
      }
      else {
        iVar7 = *(int *)(param_2 + 0xc) + 1;
      }
      puVar6 = (undefined1 *)FUN_0c083062(param_2,iVar7);
      if (puVar6 == (undefined1 *)0x0) {
        return 0;
      }
      puVar9 = puVar6;
      if (*(int *)(param_2 + 0x14) != 0) {
        for (; (uint)((int)puVar9 - (int)puVar6) < *(int *)(param_2 + 0xc) - 1U; puVar9 = puVar9 + 1
            ) {
          *puVar9 = 9;
        }
      }
      *puVar9 = 0x7d;
      puVar9[1] = 0;
    }
    else {
      if (uVar10 == 0x80) {
        if (*(int *)(param_1 + 0x10) == 0) {
          return 0;
        }
        iVar7 = func_0x0c434888();
        iVar5 = FUN_0c083062(param_2,iVar7 + 1);
        if (iVar5 != 0) {
          func_0x0c4349f0(iVar5,*(undefined4 *)(param_1 + 0x10),iVar7 + 1);
          return 1;
        }
        return 0;
      }
      if (uVar10 != 0x20) {
        return 0;
      }
      piVar12 = *(int **)(param_1 + 8);
      if (param_2 == 0) {
        return 0;
      }
      puVar6 = (undefined1 *)FUN_0c083062(param_2,1);
      if (puVar6 == (undefined1 *)0x0) {
        return 0;
      }
      *puVar6 = 0x5b;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
      for (; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
        iVar7 = FUN_0c088b80(piVar12,param_2);
        if (iVar7 == 0) {
          return 0;
        }
        FUN_0c08315c(param_2);
        if (*piVar12 != 0) {
          if (*(int *)(param_2 + 0x14) == 0) {
            iVar7 = 1;
          }
          else {
            iVar7 = 2;
          }
          puVar6 = (undefined1 *)FUN_0c083062(param_2,iVar7 + 1);
          if (puVar6 == (undefined1 *)0x0) {
            return 0;
          }
          *puVar6 = 0x2c;
          if (*(int *)(param_2 + 0x14) == 0) {
            puVar9 = puVar6 + 1;
          }
          else {
            puVar9 = puVar6 + 2;
            puVar6[1] = bVar1;
          }
          *puVar9 = 0;
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar7;
        }
      }
      puVar6 = (undefined1 *)FUN_0c083062(param_2,2);
      if (puVar6 == (undefined1 *)0x0) {
        return 0;
      }
      puVar6[1] = 0;
      *puVar6 = 0x5d;
    }
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -1;
    return 1;
  }
  switch(uVar10) {
  case 1:
    iVar7 = FUN_0c083062(param_2,6);
    if (iVar7 == 0) {
      return 0;
    }
    FUN_0c0669b4(iVar7,0x2c6af372);
    return uVar10;
  case 2:
    iVar7 = FUN_0c083062(param_2,5);
    if (iVar7 == 0) {
      return 0;
    }
    uVar13 = 0x2c68ec59;
    break;
  default:
    return 0;
  case 4:
    iVar7 = FUN_0c083062(param_2,5);
    if (iVar7 == 0) {
      return 0;
    }
    uVar13 = 0x2c6cce28;
    break;
  case 8:
    uVar13 = *(undefined4 *)(param_1 + 0x20);
    uVar10 = *(uint *)(param_1 + 0x24);
    uStack_4c = 0;
    func_0x0c4349c0(auStack_48,0,0x16);
    uStack_58 = 0;
    uStack_54 = 0;
    if (param_2 == 0) {
      return 0;
    }
    iVar7 = func_0x0c48660c(uVar13,uVar10,uVar13,uVar10);
    if (iVar7 == 0) {
      iVar7 = func_0x0c48660c(uVar13,uVar10 & 0x7fffffff,0xffffffff,0x7fefffff);
      if ((iVar7 != 0) ||
         (iVar7 = func_0x0c4865d0(uVar13,uVar10 & 0x7fffffff,0xffffffff,0x7fefffff), iVar7 != 0)) {
        uVar16 = func_0x0c48cd10(uVar13);
        iVar7 = func_0x0c4865a8(uVar13,uVar10,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
        if (iVar7 == 0) {
code_r0x0c088ce0:
          uVar3 = FUN_0c068300(&uStack_4c,0x2c5eb70b,uVar13,uVar10);
          iVar7 = CURL_SSLVERSION_TLSv1_2(&uStack_4c,0x2c5eb712,&uStack_58);
          uVar2 = uStack_54;
          uVar4 = uStack_58;
          if (iVar7 == 1) {
            uVar16 = func_0x0c48a3a4(uStack_58);
            uVar17 = func_0x0c48a3a4(uVar13);
            iVar7 = func_0x0c4865f8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                                    (int)((ulonglong)uVar17 >> 0x20));
            uVar15 = uVar13;
            if (iVar7 != 0) {
              uVar15 = uVar4;
            }
            uVar16 = func_0x0c48a3a4(uVar15);
            uVar4 = func_0x0c485d68(uVar4,uVar2,uVar13,uVar10);
            uVar17 = func_0x0c48a3a4(uVar4);
            uVar16 = func_0x0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x3cb00000);
            uStack_60 = (undefined4)uVar17;
            uStack_5c = (undefined4)((ulonglong)uVar17 >> 0x20);
            iVar7 = func_0x0c4865d0(uStack_60,uStack_5c,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20)
                                   );
            if (iVar7 != 0) goto code_r0x0c088c68;
          }
          uVar3 = FUN_0c068300(&uStack_4c,0x2c5eb716,uVar13,uVar10);
        }
        else {
          iVar5 = *(int *)(param_1 + 0x18);
          iVar11 = *(int *)(param_1 + 0x1c);
          iVar7 = (iVar11 + -0x80000000) - (uint)(iVar5 == 0);
          bVar14 = 0xfffffffd < iVar5 - 1U;
          if (iVar7 + 1U < (uint)bVar14) {
            uVar16 = func_0x0c48607c(iVar5,iVar11,iVar5 + 1,(iVar7 + 1) - (uint)!bVar14);
            iVar7 = func_0x0c4865a8(uVar13,uVar10,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
            if (iVar7 == 0) goto code_r0x0c088ce0;
          }
          uVar3 = FUN_0c068300(&uStack_4c,0x2c6af0c5,iVar5,iVar11);
        }
        goto code_r0x0c088c68;
      }
    }
    uVar3 = FUN_0c068300(&uStack_4c,0x2c6cce28);
code_r0x0c088c68:
    if (0x19 < uVar3) {
      return 0;
    }
    puVar6 = (undefined1 *)FUN_0c083062(param_2,uVar3 + 1);
    if (puVar6 != (undefined1 *)0x0) {
      puVar8 = &uStack_4c;
      for (puVar9 = puVar6; puVar6 + uVar3 != puVar9; puVar9 = puVar9 + 1) {
        *puVar9 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      puVar6[uVar3] = 0;
      *(uint *)(param_2 + 8) = *(int *)(param_2 + 8) + uVar3;
      return 1;
    }
    return 0;
  }
  FUN_0c0669b4(iVar7,uVar13);
  return 1;
}


