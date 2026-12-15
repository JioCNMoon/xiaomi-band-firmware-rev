// FUN_0ca765e0 @ 0xca765e0  (thumb)

int FUN_0ca765e0(int param_1,int param_2,uint param_3,int param_4,uint param_5,uint *param_6)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  uint auStack_34 [4];
  
  if (((*(uint *)(param_1 + 0x78) & 0x10) == 0) &&
     (((*(int *)(param_1 + 0x6c) == 0 ||
       (*(int *)(param_1 + 0x70) + param_3 <= *(uint *)(param_1 + 100))) && (param_3 <= param_5))))
  {
    *param_6 = param_3;
    iVar3 = 0;
    if (param_3 != 0) {
      iVar7 = param_1 + 0x20;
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
          iVar3 = param_1 + uVar9;
          if (uVar8 < 4) {
            uVar4 = 0;
            uVar10 = 1;
LAB_0ca76910:
            *(byte *)(iVar3 + uVar4) = *(byte *)(param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
            if (uVar10 < uVar8) {
              *(byte *)(iVar3 + uVar10) = *(byte *)(param_2 + uVar10) ^ *(byte *)(iVar3 + uVar10);
              uVar10 = uVar4 + 2;
              if (uVar10 < uVar8) {
                *(byte *)(iVar3 + uVar10) = *(byte *)(param_2 + uVar10) ^ *(byte *)(iVar3 + uVar10);
                uVar10 = uVar4 + 3;
                if (uVar10 < uVar8) {
                  *(byte *)(iVar3 + uVar10) =
                       *(byte *)(param_2 + uVar10) ^ *(byte *)(iVar3 + uVar10);
                  uVar10 = uVar4 + 4;
                  if (uVar10 < uVar8) {
                    *(byte *)(iVar3 + uVar10) =
                         *(byte *)(param_2 + uVar10) ^ *(byte *)(iVar3 + uVar10);
                    uVar10 = uVar4 + 5;
                    if (uVar10 < uVar8) {
                      *(byte *)(iVar3 + uVar10) =
                           *(byte *)(param_2 + uVar10) ^ *(byte *)(iVar3 + uVar10);
                      uVar10 = uVar4 + 6;
                      if (uVar10 < uVar8) {
                        *(byte *)(iVar3 + uVar10) =
                             *(byte *)(param_2 + uVar10) ^ *(byte *)(iVar3 + uVar10);
                        uVar10 = uVar4 + 7;
                        if (uVar10 < uVar8) {
                          *(byte *)(iVar3 + uVar10) =
                               *(byte *)(param_2 + uVar10) ^ *(byte *)(iVar3 + uVar10);
                          uVar10 = uVar4 + 8;
                          if (uVar10 < uVar8) {
                            *(byte *)(iVar3 + uVar10) =
                                 *(byte *)(param_2 + uVar10) ^ *(byte *)(iVar3 + uVar10);
                            uVar10 = uVar4 + 9;
                            if (uVar10 < uVar8) {
                              *(byte *)(iVar3 + uVar10) =
                                   *(byte *)(param_2 + uVar10) ^ *(byte *)(iVar3 + uVar10);
                              uVar10 = uVar4 + 10;
                              if (uVar10 < uVar8) {
                                *(byte *)(iVar3 + uVar10) =
                                     *(byte *)(param_2 + uVar10) ^ *(byte *)(iVar3 + uVar10);
                                uVar10 = uVar4 + 0xb;
                                if ((((uVar10 < uVar8) &&
                                     (*(byte *)(iVar3 + uVar10) =
                                           *(byte *)(param_2 + uVar10) ^ *(byte *)(iVar3 + uVar10),
                                     uVar4 + 0xc < uVar8)) &&
                                    (*(byte *)(iVar3 + 0xc) =
                                          *(byte *)(iVar3 + 0xc) ^ *(byte *)(param_2 + 0xc),
                                    uVar8 != 0xd)) &&
                                   ((*(byte *)(iVar3 + 0xd) =
                                          *(byte *)(iVar3 + 0xd) ^ *(byte *)(param_2 + 0xd),
                                    uVar8 != 0xe &&
                                    (*(byte *)(iVar3 + 0xe) =
                                          *(byte *)(iVar3 + 0xe) ^ *(byte *)(param_2 + 0xe),
                                    uVar8 == 0x10)))) {
                                  *(byte *)(iVar3 + 0xf) =
                                       *(byte *)(param_2 + 0xf) ^ *(byte *)(iVar3 + 0xf);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            uVar10 = 4;
            do {
              uVar4 = uVar10;
              *(uint *)(iVar3 + -4 + uVar4) =
                   *(uint *)(param_2 + uVar4 + -4) ^ *(uint *)(iVar3 + -4 + uVar4);
              uVar10 = uVar4 + 4;
            } while (uVar4 + 4 <= uVar8);
            if (((uVar8 & 3) != 0) && (uVar4 < uVar8)) {
              uVar12 = uVar8 - uVar4;
              if (uVar12 - 1 < 4) {
                uVar10 = uVar4 + 1;
              }
              else {
                iVar11 = uVar9 + uVar4;
                uVar10 = uVar4 + 1;
                iVar5 = param_1 + iVar11;
                if (2 < iVar5 - (param_2 + uVar10)) {
                  *(uint *)(param_1 + iVar11) =
                       *(uint *)(param_1 + iVar11) ^ *(uint *)(param_2 + uVar4);
                  uVar10 = uVar12 >> 2;
                  iVar11 = param_2 + uVar4;
                  if ((uVar10 != 1) &&
                     (*(uint *)(iVar5 + 4) = *(uint *)(iVar11 + 4) ^ *(uint *)(iVar5 + 4),
                     uVar10 != 2)) {
                    *(uint *)(iVar5 + 8) = *(uint *)(iVar11 + 8) ^ *(uint *)(iVar5 + 8);
                    if (uVar10 == 3) goto LAB_0ca766b0;
                    *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) ^ *(uint *)(iVar11 + 0xc);
                  }
                  iVar5 = (uVar12 & 0xfffffffc) + uVar4;
                  if ((uVar12 & 3) != 0) {
                    *(byte *)(iVar3 + iVar5) = *(byte *)(param_2 + iVar5) ^ *(byte *)(iVar3 + iVar5)
                    ;
                    uVar10 = iVar5 + 1;
                    if (uVar10 < uVar8) {
                      uVar4 = iVar5 + 2;
                      *(byte *)(iVar3 + uVar10) =
                           *(byte *)(param_2 + uVar10) ^ *(byte *)(iVar3 + uVar10);
                      if (uVar4 < uVar8) {
                        *(byte *)(iVar3 + uVar4) =
                             *(byte *)(param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
                      }
                    }
                  }
                  goto LAB_0ca766b0;
                }
              }
              goto LAB_0ca76910;
            }
          }
LAB_0ca766b0:
          if (((uVar9 + uVar8 == 0x10) || (*(int *)(param_1 + 0x70) == *(int *)(param_1 + 100))) &&
             (iVar3 = FUN_0ca77f9c(iVar7,param_1,0x10,param_1,auStack_3c), iVar3 != 0)) {
LAB_0ca7676a:
            *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x10;
          }
          else {
            iVar3 = FUN_0ca75e1c(param_1,uVar9,uVar8,param_2,param_4);
            if (iVar3 == 0) {
              bVar1 = *(byte *)(param_1 + 0x75);
              uVar10 = bVar1 & 0xfd;
              goto joined_r0x0ca766e4;
            }
          }
          break;
        }
joined_r0x0ca766e4:
        if ((bVar1 & 0xfd) == 0) {
          iVar3 = FUN_0ca75e1c(param_1,uVar9,uVar8,param_2,&uStack_38);
          if (iVar3 == 0) {
            iVar3 = param_1 + uVar9;
            if (uVar8 < 4) {
LAB_0ca76ae2:
              *(byte *)(iVar3 + uVar10) =
                   *(byte *)((int)&uStack_38 + uVar10) ^ *(byte *)(iVar3 + uVar10);
              uVar4 = uVar10 + 1;
              if (uVar4 < uVar8) {
                uVar12 = uVar10 + 2;
                *(byte *)(iVar3 + uVar4) =
                     *(byte *)((int)&uStack_38 + uVar10 + 1) ^ *(byte *)(iVar3 + uVar4);
                if (uVar12 < uVar8) {
                  *(byte *)(iVar3 + uVar12) =
                       *(byte *)((int)&uStack_38 + uVar10 + 2) ^ *(byte *)(iVar3 + uVar12);
                }
              }
            }
            else {
              uVar4 = 4;
              puVar13 = &uStack_38;
              do {
                uVar10 = uVar4;
                *(uint *)(iVar3 + -4 + uVar10) = *(uint *)(iVar3 + -4 + uVar10) ^ *puVar13;
                uVar4 = uVar10 + 4;
                puVar13 = puVar13 + 1;
              } while (uVar10 + 4 <= uVar8);
              if (((uVar8 & 3) != 0) && (uVar10 < uVar8)) {
                uVar4 = uVar8 - uVar10;
                if (2 < uVar4 - 1) {
                  iVar5 = uVar9 + uVar10;
                  *(uint *)(param_1 + iVar5) =
                       *(uint *)(param_1 + iVar5) ^ *(uint *)((int)&uStack_38 + uVar10);
                  uVar12 = uVar4 >> 2;
                  iVar5 = iVar5 + param_1;
                  if ((uVar12 != 1) &&
                     (*(uint *)(iVar5 + 4) =
                           *(uint *)(iVar5 + 4) ^ *(uint *)((int)auStack_34 + uVar10), uVar12 != 2))
                  {
                    *(uint *)(iVar5 + 8) =
                         *(uint *)(iVar5 + 8) ^ *(uint *)((int)auStack_34 + uVar10 + 4);
                    if (uVar12 == 3) goto LAB_0ca7672e;
                    *(uint *)(iVar5 + 0xc) =
                         *(uint *)(iVar5 + 0xc) ^ *(uint *)((int)auStack_34 + uVar10 + 8);
                  }
                  uVar10 = uVar10 + (uVar4 & 0xfffffffc);
                  if ((uVar4 & 3) == 0) goto LAB_0ca7672e;
                }
                goto LAB_0ca76ae2;
              }
            }
LAB_0ca7672e:
            func_0x0cbbb388(param_4,&uStack_38,uVar8);
            FUN_0ca87d4c(&uStack_38,0x10);
            if (uVar9 + uVar8 == 0x10) {
              iVar3 = FUN_0ca77f9c(iVar7,param_1,0x10,param_1,auStack_3c);
              if (iVar3 == 0) goto LAB_0ca7678a;
            }
            else {
              if (*(int *)(param_1 + 0x70) != *(int *)(param_1 + 100)) goto LAB_0ca7665e;
              iVar3 = FUN_0ca77f9c(iVar7,param_1,0x10,param_1,auStack_3c);
              if (iVar3 == 0) goto LAB_0ca76654;
            }
            goto LAB_0ca7676a;
          }
          break;
        }
        if (uVar9 + uVar8 == 0x10) {
LAB_0ca7678a:
          cVar2 = *(char *)(param_1 + 0x74);
          if (((((((((cVar2 != '\0') &&
                    (cVar6 = *(char *)(param_1 + 0x1f) + '\x01', *(char *)(param_1 + 0x1f) = cVar6,
                    cVar6 == '\0')) && (cVar2 != '\x01')) &&
                  ((cVar6 = *(char *)(param_1 + 0x1e) + '\x01', *(char *)(param_1 + 0x1e) = cVar6,
                   cVar6 == '\0' && (cVar2 != '\x02')))) &&
                 ((cVar6 = *(char *)(param_1 + 0x1d) + '\x01', *(char *)(param_1 + 0x1d) = cVar6,
                  cVar6 == '\0' &&
                  ((cVar2 != '\x03' &&
                   (cVar6 = *(char *)(param_1 + 0x1c) + '\x01', *(char *)(param_1 + 0x1c) = cVar6,
                   cVar6 == '\0')))))) && (cVar2 != '\x04')) &&
               (((cVar6 = *(char *)(param_1 + 0x1b) + '\x01', *(char *)(param_1 + 0x1b) = cVar6,
                 cVar6 == '\0' && (cVar2 != '\x05')) &&
                (cVar6 = *(char *)(param_1 + 0x1a) + '\x01', *(char *)(param_1 + 0x1a) = cVar6,
                cVar6 == '\0')))) &&
              ((((cVar2 != '\x06' &&
                 (cVar6 = *(char *)(param_1 + 0x19) + '\x01', *(char *)(param_1 + 0x19) = cVar6,
                 cVar6 == '\0')) &&
                ((cVar2 != '\a' &&
                 ((cVar6 = *(char *)(param_1 + 0x18) + '\x01', *(char *)(param_1 + 0x18) = cVar6,
                  cVar6 == '\0' && (cVar2 != '\b')))))) &&
               ((cVar6 = *(char *)(param_1 + 0x17) + '\x01', *(char *)(param_1 + 0x17) = cVar6,
                cVar6 == '\0' &&
                (((cVar2 != '\t' &&
                  (cVar6 = *(char *)(param_1 + 0x16) + '\x01', *(char *)(param_1 + 0x16) = cVar6,
                  cVar6 == '\0')) && (cVar2 != '\n')))))))) &&
             ((((cVar6 = *(char *)(param_1 + 0x15) + '\x01', *(char *)(param_1 + 0x15) = cVar6,
                cVar6 == '\0' && (cVar2 != '\v')) &&
               (((cVar6 = *(char *)(param_1 + 0x14) + '\x01', *(char *)(param_1 + 0x14) = cVar6,
                 cVar6 == '\0' &&
                 ((cVar2 != '\f' &&
                  (cVar6 = *(char *)(param_1 + 0x13) + '\x01', *(char *)(param_1 + 0x13) = cVar6,
                  cVar6 == '\0')))) && (cVar2 != '\r')))) &&
              ((((cVar6 = *(char *)(param_1 + 0x12) + '\x01', *(char *)(param_1 + 0x12) = cVar6,
                 cVar6 == '\0' && (cVar2 != '\x0e')) &&
                (cVar6 = *(char *)(param_1 + 0x11) + '\x01', *(char *)(param_1 + 0x11) = cVar6,
                cVar6 == '\0')) && (cVar2 != '\x0f')))))) {
            *(char *)(param_1 + 0x10) = *(char *)(param_1 + 0x10) + '\x01';
          }
        }
        else {
LAB_0ca76654:
          if (*(int *)(param_1 + 0x70) == *(int *)(param_1 + 100)) goto LAB_0ca7678a;
        }
LAB_0ca7665e:
        param_3 = param_3 - uVar8;
        param_2 = param_2 + uVar8;
        param_4 = param_4 + uVar8;
        iVar3 = 0;
      } while (param_3 != 0);
    }
    FUN_0ca87d4c(&uStack_38,0x10);
  }
  else {
    iVar3 = -0xd;
  }
  return iVar3;
}


