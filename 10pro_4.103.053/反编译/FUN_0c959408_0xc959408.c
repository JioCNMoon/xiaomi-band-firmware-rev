// FUN_0c959408 @ 0xc959408  (thumb)

int FUN_0c959408(int param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  byte abStack_35 [5];
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccea9b4,0x2ce0dc84,0x2cbd7260);
    return -0x16;
  }
  puVar3 = (undefined4 *)FUN_0ca58054(0xb0);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccea9cc,0x2ce0dc84,0x2cbd7260);
    iVar5 = -0xc;
    goto LAB_0c959a86;
  }
  puVar3[9] = param_3;
  puVar3[8] = param_2;
  *puVar3 = 0x2ce0dc98;
  puVar3[0x11] = 0;
  puVar3[0x12] = 0;
  *(undefined1 *)(puVar3 + 0x10) = 0;
  uVar6 = *(undefined4 *)(param_3 + 0x14);
  puVar3[0x18] = 0;
  puVar3[0x19] = 0;
  puVar3[0x13] = uVar6;
  puVar3[0x14] = uVar6;
  *(undefined2 *)(puVar3 + 0x15) = 0;
  puVar3[0x16] = 0;
  *(undefined2 *)(puVar3 + 0x17) = 0;
  *(undefined1 *)(puVar3 + 0x1a) = 0;
  iVar4 = FUN_0c957eb4(*(int *)(param_3 + 0x80) + 0x90,*(undefined4 *)(param_3 + 4));
  iVar5 = FUN_0c958348(puVar3,1,abStack_35);
  if (iVar5 < 0) {
LAB_0c959a62:
    uVar6 = 0x2ccea9e0;
LAB_0c959a68:
    iVar4 = iVar5;
    FUN_0ca4ef40(3,0,uVar6,0x2ce0db98,0x2cbd7260,iVar5);
  }
  else {
    abStack_35[0] = abStack_35[0] & 0xf | (byte)(iVar4 << 4);
    iVar5 = puVar3[8];
    uStack_30 = *(undefined4 *)(iVar5 + 0xc);
    uStack_2c = *(undefined2 *)(iVar5 + 8);
    uStack_2a = 7;
    abStack_35[1] = 1;
    abStack_35[2] = abStack_35[0];
    iVar5 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2);
    if (iVar5 < 0) goto LAB_0c959a62;
    bVar2 = FUN_0c957eb4(*(int *)(puVar3[9] + 0x80) + 0x78,*(undefined4 *)(puVar3[9] + 8));
    iVar5 = FUN_0c958348(puVar3,1,abStack_35);
    if (iVar5 < 0) {
LAB_0c959abe:
      uVar6 = 0x2ccea64c;
      goto LAB_0c959a68;
    }
    abStack_35[0] = bVar2 | abStack_35[0] & 0xf0;
    iVar5 = puVar3[8];
    uStack_30 = *(undefined4 *)(iVar5 + 0xc);
    uStack_2c = *(undefined2 *)(iVar5 + 8);
    abStack_35[1] = 1;
    uStack_2a = 7;
    abStack_35[2] = abStack_35[0];
    iVar5 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2);
    if (iVar5 < 0) goto LAB_0c959abe;
    iVar4 = FUN_0c957eb4(*(int *)(puVar3[9] + 0x80) + 0x18,*(undefined4 *)(puVar3[9] + 0x24));
    iVar5 = FUN_0c958348(puVar3,2,abStack_35);
    if (iVar5 < 0) {
LAB_0c959ac6:
      uVar6 = 0x2ccea9fc;
      goto LAB_0c959a68;
    }
    abStack_35[0] = abStack_35[0] & 0xf | (byte)(iVar4 << 4);
    iVar5 = puVar3[8];
    uStack_30 = *(undefined4 *)(iVar5 + 0xc);
    uStack_2c = *(undefined2 *)(iVar5 + 8);
    uStack_2a = 7;
    abStack_35[1] = 2;
    abStack_35[2] = abStack_35[0];
    iVar5 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1);
    if (iVar5 < 0) goto LAB_0c959ac6;
    bVar2 = FUN_0c957eb4(*(int *)(puVar3[9] + 0x80) + 0x30,*(undefined4 *)(puVar3[9] + 0x20));
    iVar5 = FUN_0c958348(puVar3,2,abStack_35);
    if (iVar5 < 0) {
LAB_0c959a9c:
      uVar6 = 0x2cceaa18;
      goto LAB_0c959a68;
    }
    abStack_35[0] = bVar2 | abStack_35[0] & 0xf0;
    iVar5 = puVar3[8];
    uStack_30 = *(undefined4 *)(iVar5 + 0xc);
    uStack_2c = *(undefined2 *)(iVar5 + 8);
    abStack_35[1] = 2;
    uStack_2a = 7;
    abStack_35[2] = abStack_35[0];
    iVar5 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2);
    if (iVar5 < 0) goto LAB_0c959a9c;
    bVar2 = FUN_0c957eb4(*(undefined4 *)(puVar3[9] + 0x80),*(undefined4 *)(puVar3[9] + 0x14));
    iVar5 = FUN_0c958348(puVar3,3,abStack_35);
    if (-1 < iVar5) {
      iVar5 = puVar3[8];
      uStack_30 = *(undefined4 *)(iVar5 + 0xc);
      uStack_2c = *(undefined2 *)(iVar5 + 8);
      abStack_35[1] = 3;
      uStack_2a = 7;
      abStack_35[0] = bVar2;
      abStack_35[2] = bVar2;
      iVar5 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2);
      if (iVar5 < 0) goto LAB_0c959ace;
      bVar2 = FUN_0c957eb4(*(int *)(puVar3[9] + 0x80) + 0x60,*(undefined4 *)(puVar3[9] + 0x28));
      iVar5 = FUN_0c958348(puVar3,4,abStack_35);
      if (iVar5 < 0) {
LAB_0c959b12:
        uVar6 = 0x2cceaa34;
      }
      else {
        abStack_35[0] = bVar2 | abStack_35[0] & 0x80;
        iVar5 = puVar3[8];
        uStack_30 = *(undefined4 *)(iVar5 + 0xc);
        uStack_2c = *(undefined2 *)(iVar5 + 8);
        abStack_35[1] = 4;
        uStack_2a = 7;
        abStack_35[2] = abStack_35[0];
        iVar5 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2);
        if (iVar5 < 0) goto LAB_0c959b12;
        cVar1 = *(char *)(puVar3[9] + 0x38);
        iVar5 = FUN_0c958348(puVar3,5,abStack_35);
        if (iVar5 < 0) {
LAB_0c959b1a:
          uVar6 = 0x2cceaa4c;
        }
        else {
          abStack_35[0] = abStack_35[0] & 0x7f | cVar1 << 7;
          iVar5 = puVar3[8];
          uStack_30 = *(undefined4 *)(iVar5 + 0xc);
          uStack_2c = *(undefined2 *)(iVar5 + 8);
          abStack_35[1] = 5;
          uStack_2a = 7;
          abStack_35[2] = abStack_35[0];
          iVar5 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2);
          if (iVar5 < 0) goto LAB_0c959b1a;
          iVar4 = FUN_0c957eb4(*(int *)(puVar3[9] + 0x80) + 0x138,*(undefined4 *)(puVar3[9] + 0x34))
          ;
          iVar5 = FUN_0c958348(puVar3,6,abStack_35);
          if (iVar5 < 0) {
LAB_0c959b22:
            uVar6 = 0x2cceaa6c;
          }
          else {
            abStack_35[0] = abStack_35[0] & 0xf | (byte)(iVar4 << 4);
            iVar5 = puVar3[8];
            uStack_30 = *(undefined4 *)(iVar5 + 0xc);
            uStack_2c = *(undefined2 *)(iVar5 + 8);
            uStack_2a = 7;
            abStack_35[1] = 6;
            abStack_35[2] = abStack_35[0];
            iVar5 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2);
            if (iVar5 < 0) goto LAB_0c959b22;
            iVar5 = FUN_0c958348(puVar3,8,abStack_35);
            if (iVar5 < 0) {
LAB_0c959af2:
              uVar6 = 0x2cceaa88;
            }
            else {
              abStack_35[0] = abStack_35[0] & 0x7f;
              iVar5 = puVar3[8];
              uStack_30 = *(undefined4 *)(iVar5 + 0xc);
              uStack_2c = *(undefined2 *)(iVar5 + 8);
              uStack_2a = 7;
              abStack_35[1] = 8;
              abStack_35[2] = abStack_35[0];
              iVar5 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2);
              if (iVar5 < 0) goto LAB_0c959af2;
              iVar5 = FUN_0c958348(puVar3,8,abStack_35);
              if (iVar5 < 0) {
LAB_0c959b40:
                uVar6 = 0x2cceaaa8;
              }
              else {
                abStack_35[0] = abStack_35[0] & 0xef;
                iVar5 = puVar3[8];
                uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                uStack_2c = *(undefined2 *)(iVar5 + 8);
                uStack_2a = 7;
                abStack_35[1] = 8;
                abStack_35[2] = abStack_35[0];
                iVar5 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2);
                if (iVar5 < 0) goto LAB_0c959b40;
                iVar5 = FUN_0c958348(puVar3,8,abStack_35);
                if (iVar5 < 0) {
LAB_0c959b48:
                  uVar6 = 0x2cceaac4;
                }
                else {
                  abStack_35[0] = abStack_35[0] & 0xf7 | 8;
                  iVar5 = puVar3[8];
                  uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                  uStack_2c = *(undefined2 *)(iVar5 + 8);
                  abStack_35[1] = 8;
                  uStack_2a = 7;
                  abStack_35[2] = abStack_35[0];
                  iVar5 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2);
                  if (iVar5 < 0) goto LAB_0c959b48;
                  cVar1 = *(char *)(puVar3[9] + 0x65);
                  iVar5 = FUN_0c958348(puVar3,10,abStack_35);
                  if (iVar5 < 0) {
LAB_0c959b50:
                    uVar6 = 0x2cceaae4;
                  }
                  else {
                    abStack_35[0] = abStack_35[0] & 0xdf | cVar1 << 5;
                    iVar5 = puVar3[8];
                    uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                    uStack_2c = *(undefined2 *)(iVar5 + 8);
                    abStack_35[1] = 10;
                    uStack_2a = 7;
                    abStack_35[2] = abStack_35[0];
                    iVar5 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2);
                    if (iVar5 < 0) goto LAB_0c959b50;
                    iVar5 = FUN_0c958348(puVar3,0xb,abStack_35);
                    if (iVar5 < 0) {
LAB_0c959b6e:
                      uVar6 = 0x2cceab08;
                    }
                    else {
                      abStack_35[0] = abStack_35[0] & 0x7f;
                      iVar5 = puVar3[8];
                      uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                      uStack_2c = *(undefined2 *)(iVar5 + 8);
                      abStack_35[1] = 0xb;
                      uStack_2a = 7;
                      abStack_35[2] = abStack_35[0];
                      iVar5 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,2)
                      ;
                      if (iVar5 < 0) goto LAB_0c959b6e;
                      iVar4 = *(int *)(puVar3[9] + 0x5c);
                      iVar5 = FUN_0c958348(puVar3,0xb,abStack_35);
                      if (iVar5 < 0) {
LAB_0c959b76:
                        uVar6 = 0x2cceab28;
                      }
                      else {
                        abStack_35[0] = abStack_35[0] & 0xf9 | (byte)(iVar4 << 1);
                        iVar5 = puVar3[8];
                        uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                        uStack_2c = *(undefined2 *)(iVar5 + 8);
                        abStack_35[1] = 0xb;
                        uStack_2a = 7;
                        abStack_35[2] = abStack_35[0];
                        iVar5 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,abStack_35 + 1,
                                             2);
                        if (iVar5 < 0) goto LAB_0c959b76;
                        if (*(char *)(puVar3[9] + 0x3f) == '\0') {
                          iVar5 = FUN_0c958348(puVar3,0xc,abStack_35);
                          if (-1 < iVar5) {
                            abStack_35[0] = abStack_35[0] & 0xbf | 0x40;
                            goto LAB_0c9598ee;
                          }
LAB_0c959b7e:
                          uVar6 = 0x2cceab4c;
                        }
                        else {
                          iVar5 = FUN_0c958348(puVar3,0xc,abStack_35);
                          if (iVar5 < 0) goto LAB_0c959b7e;
                          abStack_35[0] = abStack_35[0] & 0xbf;
LAB_0c9598ee:
                          iVar5 = puVar3[8];
                          uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                          uStack_2c = *(undefined2 *)(iVar5 + 8);
                          abStack_35[1] = 0xc;
                          uStack_2a = 7;
                          abStack_35[2] = abStack_35[0];
                          iVar5 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,
                                               abStack_35 + 1,2);
                          if (iVar5 < 0) goto LAB_0c959b7e;
                          iVar5 = FUN_0c958348(puVar3,0x26,abStack_35);
                          if (iVar5 < 0) {
LAB_0c959bf2:
                            uVar6 = 0x2cceab6c;
                          }
                          else {
                            abStack_35[0] = abStack_35[0] | 0x80;
                            iVar5 = puVar3[8];
                            uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                            uStack_2c = *(undefined2 *)(iVar5 + 8);
                            abStack_35[1] = 0x26;
                            uStack_2a = 7;
                            abStack_35[2] = abStack_35[0];
                            iVar5 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,
                                                 abStack_35 + 1,2);
                            if (iVar5 < 0) goto LAB_0c959bf2;
                            cVar1 = *(char *)(puVar3[9] + 0x3c);
                            iVar5 = FUN_0c958348(puVar3,0xc,abStack_35);
                            if (iVar5 < 0) {
LAB_0c959bea:
                              uVar6 = 0x2cceab8c;
                            }
                            else {
                              abStack_35[0] = abStack_35[0] & 0x7f | cVar1 << 7;
                              iVar5 = puVar3[8];
                              uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                              uStack_2c = *(undefined2 *)(iVar5 + 8);
                              abStack_35[1] = 0xc;
                              uStack_2a = 7;
                              abStack_35[2] = abStack_35[0];
                              iVar5 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,
                                                   abStack_35 + 1,2);
                              if (iVar5 < 0) goto LAB_0c959bea;
                              if (*(char *)(puVar3[9] + 0x3d) == '\0') {
                                *(undefined1 *)(puVar3 + 0x22) = 0;
                                FUN_0ca6c348(0,puVar3 + 0x1c);
                                iVar5 = FUN_0c958348(puVar3,10,abStack_35);
                                if (-1 < iVar5) {
                                  abStack_35[0] = abStack_35[0] & 0x3f;
                                  iVar5 = puVar3[8];
                                  uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                                  uStack_2c = *(undefined2 *)(iVar5 + 8);
                                  uStack_2a = 7;
                                  abStack_35[1] = 10;
                                  abStack_35[2] = abStack_35[0];
                                  iVar5 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,
                                                       abStack_35 + 1,2);
LAB_0c959bda:
                                  if (-1 < iVar5) {
LAB_0c959a0a:
                                    puVar3[0x25] = 0x2ccea590;
                                    puVar3[0x23] = 0xc958409;
                                    puRam2011b790 = puVar3;
                                    FUN_0c92a560(puVar3 + 0x23);
                                    puVar3[0x29] = 0xc958791;
                                    puVar3[0x2b] = 0;
                                    FUN_0ca63934(puVar3 + 0x29);
                                    iVar5 = FUN_0c9f2590(param_1,puVar3);
                                    if (-1 < iVar5) {
                                      FUN_0ca4ef40(6,0,0x2cbd7494,0x2ce0dc84,0x2cbd7260);
                                      return 0;
                                    }
                                    FUN_0ca4ef40(3,0,0x2cceabd8,0x2ce0dc84,0x2cbd7260,iVar5);
                                    FUN_0ca639d4(puVar3 + 0x29);
                                    goto LAB_0c959a86;
                                  }
                                }
                              }
                              else {
                                iVar5 = FUN_0c958348(puVar3,10,abStack_35);
                                if (-1 < iVar5) {
                                  abStack_35[0] = abStack_35[0] | 0xc0;
                                  iVar5 = puVar3[8];
                                  uStack_30 = *(undefined4 *)(iVar5 + 0xc);
                                  uStack_2c = *(undefined2 *)(iVar5 + 8);
                                  uStack_2a = 7;
                                  abStack_35[1] = 10;
                                  abStack_35[2] = abStack_35[0];
                                  iVar5 = FUN_0c9eb27c(**(undefined4 **)(iVar5 + 4),&uStack_30,
                                                       abStack_35 + 1,2);
                                  if (-1 < iVar5) {
                                    if (puVar3[0x20] == 0) {
                                      iVar5 = *(int *)(puVar3[9] + 0x50) / 100;
                                      iVar5 = FUN_0ca6c144(0,puVar3 + 0x1c,0xc9586b5,puVar3,iVar5,
                                                           iVar5 >> 0x1f);
                                      if (iVar5 != 0) {
                                        FUN_0ca4ef40(3,0,0x2ccea6c8,0x2ce0dc44,0x2cbd7260,iVar5);
                                        goto LAB_0c959bda;
                                      }
                                      *(undefined1 *)(puVar3 + 0x22) = 1;
                                    }
                                    goto LAB_0c959a0a;
                                  }
                                }
                              }
                              uVar6 = 0x2cceaba8;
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
      goto LAB_0c959a68;
    }
LAB_0c959ace:
    FUN_0ca4ef40(3,0,0x2ccea688,0x2ce0dbb4,0x2cbd7260,iVar5);
    iVar4 = iVar5;
    FUN_0ca4ef40(3,0,0x2ccea688,0x2ce0db98,0x2cbd7260,iVar5);
  }
  FUN_0ca4ef40(3,0,0x2cceabc4,0x2ce0dc84,0x2cbd7260,iVar4);
LAB_0c959a86:
  puRam2011b790 = (undefined4 *)0x0;
  FUN_0ca57f88(puVar3);
  return iVar5;
}


