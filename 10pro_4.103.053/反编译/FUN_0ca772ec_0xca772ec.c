// FUN_0ca772ec @ 0xca772ec  (thumb)

undefined4 FUN_0ca772ec(int param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  byte *pbStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_30;
  int iStack_2c;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar8 = *(uint *)(param_1 + 0x80);
  pbVar1 = (byte *)(param_3 + -1);
  iStack_44 = 0;
  pbVar5 = (byte *)(param_4 + -1);
  while (uVar8 < 0x40) {
    pbVar1 = pbVar1 + 1;
    iStack_44 = iStack_44 + 1;
    pbVar5 = pbVar5 + 1;
    *pbVar5 = *pbVar1 ^ *(byte *)(param_1 + uVar8 + 0x40);
    uVar8 = *(int *)(param_1 + 0x80) + 1;
    *(uint *)(param_1 + 0x80) = uVar8;
    if (param_2 == iStack_44) {
      return 0;
    }
  }
  pbStack_4c = (byte *)(param_2 - iStack_44);
  if ((byte *)0x3f < pbStack_4c) {
    iStack_2c = iStack_44 + 0xc;
    iVar9 = ((uint)(pbStack_4c + -0x40) & 0xffffffc0) + iStack_44 + 0x40;
    iStack_30 = iStack_44 + 0x18;
    iVar3 = iStack_44 + 0x14;
    iVar6 = iStack_44 + 0x24;
    iVar10 = iStack_44 + 0x10;
    iVar13 = iStack_44 + 0x1c;
    iVar12 = iStack_44 + 0x20;
    iStack_40 = iStack_44 + 0x40;
    while( true ) {
      FUN_0ca76f2c(param_1,param_1 + 0x40);
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      *(uint *)(param_4 + iStack_44) = *(uint *)(param_3 + iStack_44) ^ *(uint *)(param_1 + 0x40);
      iVar4 = iStack_44 + param_3;
      iStack_44 = iStack_44 + param_4;
      *(uint *)(iStack_44 + 4) = *(uint *)(iVar4 + 4) ^ *(uint *)(param_1 + 0x44);
      *(uint *)(iStack_44 + 8) = *(uint *)(iVar4 + 8) ^ *(uint *)(param_1 + 0x48);
      *(uint *)(param_4 + iStack_2c) = *(uint *)(param_3 + iStack_2c) ^ *(uint *)(param_1 + 0x4c);
      iStack_2c = iStack_2c + 0x40;
      *(uint *)(param_4 + iVar10) = *(uint *)(param_3 + iVar10) ^ *(uint *)(param_1 + 0x50);
      iVar10 = iVar10 + 0x40;
      *(uint *)(param_4 + iVar3) = *(uint *)(param_3 + iVar3) ^ *(uint *)(param_1 + 0x54);
      iVar3 = iVar3 + 0x40;
      *(uint *)(param_4 + iStack_30) = *(uint *)(param_3 + iStack_30) ^ *(uint *)(param_1 + 0x58);
      iStack_30 = iStack_30 + 0x40;
      *(uint *)(param_4 + iVar13) = *(uint *)(param_3 + iVar13) ^ *(uint *)(param_1 + 0x5c);
      *(uint *)(iVar12 + param_4) = *(uint *)(iVar12 + param_3) ^ *(uint *)(param_1 + 0x60);
      iVar13 = iVar13 + 0x40;
      *(uint *)(iVar6 + param_4) = *(uint *)(iVar6 + param_3) ^ *(uint *)(param_1 + 100);
      iVar12 = iVar12 + 0x40;
      *(uint *)(iStack_44 + 0x28) = *(uint *)(iVar4 + 0x28) ^ *(uint *)(param_1 + 0x68);
      iVar6 = iVar6 + 0x40;
      *(uint *)(iStack_44 + 0x2c) = *(uint *)(iVar4 + 0x2c) ^ *(uint *)(param_1 + 0x6c);
      *(uint *)(iStack_44 + 0x30) = *(uint *)(iVar4 + 0x30) ^ *(uint *)(param_1 + 0x70);
      *(uint *)(iStack_44 + 0x34) = *(uint *)(iVar4 + 0x34) ^ *(uint *)(param_1 + 0x74);
      *(uint *)(iStack_44 + 0x38) = *(uint *)(iVar4 + 0x38) ^ *(uint *)(param_1 + 0x78);
      *(uint *)(iStack_44 + 0x3c) = *(uint *)(iVar4 + 0x3c) ^ *(uint *)(param_1 + 0x7c);
      if (iStack_40 == iVar9) break;
      iStack_44 = iStack_40;
      iStack_40 = iStack_40 + 0x40;
    }
    pbStack_4c = (byte *)((uint)pbStack_4c & 0x3f);
    iStack_44 = iVar9;
    if (pbStack_4c == (byte *)0x0) {
      return 0;
    }
  }
  iStack_48 = param_1 + 0x40;
  FUN_0ca76f2c(param_1,iStack_48);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  iVar6 = param_4 + iStack_44;
  iVar3 = param_3 + iStack_44;
  if (pbStack_4c < (byte *)0x4) {
    pbVar1 = (byte *)0x0;
  }
  else {
    pbVar5 = (byte *)0x4;
    do {
      pbVar1 = pbVar5;
      *(uint *)(pbVar1 + iVar6 + -4) =
           *(uint *)(pbVar1 + iVar3 + -4) ^ *(uint *)(pbVar1 + param_1 + 0x3c);
      pbVar5 = pbVar1 + 4;
    } while (pbVar1 + 4 <= pbStack_4c);
    if ((((uint)pbStack_4c & 3) == 0) || (pbStack_4c <= pbVar1)) goto LAB_0ca776cc;
    uVar8 = (int)pbStack_4c - (int)pbVar1;
    if ((3 < uVar8 - 1) &&
       (((pbVar1 + 1 <= pbStack_4c &&
         (iVar9 = param_4 + iStack_44,
         (byte *)0x2 < pbVar1 + (iVar9 - (int)(pbVar1 + param_1 + 0x41)))) &&
        ((byte *)0x2 < pbVar1 + (iVar9 - (int)(pbVar1 + param_3 + iStack_44 + 1)))))) {
      *(uint *)(pbVar1 + param_4 + iStack_44) =
           *(uint *)(pbVar1 + param_1 + 0x40) ^ *(uint *)(pbVar1 + param_3 + iStack_44);
      param_3 = param_3 + iStack_44;
      uVar11 = uVar8 >> 2;
      if (((((uVar11 != 1) &&
            (*(uint *)(pbVar1 + iVar9 + 4) =
                  *(uint *)(pbVar1 + param_1 + 0x44) ^ *(uint *)(pbVar1 + param_3 + 4), uVar11 != 2)
            ) && (*(uint *)(pbVar1 + iVar9 + 8) =
                       *(uint *)(pbVar1 + param_3 + 8) ^ *(uint *)(pbVar1 + param_1 + 0x48),
                 uVar11 != 3)) &&
          (((*(uint *)(pbVar1 + iVar9 + 0xc) =
                  *(uint *)(pbVar1 + param_3 + 0xc) ^ *(uint *)(pbVar1 + param_1 + 0x4c),
            uVar11 != 4 &&
            (*(uint *)(pbVar1 + iVar9 + 0x10) =
                  *(uint *)(pbVar1 + param_3 + 0x10) ^ *(uint *)(pbVar1 + param_1 + 0x50),
            uVar11 != 5)) &&
           (((*(uint *)(pbVar1 + iVar9 + 0x14) =
                   *(uint *)(pbVar1 + param_3 + 0x14) ^ *(uint *)(pbVar1 + param_1 + 0x54),
             uVar11 != 6 &&
             ((((*(uint *)(pbVar1 + iVar9 + 0x18) =
                      *(uint *)(pbVar1 + param_3 + 0x18) ^ *(uint *)(pbVar1 + param_1 + 0x58),
                uVar11 != 7 &&
                (*(uint *)(pbVar1 + iVar9 + 0x1c) =
                      *(uint *)(pbVar1 + param_3 + 0x1c) ^ *(uint *)(pbVar1 + param_1 + 0x5c),
                uVar11 != 8)) &&
               (*(uint *)(pbVar1 + iVar9 + 0x20) =
                     *(uint *)(pbVar1 + param_3 + 0x20) ^ *(uint *)(pbVar1 + param_1 + 0x60),
               uVar11 != 9)) &&
              ((*(uint *)(pbVar1 + iVar9 + 0x24) =
                     *(uint *)(pbVar1 + param_3 + 0x24) ^ *(uint *)(pbVar1 + param_1 + 100),
               uVar11 != 10 &&
               (*(uint *)(pbVar1 + iVar9 + 0x28) =
                     *(uint *)(pbVar1 + param_3 + 0x28) ^ *(uint *)(pbVar1 + param_1 + 0x68),
               uVar11 != 0xb)))))) &&
            (*(uint *)(pbVar1 + iVar9 + 0x2c) =
                  *(uint *)(pbVar1 + param_3 + 0x2c) ^ *(uint *)(pbVar1 + param_1 + 0x6c),
            uVar11 != 0xc)))))) &&
         ((*(uint *)(pbVar1 + iVar9 + 0x30) =
                *(uint *)(pbVar1 + param_3 + 0x30) ^ *(uint *)(pbVar1 + param_1 + 0x70),
          uVar11 != 0xd &&
          (*(uint *)(pbVar1 + iVar9 + 0x34) =
                *(uint *)(pbVar1 + param_3 + 0x34) ^ *(uint *)(pbVar1 + param_1 + 0x74),
          uVar11 != 0xe)))) {
        *(uint *)(pbVar1 + iVar9 + 0x38) =
             *(uint *)(pbVar1 + param_3 + 0x38) ^ *(uint *)(pbVar1 + param_1 + 0x78);
      }
      if ((uVar8 & 3) != 0) {
        uVar8 = uVar8 & 0xfffffffc;
        pbVar1[iVar6 + uVar8] = pbVar1[iVar3 + uVar8] ^ pbVar1[iStack_48 + uVar8];
        pbVar5 = pbVar1 + uVar8 + 1;
        if (pbVar5 < pbStack_4c) {
          pbVar1 = pbVar1 + uVar8 + 2;
          pbVar5[iVar6] = pbVar5[iStack_48] ^ pbVar5[iVar3];
          if (pbVar1 < pbStack_4c) {
            pbVar1[iVar6] = pbVar1[iVar3] ^ pbVar1[iStack_48];
          }
        }
      }
      goto LAB_0ca776cc;
    }
  }
  pbVar7 = pbVar1 + iVar6 + -1;
  pbVar5 = pbVar1 + param_1 + 0x3f;
  pbVar1 = pbVar1 + iVar3 + -1;
  do {
    pbVar5 = pbVar5 + 1;
    pbVar2 = pbVar1 + (2 - iVar3);
    pbVar7 = pbVar7 + 1;
    *pbVar7 = *pbVar5 ^ pbVar1[1];
    pbVar1 = pbVar1 + 1;
  } while (pbVar2 < pbStack_4c);
LAB_0ca776cc:
  *(byte **)(param_1 + 0x80) = pbStack_4c;
  return 0;
}


