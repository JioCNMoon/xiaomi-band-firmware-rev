// FUN_0c910128 @ 0xc910128  (thumb)

uint FUN_0c910128(int param_1,uint *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uStack_64;
  int iStack_60;
  uint uStack_5c;
  undefined4 *puStack_58;
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  iVar6 = *(int *)(param_1 + 0x290);
  if (iVar6 == 0) {
    return 1;
  }
  uVar4 = (uint)(byte)*param_2;
  iVar3 = uVar4 << 0x1f;
  if (iVar3 < 0) {
    uVar1 = param_2[1];
    uVar10 = param_2[2];
    if (uVar1 < 0xb) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar1 << 1));
      uVar4 = (int)&uStack_2c + 1;
    }
    else {
      if (0xffffffef < uVar1) {
        uVar10 = heapcheck();
        uVar9 = *(uint *)(uVar10 + 0x54);
        uStack_64 = uStack_30;
        if (uVar9 == 0) {
          return uVar10;
        }
        uVar12 = (uVar4 * 0x5bd1e995 ^ uVar4 * 0x5bd1e995 >> 0x18) * 0x5bd1e995 ^
                 ((iVar3 * 0x5bd1e995 ^ (uint)(iVar3 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                 0xde8f4ca8) * 0x5bd1e995;
        uVar13 = (uVar12 ^ uVar12 >> 0xd) * 0x5bd1e995;
        uVar12 = uVar9 - 1;
        uVar13 = uVar13 ^ uVar13 >> 0xf;
        if ((uVar9 & uVar12) == 0) {
          uVar14 = uVar13 & uVar12;
        }
        else {
          uVar14 = uVar13;
          if (uVar9 <= uVar13) {
            uVar14 = uVar13 - uVar9 * (uVar13 / uVar9);
          }
        }
        piVar2 = *(int **)(*(int *)(uVar10 + 0x50) + uVar14 * 4);
        if (piVar2 == (int *)0x0) {
          return uVar10;
        }
        piVar2 = (int *)*piVar2;
        if (piVar2 == (int *)0x0) {
          return uVar10;
        }
        if ((uVar9 & uVar12) == 0) {
          do {
            if (uVar13 == piVar2[1]) {
              if (uVar4 == piVar2[3] && iVar3 == piVar2[2]) {
LAB_0c9102a6:
                puStack_58 = &uStack_64;
                iStack_60 = iVar3;
                uStack_5c = uVar4;
                iStack_4c = param_1;
                iStack_48 = iVar6;
                uStack_44 = uVar1;
                puStack_40 = (undefined1 *)&uStack_30;
                uVar4 = (*(code *)piVar2[6])(uVar10,&iStack_60);
                return uVar4;
              }
            }
            else if (uVar14 != (uVar12 & piVar2[1])) {
              return uVar10;
            }
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) {
              return uVar10;
            }
          } while( true );
        }
        uVar7 = piVar2[1];
        uVar12 = uVar10;
        if (uVar13 == uVar7) goto LAB_0c910296;
        do {
          if (uVar9 <= uVar7) {
            uVar7 = uVar7 - uVar9 * (uVar7 / uVar9);
          }
          if (uVar14 != uVar7) {
            return uVar12;
          }
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) {
              return uVar12;
            }
            uVar7 = piVar2[1];
            if (uVar13 != uVar7) break;
LAB_0c910296:
            uVar12 = piVar2[3];
            if (uVar4 == uVar12 && iVar3 == piVar2[2]) goto LAB_0c9102a6;
          }
        } while( true );
      }
      uVar9 = uVar1 + 0x10 & 0xfffffff0;
      uVar4 = FUN_0c689664(uVar9);
      uStack_2c = uVar9 | 1;
      uStack_28 = uVar1;
      uStack_24 = uVar4;
    }
    func_0x0ca00680(uVar4,uVar10,uVar1 + 1);
  }
  else {
    uStack_2c = *param_2;
    uStack_28 = param_2[1];
    uStack_24 = param_2[2];
  }
  uVar4 = FUN_0c863cd0(iVar6,&uStack_2c,(int)&uStack_30 + 3);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(uStack_24,uStack_2c & 0xfffffffe);
  }
  if ((((uVar4 != 0) && (iVar6 = *(int *)(*(int *)(param_1 + 0x290) + 0x20), iVar6 != 0)) &&
      (iVar3 = *(int *)(iVar6 + 0x44), 0 < iVar3)) && (iVar8 = *(int *)(iVar6 + 0x48), 0 < iVar8)) {
    iVar11 = *(int *)(param_1 + 0x274) * iVar8;
    iVar5 = *(int *)(param_1 + 0x278) * iVar3;
    if (iVar11 - iVar5 == 0 || iVar11 < iVar5) {
      uVar1 = (*(int *)(param_1 + 0x278) << 8) / iVar8;
    }
    else {
      uVar1 = (*(int *)(param_1 + 0x274) << 8) / iVar3;
    }
    uVar1 = uVar1 & 0xffff;
    if (uVar1 != *(uint *)(iVar6 + 0x50)) {
      if (uVar1 == 0) {
        uVar1 = 1;
      }
      func_0x0ca00968(iVar6,uVar1);
    }
  }
  return uVar4;
}


