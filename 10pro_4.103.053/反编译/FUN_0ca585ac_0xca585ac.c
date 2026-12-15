// FUN_0ca585ac @ 0xca585ac  (thumb)

int FUN_0ca585ac(int param_1,code *param_2)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  
  FUN_0ca42594(param_1 + 0x14);
  iVar10 = *(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x48) != 0) {
    while( true ) {
      uVar6 = *(uint *)(param_1 + 0x40);
      bVar3 = (byte)uVar6;
      bVar4 = (byte)(uVar6 >> 8);
      bVar5 = (byte)(uVar6 >> 0x10);
      bVar2 = (byte)(uVar6 >> 0x18);
      uVar9 = LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1)
                                       << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                    bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                      0x18 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
                      (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
                                       << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                    bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                      (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                       << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                    bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
      if (uVar6 == 0) {
        uVar9 = 0xffffffff;
      }
      *(undefined2 *)(param_1 + 0x50) = 0;
      if (uVar6 == 0) break;
      do {
        if (uVar9 == 4) {
          FUN_0ca42594(0x200ee8fc);
          iVar11 = 0;
LAB_0ca58624:
          iVar11 = FUN_0ca5ebd4(iVar11);
          if (iVar11 != 0) {
            if ((param_1 == *(int *)(iVar11 + 0x88)) &&
               (FUN_0ca5ef78(param_1,iVar11), *(short *)(param_1 + 0x50) != 0)) {
              iVar7 = FUN_0ca582f8(param_1);
              if (iVar7 == 0) {
                if (*(short *)(param_1 + 0x50) == 0) goto LAB_0ca58624;
                iVar7 = 1;
              }
              FUN_0ca42720(0x200ee8fc);
              goto LAB_0ca58668;
            }
            goto LAB_0ca58624;
          }
          FUN_0ca42720(0x200ee8fc);
          uVar6 = *(uint *)(param_1 + 0x40);
        }
        uVar6 = uVar6 & ~(1 << (uVar9 & 0xff));
        bVar3 = (byte)uVar6;
        bVar4 = (byte)(uVar6 >> 8);
        bVar5 = (byte)(uVar6 >> 0x10);
        bVar2 = (byte)(uVar6 >> 0x18);
        uVar9 = LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1)
                                         << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                      bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                        0x18 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                                bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                              bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                            bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
                        (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
                                         << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                      bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8
                        | (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                           bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                         bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                       bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
        if (uVar6 == 0) {
          uVar9 = 0xffffffff;
        }
        *(uint *)(param_1 + 0x40) = uVar6;
      } while (uVar6 != 0);
      iVar7 = 0;
LAB_0ca58668:
      uVar1 = *(ushort *)(param_1 + 0x50);
      if (uVar1 == 0) goto LAB_0ca586a6;
      uVar8 = *(ushort *)(param_1 + 0x52);
      if (*(ushort *)(param_1 + 0x52) < uVar1) {
        uVar8 = uVar1;
      }
      FUN_0ca54934(iVar10,*(undefined4 *)(param_1 + 0x44),uVar8,0);
      *(int *)(param_1 + 0x48) = iVar10;
      iVar7 = (*param_2)(param_1);
      iVar11 = *(int *)(param_1 + 0x48);
      if (((iVar11 != iVar10) && (iVar10 = iVar11, iVar11 == 0)) || (iVar10 = iVar11, iVar7 != 0))
      goto LAB_0ca586a6;
    }
    iVar7 = 0;
LAB_0ca586a6:
    FUN_0ca5c394(param_1);
    *(int *)(param_1 + 0x48) = iVar10;
    goto LAB_0ca586b2;
  }
  uVar6 = *(uint *)(param_1 + 0x40);
  *(undefined2 *)(param_1 + 0x50) = 0;
  bVar3 = (byte)uVar6;
  bVar4 = (byte)(uVar6 >> 8);
  bVar5 = (byte)(uVar6 >> 0x10);
  bVar2 = (byte)(uVar6 >> 0x18);
  iVar10 = LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1
                                   | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1)
                                 << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x18 |
                   (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1
                                   | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1)
                                 << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
                   (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1) << 1
                                   | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1)
                                 << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                   (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) << 1
                                   | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1)
                                 << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
  if (uVar6 == 0) {
    iVar10 = -1;
  }
  iVar10 = iVar10 + 1;
  if (uVar6 != 0) {
    if (param_2 == (code *)0x0) {
      do {
        if (iVar10 == 5) {
          FUN_0ca42594(0x200ee8fc);
          iVar11 = 0;
          while (iVar11 = FUN_0ca5ebd4(iVar11), iVar11 != 0) {
            if (((param_1 == *(int *)(iVar11 + 0x88)) &&
                (FUN_0ca5ef78(param_1,iVar11), *(short *)(param_1 + 0x50) != 0)) &&
               (iVar7 = FUN_0ca582f8(param_1), iVar7 != 0)) goto LAB_0ca5876c;
          }
          FUN_0ca42720(0x200ee8fc);
          uVar6 = *(uint *)(param_1 + 0x40);
        }
        uVar6 = uVar6 & ~(1 << (iVar10 - 1U & 0xff));
        bVar3 = (byte)uVar6;
        bVar4 = (byte)(uVar6 >> 8);
        bVar5 = (byte)(uVar6 >> 0x10);
        bVar2 = (byte)(uVar6 >> 0x18);
        iVar10 = LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1
                                          ) << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                       bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                                 bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                               bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                             bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1
                                          ) << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                       bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                         8 | (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                              bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                            bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                          bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
        if (uVar6 == 0) {
          iVar10 = -1;
        }
        *(uint *)(param_1 + 0x40) = uVar6;
        iVar10 = iVar10 + 1;
      } while (uVar6 != 0);
    }
    else {
      do {
        if (iVar10 == 5) {
          FUN_0ca42594(0x200ee8fc);
          iVar11 = 0;
          while (iVar11 = FUN_0ca5ebd4(iVar11), iVar11 != 0) {
            if (((param_1 == *(int *)(iVar11 + 0x88)) &&
                (FUN_0ca5ef78(param_1,iVar11), *(short *)(param_1 + 0x50) != 0)) &&
               ((iVar7 = FUN_0ca582f8(param_1), iVar7 != 0 ||
                ((*(short *)(param_1 + 0x50) != 0 && (iVar7 = (*param_2)(param_1), iVar7 != 0))))))
            goto LAB_0ca5876c;
          }
          FUN_0ca42720(0x200ee8fc);
          uVar6 = *(uint *)(param_1 + 0x40);
        }
        uVar6 = uVar6 & ~(1 << (iVar10 - 1U & 0xff));
        bVar3 = (byte)uVar6;
        bVar4 = (byte)(uVar6 >> 8);
        bVar5 = (byte)(uVar6 >> 0x10);
        bVar2 = (byte)(uVar6 >> 0x18);
        iVar10 = LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1
                                          ) << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                       bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                                 bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                               bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                             bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1
                                          ) << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                       bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                         8 | (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                              bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                            bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                          bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
        if (uVar6 == 0) {
          iVar10 = -1;
        }
        *(uint *)(param_1 + 0x40) = uVar6;
        iVar10 = iVar10 + 1;
      } while (uVar6 != 0);
    }
  }
  iVar7 = 0;
  goto LAB_0ca587e4;
LAB_0ca5876c:
  FUN_0ca42720(0x200ee8fc);
LAB_0ca587e4:
  FUN_0ca5c394(param_1);
LAB_0ca586b2:
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffef;
  FUN_0ca42720(param_1 + 0x14);
  return iVar7;
}


