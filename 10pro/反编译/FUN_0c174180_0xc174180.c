// FUN_0c174180 @ 0xc174180  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c174180(byte *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  
  if ((param_1 < (byte *)0x200ff638) || ((byte *)0x200ff750 < param_1)) {
    return 2;
  }
  uVar2 = func_0x0c4c8818();
  uVar9 = (uint)*param_1;
  switch(uVar9) {
  case 1:
    goto code_r0x0c174250;
  case 2:
    if (pbRam200ff768 == param_1) {
      uVar9 = func_0x0c4c86a8();
      if (uVar9 <= *(uint *)(pbRam200ff768 + 8)) goto code_r0x0c1741ee;
      if (uVar9 == 1) goto code_r0x0c1741ee;
      func_0x0c4c83c0(0x12,0x2ccd00f6,uVar9);
      uVar4 = 0x1d6;
      uVar5 = _FUN_0c1742d8;
    }
    else {
      if (pbRam200ff768 != (byte *)0x0) {
        pbVar10 = pbRam200ff768;
        for (pbVar6 = *(byte **)(pbRam200ff768 + 4); pbVar6 != (byte *)0x0;
            pbVar6 = *(byte **)(pbVar6 + 4)) {
          if (pbVar6 == param_1) {
            iVar8 = *(int *)(param_1 + 4);
            *(int *)(pbVar10 + 4) = iVar8;
            pbVar10 = pbRam200ff768;
            if (iVar8 != 0) {
              *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + *(int *)(param_1 + 8);
              pbVar10 = pbRam200ff768;
            }
            goto code_r0x0c174248;
          }
          pbVar10 = pbVar6;
        }
      }
      func_0x0c4c83c0(0x12,0x2ccd017a,param_1);
      uVar4 = 0x207;
      uVar5 = 0x2ccd01b9;
    }
code_r0x0c1741e8:
    while( true ) {
      FUN_0c124180(0x2ccdb087,uVar4,uVar5);
code_r0x0c1741ee:
      func_0x0c4c8300();
      pbVar10 = *(byte **)(pbRam200ff768 + 4);
      if (pbVar10 == (byte *)0x0) goto code_r0x0c174248;
      if (uVar9 != 0) {
        *(uint *)(pbVar10 + 8) = *(int *)(pbVar10 + 8) + uVar9;
        goto code_r0x0c17423e;
      }
      uVar3 = func_0x0c4c8cc0();
      uVar7 = *(uint *)(pbRam200ff768 + 8);
      if (uVar7 <= uVar3 + 1) break;
      func_0x0c4c83c0(0x12,0x2ccd011f,uVar3);
      uVar4 = 0x1de;
      uVar5 = 0x2ccd014c;
    }
    uVar9 = 0;
    pbVar6 = pbVar10;
    if (uVar7 < uVar3) {
      uVar9 = uVar3 - uVar7;
    }
    do {
      uVar3 = *(uint *)(pbVar6 + 8);
      if (uVar9 < uVar3) {
        *(uint *)(pbVar6 + 8) = uVar3 - uVar9;
        break;
      }
      pbVar6[8] = 0;
      pbVar6[9] = 0;
      pbVar6[10] = 0;
      pbVar6[0xb] = 0;
      pbVar1 = pbVar6 + 4;
      uVar9 = uVar9 - uVar3;
      pbVar6 = *(byte **)pbVar1;
    } while (*(byte **)pbVar1 != (byte *)0x0);
code_r0x0c17423e:
    func_0x0c4c8c10(*(undefined4 *)(pbVar10 + 8));
    break;
  case 3:
    if (pbRam200ff76c != param_1) {
      if (pbRam200ff76c != (byte *)0x0) {
        pbVar10 = pbRam200ff76c;
        for (pbVar6 = *(byte **)(pbRam200ff76c + 4); pbVar6 != (byte *)0x0;
            pbVar6 = *(byte **)(pbVar6 + 4)) {
          if (pbVar6 == param_1) {
            *(undefined4 *)(pbVar10 + 4) = *(undefined4 *)(param_1 + 4);
            pbVar10 = pbRam200ff768;
            goto code_r0x0c174248;
          }
          pbVar10 = pbVar6;
        }
      }
      func_0x0c4c83c0(0x12,0x2ccd01cd,param_1);
      uVar4 = 0x21d;
      uVar5 = 0x2ccd01b9;
      goto code_r0x0c1741e8;
    }
    pbRam200ff76c = *(byte **)(param_1 + 4);
    pbVar10 = pbRam200ff768;
    break;
  case 4:
    goto code_r0x0c1741b0;
  default:
    uVar9 = 3;
    goto code_r0x0c1741b0;
  }
code_r0x0c174248:
  pbRam200ff768 = pbVar10;
  *param_1 = 1;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
code_r0x0c174250:
  uVar9 = 0;
code_r0x0c1741b0:
  func_0x0c4c8bb0(uVar2);
  return uVar9;
}


