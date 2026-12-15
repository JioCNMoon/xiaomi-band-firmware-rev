// FUN_0c94db52 @ 0xc94db52  (thumb)

int FUN_0c94db52(void)

{
  undefined4 *puVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  ushort *puVar7;
  undefined4 in_r3;
  
  puVar1 = (undefined4 *)FUN_0ca58054(0x1b8);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cce7fb4,0x2ce0d1ac,0x2cbd6e68);
    iVar2 = -0xc;
  }
  else {
    FUN_0ca42574(puVar1 + 0x2c);
    puVar1[0x2a] = puVar1 + 0x2a;
    puVar1[0x2b] = puVar1 + 0x2a;
    func_0x0c596e18(puVar1 + 0x1b,0xffffffff,0x3c);
    iVar2 = FUN_0c94c124(puVar1);
    if (iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cce7b50,0x2ce0d1ac,0x2cbd6e68,iVar2);
    }
    else {
      pbVar3 = (byte *)FUN_0c957e70(0x2cbd6c28);
      if (pbVar3 == (byte *)0x0) {
        FUN_0ca4ef40(3,0,0x2cce7fdc,0x2ce0cf78,0x2cbd6e68);
      }
      else if (*pbVar3 != 0) {
        iVar2 = 0;
        do {
          while( true ) {
            iVar5 = FUN_0c957e70(*(undefined4 *)(*(int *)(pbVar3 + 4) + iVar2 * 8 + 4));
            if ((iVar5 != 0) && (*(code **)(iVar5 + 4) != (code *)0x0)) break;
            FUN_0ca4ef40(3,0,0x2cce8018,0x2ce0cf78,0x2cbd6e68);
            iVar2 = iVar2 + 1;
            if ((int)(uint)*pbVar3 <= iVar2) goto LAB_0c94dbf8;
          }
          iVar4 = (**(code **)(iVar5 + 4))(iVar5,*(undefined2 *)(*(int *)(pbVar3 + 4) + iVar2 * 8));
          if (iVar4 != 0) {
            puVar1[0xf] = iVar5;
            if (*(code **)(iVar5 + 8) == (code *)0x0) {
              FUN_0ca4ef40(3,0,0x2cce7b74,0x2ce0cf68,0x2cbd6e68);
              iVar2 = -0x19;
            }
            else {
              iVar2 = (**(code **)(iVar5 + 8))(iVar5);
              if (-1 < iVar2) {
                iVar2 = FUN_0c94bba4(puVar1);
                if (iVar2 < 0) {
                  FUN_0ca4ef40(3,0,0x2cce7bc0,0x2ce0d1ac,0x2cbd6e68,iVar2);
                }
                else {
                  psVar6 = (short *)FUN_0c957e70(0x2cbd6ecc);
                  puVar1[0x10] = psVar6;
                  if (psVar6 == (short *)0x0) {
                    FUN_0ca4ef40(3,0,0x2cce8064,0x2ce0d1ac,0x2cbd6e68);
                    iVar2 = -0x3d;
                  }
                  else if ((*psVar6 == 0) || (*(int *)(psVar6 + 2) == 0)) {
                    FUN_0ca4ef40(3,0,0x2cce8098,0x2ce0d1ac,0x2cbd6e68);
                    iVar2 = -0x16;
                  }
                  else {
                    puVar7 = (ushort *)FUN_0c957e70(0x2cbd6edc);
                    puVar1[0x1a] = puVar7;
                    if (puVar7 == (ushort *)0x0) {
                      FUN_0ca4ef40(4,0,0x2cce80cc,0x2ce0d1ac,0x2cbd6e68,400,1000);
                    }
                    else if (puVar7[1] < *puVar7) {
                      puVar7[1] = 1000;
                      *(undefined2 *)puVar1[0x1a] = 400;
                      FUN_0ca4ef40(4,0,0x2cce811c,0x2ce0d1ac,0x2cbd6e68,400,1000);
                    }
                    puVar1[10] = puVar1[10] | 0x6006;
                    *puVar1 = 0xc94d419;
                    puVar1[4] = 0;
                    puVar1[5] = 0;
                    puVar1[1] = 0xc94ba3d;
                    puVar1[2] = 0xc94d82d;
                    puVar1[3] = 0xc94d6c1;
                    puVar1[6] = 0xc94d33d;
                    puVar1[7] = 0xc94c2c5;
                    puVar1[8] = 0xc94c26d;
                    puVar1[9] = 0xc94ce09;
                    iVar2 = FUN_0c9ec0e8(puVar1,in_r3,0xe);
                    if (-1 < iVar2) {
                      puVar1[0x6c] = 0x2cce81a4;
                      puVar1[0x6a] = 0xc94cc19;
                      puVar1[0x6b] = 0;
                      iVar2 = FUN_0c92a560(puVar1 + 0x6a);
                      if (iVar2 < 0) {
                        FUN_0ca4ef40(4,0,0x2cce81b8,0x2ce0d1ac,0x2cbd6e68,iVar2);
                      }
                      return 0;
                    }
                    FUN_0ca4ef40(3,0,0x2cce8174,0x2ce0d1ac,0x2cbd6e68,iVar2);
                  }
                }
                goto LAB_0c94dc0e;
              }
            }
            FUN_0ca4ef40(3,0,0x2cce7b9c,0x2ce0d1ac,0x2cbd6e68,iVar2);
            goto LAB_0c94dc0e;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)(uint)*pbVar3);
      }
LAB_0c94dbf8:
      puVar1[0xf] = 0;
      FUN_0ca4ef40(3,0,0x2cce8048,0x2ce0d1ac,0x2cbd6e68);
    }
    iVar2 = -0x13;
LAB_0c94dc0e:
    FUN_0ca57f88(puVar1);
  }
  return iVar2;
}


