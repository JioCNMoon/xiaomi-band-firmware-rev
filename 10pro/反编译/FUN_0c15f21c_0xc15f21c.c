// FUN_0c15f21c @ 0xc15f21c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c15f21c(void)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  
  pbVar2 = pbRam200f71b4;
  if (pbRam200f71b4 == (byte *)0x0) {
    return 0;
  }
  if ((pbRam200f71b4 < (byte *)0x200ff638) || ((byte *)0x200ff750 < pbRam200f71b4)) {
    return 2;
  }
  uVar3 = func_0x0c4c8818();
  uVar10 = (uint)*pbVar2;
  switch(uVar10) {
  case 1:
    goto code_r0x0c174250;
  case 2:
    if (pbRam200ff768 == pbVar2) {
      uVar10 = func_0x0c4c86a8();
      if (uVar10 <= *(uint *)(pbRam200ff768 + 8)) goto code_r0x0c1741ee;
      if (uVar10 == 1) goto code_r0x0c1741ee;
      func_0x0c4c83c0(0x12,0x2ccd00f6,uVar10);
      uVar5 = 0x1d6;
      uVar6 = _FUN_0c1742d8;
    }
    else {
      if (pbRam200ff768 != (byte *)0x0) {
        pbVar11 = pbRam200ff768;
        for (pbVar7 = *(byte **)(pbRam200ff768 + 4); pbVar7 != (byte *)0x0;
            pbVar7 = *(byte **)(pbVar7 + 4)) {
          if (pbVar7 == pbVar2) {
            iVar9 = *(int *)(pbVar2 + 4);
            *(int *)(pbVar11 + 4) = iVar9;
            pbVar11 = pbRam200ff768;
            if (iVar9 != 0) {
              *(int *)(iVar9 + 8) = *(int *)(iVar9 + 8) + *(int *)(pbVar2 + 8);
              pbVar11 = pbRam200ff768;
            }
            goto code_r0x0c174248;
          }
          pbVar11 = pbVar7;
        }
      }
      func_0x0c4c83c0(0x12,0x2ccd017a,pbVar2);
      uVar5 = 0x207;
      uVar6 = 0x2ccd01b9;
    }
code_r0x0c1741e8:
    while( true ) {
      FUN_0c124180(0x2ccdb087,uVar5,uVar6);
code_r0x0c1741ee:
      func_0x0c4c8300();
      pbVar11 = *(byte **)(pbRam200ff768 + 4);
      if (pbVar11 == (byte *)0x0) goto code_r0x0c174248;
      if (uVar10 != 0) {
        *(uint *)(pbVar11 + 8) = *(int *)(pbVar11 + 8) + uVar10;
        goto code_r0x0c17423e;
      }
      uVar4 = func_0x0c4c8cc0();
      uVar8 = *(uint *)(pbRam200ff768 + 8);
      if (uVar8 <= uVar4 + 1) break;
      func_0x0c4c83c0(0x12,0x2ccd011f,uVar4);
      uVar5 = 0x1de;
      uVar6 = 0x2ccd014c;
    }
    uVar10 = 0;
    pbVar7 = pbVar11;
    if (uVar8 < uVar4) {
      uVar10 = uVar4 - uVar8;
    }
    do {
      uVar4 = *(uint *)(pbVar7 + 8);
      if (uVar10 < uVar4) {
        *(uint *)(pbVar7 + 8) = uVar4 - uVar10;
        break;
      }
      pbVar7[8] = 0;
      pbVar7[9] = 0;
      pbVar7[10] = 0;
      pbVar7[0xb] = 0;
      pbVar1 = pbVar7 + 4;
      uVar10 = uVar10 - uVar4;
      pbVar7 = *(byte **)pbVar1;
    } while (*(byte **)pbVar1 != (byte *)0x0);
code_r0x0c17423e:
    func_0x0c4c8c10(*(undefined4 *)(pbVar11 + 8));
    break;
  case 3:
    if (pbRam200ff76c != pbVar2) {
      if (pbRam200ff76c != (byte *)0x0) {
        pbVar11 = pbRam200ff76c;
        for (pbVar7 = *(byte **)(pbRam200ff76c + 4); pbVar7 != (byte *)0x0;
            pbVar7 = *(byte **)(pbVar7 + 4)) {
          if (pbVar7 == pbVar2) {
            *(undefined4 *)(pbVar11 + 4) = *(undefined4 *)(pbVar2 + 4);
            pbVar11 = pbRam200ff768;
            goto code_r0x0c174248;
          }
          pbVar11 = pbVar7;
        }
      }
      func_0x0c4c83c0(0x12,0x2ccd01cd,pbVar2);
      uVar5 = 0x21d;
      uVar6 = 0x2ccd01b9;
      goto code_r0x0c1741e8;
    }
    pbRam200ff76c = *(byte **)(pbVar2 + 4);
    pbVar11 = pbRam200ff768;
    break;
  case 4:
    goto code_r0x0c1741b0;
  default:
    uVar10 = 3;
    goto code_r0x0c1741b0;
  }
code_r0x0c174248:
  pbRam200ff768 = pbVar11;
  *pbVar2 = 1;
  pbVar2[4] = 0;
  pbVar2[5] = 0;
  pbVar2[6] = 0;
  pbVar2[7] = 0;
code_r0x0c174250:
  uVar10 = 0;
code_r0x0c1741b0:
  func_0x0c4c8bb0(uVar3);
  return uVar10;
}


