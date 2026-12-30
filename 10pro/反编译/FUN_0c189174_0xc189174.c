// FUN_0c189174 @ 0xc189174  (thumb)

int FUN_0c189174(int param_1,int param_2,uint param_3,int param_4,uint param_5,uint *param_6)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puStack_58;
  int iStack_54;
  undefined1 auStack_50 [4];
  uint uStack_4c;
  undefined4 uStack_48;
  uint uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if ((*(int *)(param_1 + 0x78) << 0x1b < 0) ||
     (((*(int *)(param_1 + 0x6c) != 0 &&
       (*(uint *)(param_1 + 100) < *(int *)(param_1 + 0x70) + param_3)) || (param_5 < param_3)))) {
    iVar6 = -0xd;
  }
  else {
    *param_6 = param_3;
    if (param_3 != 0) {
      do {
        bVar1 = *(byte *)(param_1 + 0x75);
        uVar9 = *(uint *)(param_1 + 0x70) & 0xf;
        uVar8 = 0x10 - uVar9;
        if (param_3 <= 0x10 - uVar9) {
          uVar8 = param_3;
        }
        uVar10 = bVar1 & 0xfd;
        *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) + uVar8;
        if (uVar10 == 1) {
          iVar6 = param_1 + uVar9;
          if (uVar8 < 4) {
            uVar10 = 0;
LAB_0c18922c:
            *(byte *)(iVar6 + uVar10) = *(byte *)(param_2 + uVar10) ^ *(byte *)(iVar6 + uVar10);
            uVar7 = uVar10 + 1;
            if (uVar7 < uVar8) {
              *(byte *)(iVar6 + uVar7) = *(byte *)(param_2 + uVar7) ^ *(byte *)(iVar6 + uVar7);
              uVar7 = uVar10 + 2;
              if (uVar7 < uVar8) {
                uVar10 = uVar10 + 3;
                *(byte *)(iVar6 + uVar7) = *(byte *)(param_2 + uVar7) ^ *(byte *)(iVar6 + uVar7);
                if (uVar10 < uVar8) {
                  *(byte *)(iVar6 + uVar10) =
                       *(byte *)(param_2 + uVar10) ^ *(byte *)(iVar6 + uVar10);
                }
              }
            }
          }
          else {
            uVar7 = 4;
            do {
              uVar10 = uVar7;
              *(uint *)(iVar6 + -4 + uVar10) =
                   *(uint *)(param_2 + uVar10 + -4) ^ *(uint *)(iVar6 + -4 + uVar10);
              uVar7 = uVar10 + 4;
            } while (uVar10 + 4 <= uVar8);
            if (uVar10 < uVar8) goto LAB_0c18922c;
          }
          if (((uVar9 + uVar8 == 0x10) || (*(int *)(param_1 + 0x70) == *(int *)(param_1 + 100))) &&
             (iVar6 = FUN_0c18a7f8(param_1 + 0x20,param_1,0x10,param_1,auStack_50), iVar6 != 0)) {
LAB_0c1894f0:
            *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x10;
          }
          else {
            iStack_54 = param_1 + 0x20;
            uStack_38 = 0;
            uStack_34 = 0;
            uStack_30 = 0;
            uStack_2c = 0;
            uStack_4c = 0;
            iVar6 = FUN_0c18a7f8(iStack_54,param_1 + 0x10,0x10,&uStack_38,&uStack_4c);
            if (iVar6 == 0) {
              iVar6 = uVar9 - 0x38;
              uVar10 = 0;
              if (uVar8 < 4) {
LAB_0c1892e0:
                *(byte *)(param_4 + uVar10) =
                     *(byte *)(param_2 + uVar10) ^
                     *(byte *)((int)&uStack_38 + uVar10 + iVar6 + 0x38);
                uVar7 = uVar10 + 1;
                if (uVar7 < uVar8) {
                  *(byte *)(param_4 + uVar7) =
                       *(byte *)(param_2 + uVar7) ^
                       *(byte *)((int)&uStack_38 + uVar7 + iVar6 + 0x38);
                  uVar7 = uVar10 + 2;
                  if (uVar7 < uVar8) {
                    uVar10 = uVar10 + 3;
                    *(byte *)(param_4 + uVar7) =
                         *(byte *)(param_2 + uVar7) ^
                         *(byte *)((int)&uStack_38 + uVar7 + iVar6 + 0x38);
                    if (uVar10 < uVar8) {
                      *(byte *)(param_4 + uVar10) =
                           *(byte *)(param_2 + uVar10) ^
                           *(byte *)((int)&uStack_38 + uVar10 + iVar6 + 0x38);
                    }
                  }
                }
              }
              else {
                uVar7 = 4;
                do {
                  uVar10 = uVar7;
                  *(uint *)(uVar10 + param_4 + -4) =
                       *(uint *)(param_2 + uVar10 + -4) ^
                       *(uint *)((int)&uStack_3c + uVar10 + iVar6 + 0x38);
                  uVar7 = uVar10 + 4;
                } while (uVar10 + 4 <= uVar8);
                if (uVar10 < uVar8) goto LAB_0c1892e0;
              }
              FUN_0c1996f0(&uStack_38,0x10);
              bVar1 = *(byte *)(param_1 + 0x75);
              uVar10 = bVar1 & 0xfd;
              goto joined_r0x0c189338;
            }
LAB_0c1894fc:
            *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x10;
            FUN_0c1996f0(&uStack_38);
          }
          goto LAB_0c189510;
        }
joined_r0x0c189338:
        if ((bVar1 & 0xfd) == 0) {
          iVar3 = param_1 + 0x20;
          uStack_4c = uVar10;
          uStack_38 = uVar10;
          uStack_34 = uVar10;
          uStack_30 = uVar10;
          uStack_2c = uVar10;
          iVar6 = FUN_0c18a7f8(iVar3,param_1 + 0x10,0x10,&uStack_38,&uStack_4c);
          if (iVar6 != 0) goto LAB_0c1894fc;
          iVar6 = uVar9 - 0x38;
          if (uVar8 < 4) {
LAB_0c189398:
            *(byte *)((int)&uStack_48 + uVar10) =
                 *(byte *)(param_2 + uVar10) ^ *(byte *)((int)&uStack_38 + uVar10 + iVar6 + 0x38);
            uVar7 = uVar10 + 1;
            if (uVar7 < uVar8) {
              *(byte *)((int)&uStack_48 + uVar10 + 1) =
                   *(byte *)(param_2 + uVar7) ^ *(byte *)((int)&uStack_38 + uVar7 + iVar6 + 0x38);
              uVar7 = uVar10 + 2;
              if (uVar7 < uVar8) {
                uVar11 = uVar10 + 3;
                *(byte *)((int)&uStack_48 + uVar10 + 2) =
                     *(byte *)(param_2 + uVar7) ^ *(byte *)((int)&uStack_38 + uVar7 + iVar6 + 0x38);
                if (uVar11 < uVar8) {
                  *(byte *)((int)&uStack_48 + uVar10 + 3) =
                       *(byte *)(param_2 + uVar11) ^
                       *(byte *)((int)&uStack_38 + uVar11 + iVar6 + 0x38);
                  FUN_0c1996f0(&uStack_38,0x10);
                  goto LAB_0c18941c;
                }
              }
            }
            FUN_0c1996f0(&uStack_38,0x10);
            if (3 < uVar8) goto LAB_0c18941c;
            uVar10 = 0;
LAB_0c18943e:
            iVar6 = param_1 + uVar9;
            *(byte *)(iVar6 + uVar10) =
                 *(byte *)((int)&uStack_48 + uVar10) ^ *(byte *)(iVar6 + uVar10);
            uVar7 = uVar10 + 1;
            if (uVar7 < uVar8) {
              *(byte *)(iVar6 + uVar7) =
                   *(byte *)((int)&uStack_48 + uVar10 + 1) ^ *(byte *)(iVar6 + uVar7);
              uVar7 = uVar10 + 2;
              if (uVar7 < uVar8) {
                uVar11 = uVar10 + 3;
                *(byte *)(iVar6 + uVar7) =
                     *(byte *)((int)&uStack_48 + uVar10 + 2) ^ *(byte *)(iVar6 + uVar7);
                if (uVar11 < uVar8) {
                  *(byte *)(iVar6 + uVar11) =
                       *(byte *)((int)&uStack_48 + uVar10 + 3) ^ *(byte *)(iVar6 + uVar11);
                }
              }
            }
          }
          else {
            puVar4 = &uStack_48;
            uVar7 = 4;
            do {
              uVar10 = uVar7;
              *puVar4 = *(uint *)(param_2 + uVar10 + -4) ^
                        *(uint *)((int)&uStack_3c + uVar10 + iVar6 + 0x38);
              puVar4 = puVar4 + 1;
              uVar7 = uVar10 + 4;
            } while (uVar10 + 4 <= uVar8);
            if (uVar10 < uVar8) goto LAB_0c189398;
            FUN_0c1996f0(&uStack_38,0x10);
LAB_0c18941c:
            iVar6 = param_1 + uVar9 + -4;
            uVar7 = 4;
            puVar4 = &uStack_48;
            do {
              uVar10 = uVar7;
              *(uint *)(iVar6 + uVar10) = *(uint *)(iVar6 + uVar10) ^ *puVar4;
              uVar7 = uVar10 + 4;
              puVar4 = puVar4 + 1;
            } while (uVar10 + 4 <= uVar8);
            if (uVar10 < uVar8) goto LAB_0c18943e;
          }
          func_0x0c4c8db0(param_4,&uStack_48,uVar8);
          FUN_0c1996f0(&uStack_48,0x10);
          if (uVar9 + uVar8 == 0x10) {
            iVar6 = FUN_0c18a7f8(iVar3,param_1,0x10,param_1,auStack_50);
            if (iVar6 == 0) goto LAB_0c189552;
          }
          else {
            if (*(int *)(param_1 + 0x70) != *(int *)(param_1 + 100)) goto LAB_0c1891f2;
            iVar6 = FUN_0c18a7f8(iVar3,param_1,0x10,param_1,auStack_50);
            if (iVar6 == 0) goto LAB_0c1891e8;
          }
          goto LAB_0c1894f0;
        }
        if (uVar9 + uVar8 == 0x10) {
LAB_0c189552:
          cVar2 = *(char *)(param_1 + 0x74);
          if (((((cVar2 != '\0') &&
                (cVar5 = *(char *)(param_1 + 0x1f) + '\x01', *(char *)(param_1 + 0x1f) = cVar5,
                cVar5 == '\0')) &&
               (((cVar2 != '\x01' &&
                 (((((cVar5 = *(char *)(param_1 + 0x1e) + '\x01', *(char *)(param_1 + 0x1e) = cVar5,
                     cVar5 == '\0' && (cVar2 != '\x02')) &&
                    (cVar5 = *(char *)(param_1 + 0x1d) + '\x01', *(char *)(param_1 + 0x1d) = cVar5,
                    cVar5 == '\0')) &&
                   ((cVar2 != '\x03' &&
                    (cVar5 = *(char *)(param_1 + 0x1c) + '\x01', *(char *)(param_1 + 0x1c) = cVar5,
                    cVar5 == '\0')))) && (cVar2 != '\x04')))) &&
                ((cVar5 = *(char *)(param_1 + 0x1b) + '\x01', *(char *)(param_1 + 0x1b) = cVar5,
                 cVar5 == '\0' && (cVar2 != '\x05')))))) &&
              ((((cVar5 = *(char *)(param_1 + 0x1a) + '\x01', *(char *)(param_1 + 0x1a) = cVar5,
                 cVar5 == '\0' &&
                 (((((cVar2 != '\x06' &&
                     (cVar5 = *(char *)(param_1 + 0x19) + '\x01', *(char *)(param_1 + 0x19) = cVar5,
                     cVar5 == '\0')) && (cVar2 != '\a')) &&
                   (((cVar5 = *(char *)(param_1 + 0x18) + '\x01', *(char *)(param_1 + 0x18) = cVar5,
                     cVar5 == '\0' && (cVar2 != '\b')) &&
                    ((cVar5 = *(char *)(param_1 + 0x17) + '\x01', *(char *)(param_1 + 0x17) = cVar5,
                     cVar5 == '\0' &&
                     ((cVar2 != '\t' &&
                      (cVar5 = *(char *)(param_1 + 0x16) + '\x01', *(char *)(param_1 + 0x16) = cVar5
                      , cVar5 == '\0')))))))) && (cVar2 != '\n')))) &&
                ((((cVar5 = *(char *)(param_1 + 0x15) + '\x01', *(char *)(param_1 + 0x15) = cVar5,
                   cVar5 == '\0' && (cVar2 != '\v')) &&
                  (cVar5 = *(char *)(param_1 + 0x14) + '\x01', *(char *)(param_1 + 0x14) = cVar5,
                  cVar5 == '\0')) &&
                 ((cVar2 != '\f' &&
                  (cVar5 = *(char *)(param_1 + 0x13) + '\x01', *(char *)(param_1 + 0x13) = cVar5,
                  cVar5 == '\0')))))) &&
               ((cVar2 != '\r' &&
                ((cVar5 = *(char *)(param_1 + 0x12) + '\x01', *(char *)(param_1 + 0x12) = cVar5,
                 cVar5 == '\0' && (cVar2 != '\x0e')))))))) &&
             ((cVar5 = *(char *)(param_1 + 0x11) + '\x01', *(char *)(param_1 + 0x11) = cVar5,
              cVar5 == '\0' && (cVar2 != '\x0f')))) {
            *(char *)(param_1 + 0x10) = *(char *)(param_1 + 0x10) + '\x01';
          }
        }
        else {
LAB_0c1891e8:
          if (*(int *)(param_1 + 0x70) == *(int *)(param_1 + 100)) goto LAB_0c189552;
        }
LAB_0c1891f2:
        param_3 = param_3 - uVar8;
        param_2 = param_2 + uVar8;
        param_4 = param_4 + uVar8;
      } while (param_3 != 0);
    }
    iVar6 = 0;
LAB_0c189510:
    puStack_58 = &uStack_48;
    FUN_0c1996f0(puStack_58,0x10);
  }
  return iVar6;
}


