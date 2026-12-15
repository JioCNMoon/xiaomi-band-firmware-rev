// FUN_0c3bf378 @ 0xc3bf378  (thumb)

byte * FUN_0c3bf378(int param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint extraout_r1;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  bool bVar11;
  
  if (param_2 == param_3) {
    return param_2;
  }
  uVar7 = *(undefined4 *)(param_1 + 0x24);
  iVar8 = *(int *)(param_1 + 0x10);
  pbVar2 = (byte *)FUN_0c3bf1b4();
  pbVar9 = pbVar2;
  if ((param_2 != pbVar2) && (param_3 != pbVar2)) {
    iVar8 = iVar8 + 1;
    iVar10 = *(int *)(param_1 + 0x10) + 1;
    pbVar9 = pbVar2 + 1;
    if (*pbVar2 == 0x2a) {
      FUN_0c3bc080(param_1,0,0xffffffff,uVar7,iVar8,iVar10,1);
    }
    else {
      bVar11 = param_3 != pbVar9;
      pbVar9 = pbVar2;
      if (((bVar11) && (*pbVar2 == 0x5c)) && (pbVar2[1] == 0x7b)) {
        pbVar9 = pbVar2 + 2;
        if (param_3 != pbVar9) {
          uVar3 = (uint)pbVar2[2];
          if ((uVar3 & 0xf8) == 0x30) goto LAB_0c3bf410;
          if ((uVar3 & 0xfe) == 0x38) goto LAB_0c3bf410;
        }
LAB_0c3bf40c:
        do {
          pbVar9 = (byte *)0xc3bf411;
          FUN_0ca47fd4();
          uVar3 = extraout_r1;
LAB_0c3bf410:
          iVar4 = uVar3 - 0x30;
          pbVar6 = pbVar2 + 3;
          while (pbVar1 = pbVar6, param_3 != pbVar1) {
            pbVar6 = pbVar1 + 1;
            uVar3 = (uint)*pbVar1;
            pbVar2 = pbVar1;
            if (((uVar3 & 0xf8) != 0x30) && ((uVar3 & 0xfe) != 0x38)) {
              if ((pbVar9 != pbVar1) && (param_3 != pbVar1)) {
                if (uVar3 == 0x2c) {
                  if (param_3 != pbVar6) {
                    uVar3 = (uint)pbVar1[1];
                    if (((uVar3 & 0xf8) != 0x30) && ((uVar3 & 0xfe) != 0x38)) {
                      iVar5 = -1;
                      goto LAB_0c3bf498;
                    }
                    pbVar6 = pbVar1 + 2;
                    iVar5 = uVar3 - 0x30;
                    pbVar2 = pbVar6;
                    if (param_3 != pbVar6) goto LAB_0c3bf4d8;
                  }
                }
                else if (((param_3 != pbVar6) && (uVar3 == 0x5c)) && (pbVar1[1] == 0x7d)) {
                  FUN_0c3bc080(param_1,iVar4,iVar4,uVar7,iVar8,iVar10,1);
                  return pbVar1 + 2;
                }
              }
              break;
            }
            if (0xccccccb < iVar4) break;
            iVar4 = (uVar3 - 0x30) + iVar4 * 10;
          }
        } while( true );
      }
    }
  }
  return pbVar9;
LAB_0c3bf4d8:
  pbVar2 = pbVar6 + 1;
  uVar3 = (uint)*pbVar6;
  if (((uVar3 & 0xf8) != 0x30) && ((uVar3 & 0xfe) != 0x38)) {
    if (param_3 != pbVar6) {
LAB_0c3bf498:
      if ((((param_3 != pbVar6 + 1) && (*pbVar6 == 0x5c)) && (pbVar6[1] == 0x7d)) &&
         ((iVar5 == -1 || (pbVar2 = pbVar6 + 2, iVar4 <= iVar5)))) {
        FUN_0c3bc080(param_1,iVar4,iVar5,uVar7,iVar8,iVar10,1);
        return pbVar6 + 2;
      }
    }
    goto LAB_0c3bf40c;
  }
  if ((0xccccccb < iVar5) ||
     (iVar5 = (uVar3 - 0x30) + iVar5 * 10, pbVar6 = pbVar2, param_3 == pbVar2)) goto LAB_0c3bf40c;
  goto LAB_0c3bf4d8;
}


