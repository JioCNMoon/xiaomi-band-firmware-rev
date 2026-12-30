// FUN_0c9834e0 @ 0xc9834e0  (thumb)

void FUN_0c9834e0(undefined4 *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  uint uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  
  uVar12 = uRam2013df50;
  do {
    uRam2013df50 = uVar12;
    iVar4 = FUN_0c11129c(*param_1,&uStack_38,4);
    if ((iVar4 < 1) || (uVar7 = uRam2013df50 ^ uStack_38, uRam2013df50 == uStack_38)) {
      return;
    }
    uVar10 = 0;
    iVar14 = 0x2013e628;
    uVar8 = uVar7;
    uVar12 = uStack_38;
    puVar13 = (uint *)0x2013e910;
    do {
      uVar11 = *puVar13;
      if ((uVar11 & uVar7) != 0) {
        bVar1 = *(byte *)(iVar14 + -4);
        uVar3 = (undefined1)uVar10;
        uVar5 = func_0x0ca00be0(iVar4,uVar8);
        iVar4 = (uVar10 * 0x19 + (uint)bVar1) * 8;
        *(bool *)(iVar4 + 0x2013e5f4) = (uVar11 & uVar12) != 0;
        *(undefined4 *)(iVar4 + 0x2013e5f8) = uVar5;
        bVar2 = *(byte *)(iVar14 + -4);
        uVar12 = (uint)bVar2;
        iVar9 = uVar10 << 2;
        if (*(char *)((uVar10 * 0x19 + uVar12) * 8 + 0x2013e5f4) == '\0') {
          if (*(char *)(iVar14 + -3) != '\0') {
            *(undefined1 *)(iVar14 + -3) = 0;
            FUN_0c2239dc(iVar14);
          }
          uStack_30 = 2;
          uStack_2e = 0;
          uStack_2c = 0;
          uStack_34 = CONCAT13(uVar3,2);
          bRam2013e920 = bRam2013e920 & ~(byte)(1 << (uVar10 & 0xff));
          uStack_2a = 0;
          uStack_2d = uVar3;
          iVar4 = FUN_0c144230(uRam200eb478,&uStack_34,4);
          if (iVar4 < 0) {
            puVar6 = (undefined4 *)FUN_0c1245bc();
            iVar4 = FUN_0c130d20(3,0x2ccaa108,0x2cb2f858,0x2cdb97b0,iVar4,*puVar6,param_1,iVar9);
          }
          if (*(int *)(iVar14 + 0x88) == 0) {
            uStack_2e = 0;
            uStack_2c = 0;
            uStack_30 = 3;
            uStack_34 = CONCAT13(uVar3,3);
            uStack_2a = 0;
            uStack_2d = uVar3;
            iVar4 = FUN_0c144230(uRam200eb478,&uStack_34,4);
            if (iVar4 < 0) {
              puVar6 = (undefined4 *)FUN_0c1245bc();
              FUN_0c130d20(3,0x2ccaa108,0x2cb2f858,0x2cdb97b0,iVar4,*puVar6);
            }
            iVar4 = (uVar12 + 1) * -0x55555555;
            if ((uint)(*(int *)((uVar10 * 0x19 + uVar12) * 8 + 0x2013e5f8) -
                      *(int *)(((uVar12 + 1) % 6 + uVar10 * 0x19) * 8 + 0x2013e5f8)) < 900) {
              if (uVar12 == 0) {
                *(byte *)(iVar14 + -0x2c) = bVar2;
                *(undefined4 *)(iVar14 + -0x28) = 0;
                *(byte *)(iVar14 + -0x24) = bVar2;
                *(undefined4 *)(iVar14 + -0x20) = 0;
                *(byte *)(iVar14 + -0x1c) = bVar2;
                *(undefined4 *)(iVar14 + -0x18) = 0;
                *(byte *)(iVar14 + -0x14) = bVar2;
                *(undefined4 *)(iVar14 + -0x10) = 0;
              }
              else {
                *(undefined1 *)(iVar14 + -0x34) = 0;
                *(undefined4 *)(iVar14 + -0x30) = 0;
                if (uVar12 == 1) {
                  *(undefined1 *)(iVar14 + -0x24) = 0;
                  *(undefined4 *)(iVar14 + -0x20) = 0;
                  *(undefined1 *)(iVar14 + -0x1c) = 0;
                  *(undefined4 *)(iVar14 + -0x18) = 0;
                  *(undefined1 *)(iVar14 + -0x14) = 0;
                  *(undefined4 *)(iVar14 + -0x10) = 0;
                }
                else {
                  *(undefined1 *)(iVar14 + -0x2c) = 0;
                  *(undefined4 *)(iVar14 + -0x28) = 0;
                  if (uVar12 == 2) {
                    *(undefined1 *)(iVar14 + -0x1c) = 0;
                    *(undefined4 *)(iVar14 + -0x18) = 0;
                    *(undefined1 *)(iVar14 + -0x14) = 0;
                    *(undefined4 *)(iVar14 + -0x10) = 0;
                  }
                  else {
                    *(undefined1 *)(iVar14 + -0x24) = 0;
                    *(undefined4 *)(iVar14 + -0x20) = 0;
                    if (uVar12 == 3) {
                      *(undefined1 *)(iVar14 + -0x14) = 0;
                      *(undefined4 *)(iVar14 + -0x10) = 0;
                    }
                    else {
                      *(undefined1 *)(iVar14 + -0x1c) = 0;
                      *(undefined4 *)(iVar14 + -0x18) = 0;
                      if (uVar12 != 4) {
                        *(undefined1 *)(iVar14 + -0x14) = 0;
                        *(undefined4 *)(iVar14 + -0x10) = 0;
                        if (uVar12 == 5) goto LAB_0c9835ce;
                      }
                    }
                  }
                }
              }
              *(undefined1 *)(iVar14 + -0xc) = 0;
              *(undefined4 *)(iVar14 + -8) = 0;
            }
          }
          else {
            *(undefined4 *)(iVar14 + 0x88) = 0;
          }
        }
        else {
          uStack_30 = 1;
          uStack_2e = 0;
          uStack_2c = 0;
          uStack_34 = CONCAT13(uVar3,1);
          uStack_2a = 0;
          uStack_2d = uVar3;
          iVar4 = FUN_0c144230(uRam200eb478,&uStack_34,4);
          if (iVar4 < 0) {
            puVar6 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(3,0x2ccaa108,0x2cb2f858,0x2cdb97b0,iVar4,*puVar6);
          }
          *(byte *)(iVar14 + 0x8c) = bVar2;
          uVar5 = uRam2013e928;
          *(undefined1 *)(iVar14 + -3) = 1;
          FUN_0c21bd0c(uVar5);
          iVar4 = FUN_0c223b84(iVar14,&UNK_0ca437e5,100,0,100,0);
        }
LAB_0c9835ce:
        uVar12 = bVar1 + 1;
        uVar8 = uVar12 * -0x55555555;
        *(char *)(iVar14 + -4) = (char)uVar12 + (char)(uVar12 / 6) * -6;
        uVar12 = uStack_38;
      }
      uVar10 = uVar10 + 1;
      iVar14 = iVar14 + 200;
      puVar13 = puVar13 + 1;
    } while (uVar10 != 4);
  } while( true );
}


