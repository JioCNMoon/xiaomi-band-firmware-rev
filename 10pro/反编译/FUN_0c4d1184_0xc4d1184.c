// FUN_0c4d1184 @ 0xc4d1184  (thumb)

int FUN_0c4d1184(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  
  iVar1 = func_0x0c4c81d8();
  if (iVar1 != 0) {
    iVar15 = 0;
    do {
      iVar2 = func_0x0c4c86e0(param_1,iVar15);
      if (iVar2 != 0) {
        iVar3 = func_0x0c4c8468(iVar2,0x2cd2ce24);
        if (iVar3 != 0) {
          return iVar2;
        }
        iVar3 = func_0x0c4c81d8(iVar2);
        if (iVar3 != 0) {
          iVar13 = 0;
          do {
            iVar4 = func_0x0c4c86e0(iVar2,iVar13);
            if (iVar4 != 0) {
              iVar5 = func_0x0c4c8468(iVar4,0x2cd2ce24);
              if (iVar5 != 0) {
                return iVar4;
              }
              iVar5 = func_0x0c4c81d8(iVar4);
              if (iVar5 != 0) {
                iVar14 = 0;
                do {
                  iVar6 = func_0x0c4c86e0(iVar4,iVar14);
                  if (iVar6 != 0) {
                    iVar7 = func_0x0c4c8468(iVar6,0x2cd2ce24);
                    if (iVar7 != 0) {
                      return iVar6;
                    }
                    iVar7 = func_0x0c4c81d8(iVar6);
                    if (iVar7 != 0) {
                      iVar16 = 0;
                      do {
                        iVar8 = func_0x0c4c86e0(iVar6,iVar16);
                        if (iVar8 != 0) {
                          iVar9 = func_0x0c4c8468(iVar8,0x2cd2ce24);
                          if (iVar9 != 0) {
                            return iVar8;
                          }
                          iVar10 = func_0x0c4c81d8(iVar8);
                          iVar9 = 0;
                          if (iVar10 != 0) {
                            do {
                              iVar11 = func_0x0c4c86e0(iVar8,iVar9);
                              if (iVar11 != 0) {
                                iVar12 = func_0x0c4c8468(iVar11,0x2cd2ce24);
                                if (iVar12 != 0) {
                                  return iVar11;
                                }
                                iVar11 = FUN_0c4d1184(iVar11);
                                if (iVar11 != 0) {
                                  return iVar11;
                                }
                              }
                              iVar9 = iVar9 + 1;
                            } while (iVar10 != iVar9);
                          }
                        }
                        iVar16 = iVar16 + 1;
                      } while (iVar7 != iVar16);
                    }
                  }
                  iVar14 = iVar14 + 1;
                } while (iVar5 != iVar14);
              }
            }
            iVar13 = iVar13 + 1;
          } while (iVar3 != iVar13);
        }
      }
      iVar15 = iVar15 + 1;
    } while (iVar1 != iVar15);
  }
  return 0;
}


