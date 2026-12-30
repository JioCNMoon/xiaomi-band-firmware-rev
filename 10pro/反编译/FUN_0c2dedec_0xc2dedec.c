// FUN_0c2dedec @ 0xc2dedec  (thumb)

int FUN_0c2dedec(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_2b0 [276];
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  uint uStack_190;
  int iStack_18c;
  int iStack_188;
  uint uStack_184;
  int iStack_180;
  int iStack_17c;
  uint uStack_178;
  int iStack_174;
  int iStack_170;
  uint uStack_16c;
  int iStack_168;
  int iStack_164;
  uint uStack_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  int iStack_150;
  uint uStack_14c;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [276];
  
  if (*(int *)(param_2 + 0x200) - *(int *)(param_2 + 0x1fc) ==
      *(int *)(param_1 + 0x200) - *(int *)(param_1 + 0x1fc)) {
    func_0x0c4c8db0(&uStack_144,param_2 + 0xd8,0x11c);
    func_0x0c4c8db0(auStack_2b0,auStack_138,0x110);
    iVar1 = FUN_0c2dc80c(param_1 + 0xd8,uStack_144,uStack_140,uStack_13c);
    if (iVar1 != 0) {
      iVar4 = *(int *)(param_1 + 0x1fc);
      if (*(int *)(param_1 + 0x200) == iVar4) {
        return iVar1;
      }
      uVar8 = 0;
      while( true ) {
        iVar4 = *(int *)(iVar4 + uVar8 * 4);
        iVar7 = *(int *)(*(int *)(param_2 + 0x1fc) + uVar8 * 4);
        if (*(int *)(iVar4 + 0x200) - *(int *)(iVar4 + 0x1fc) !=
            *(int *)(iVar7 + 0x200) - *(int *)(iVar7 + 0x1fc)) break;
        func_0x0c4c8db0(&uStack_144,iVar7 + 0xd8,0x11c);
        func_0x0c4c8db0(auStack_2b0,auStack_138,0x110);
        iVar2 = FUN_0c2dc80c(iVar4 + 0xd8,uStack_144,uStack_140,uStack_13c);
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = *(int *)(iVar4 + 0x1fc);
        if (*(int *)(iVar4 + 0x200) != iVar2) {
          uVar5 = 0;
          iStack_154 = param_1;
          iStack_150 = iVar1;
          uStack_14c = uVar8;
          do {
            iVar1 = *(int *)(iVar2 + uVar5 * 4);
            iVar2 = *(int *)(*(int *)(iVar7 + 0x1fc) + uVar5 * 4);
            if (*(int *)(iVar1 + 0x200) - *(int *)(iVar1 + 0x1fc) !=
                *(int *)(iVar2 + 0x200) - *(int *)(iVar2 + 0x1fc)) {
              return 0;
            }
            func_0x0c4c8db0(&uStack_144,iVar2 + 0xd8,0x11c);
            func_0x0c4c8db0(auStack_2b0,auStack_138,0x110);
            iVar3 = FUN_0c2dc80c(iVar1 + 0xd8,uStack_144,uStack_140,uStack_13c);
            if (iVar3 == 0) {
              return 0;
            }
            iVar3 = *(int *)(iVar1 + 0x1fc);
            if (*(int *)(iVar1 + 0x200) != iVar3) {
              uVar8 = 0;
              uStack_160 = uVar5;
              iStack_15c = iVar7;
              iStack_158 = iVar4;
              do {
                iVar4 = *(int *)(iVar3 + uVar8 * 4);
                iVar7 = *(int *)(*(int *)(iVar2 + 0x1fc) + uVar8 * 4);
                if (*(int *)(iVar4 + 0x200) - *(int *)(iVar4 + 0x1fc) !=
                    *(int *)(iVar7 + 0x200) - *(int *)(iVar7 + 0x1fc)) {
                  return 0;
                }
                func_0x0c4c8db0(&uStack_144,iVar7 + 0xd8,0x11c);
                func_0x0c4c8db0(auStack_2b0,auStack_138,0x110);
                iVar3 = FUN_0c2dc80c(iVar4 + 0xd8,uStack_144,uStack_140,uStack_13c);
                if (iVar3 == 0) {
                  return 0;
                }
                iVar3 = *(int *)(iVar4 + 0x1fc);
                if (*(int *)(iVar4 + 0x200) != iVar3) {
                  uVar5 = 0;
                  uStack_16c = uVar8;
                  iStack_168 = iVar1;
                  iStack_164 = iVar2;
                  do {
                    iVar1 = *(int *)(iVar3 + uVar5 * 4);
                    iVar2 = *(int *)(*(int *)(iVar7 + 0x1fc) + uVar5 * 4);
                    if (*(int *)(iVar1 + 0x200) - *(int *)(iVar1 + 0x1fc) !=
                        *(int *)(iVar2 + 0x200) - *(int *)(iVar2 + 0x1fc)) {
                      return 0;
                    }
                    func_0x0c4c8db0(&uStack_144,iVar2 + 0xd8,0x11c);
                    func_0x0c4c8db0(auStack_2b0,auStack_138,0x110);
                    iVar3 = FUN_0c2dc80c(iVar1 + 0xd8,uStack_144,uStack_140,uStack_13c);
                    if (iVar3 == 0) {
                      return 0;
                    }
                    iVar3 = *(int *)(iVar1 + 0x1fc);
                    if (*(int *)(iVar1 + 0x200) != iVar3) {
                      uVar8 = 0;
                      uStack_178 = uVar5;
                      iStack_174 = iVar4;
                      iStack_170 = iVar7;
                      do {
                        iVar4 = *(int *)(iVar3 + uVar8 * 4);
                        iVar7 = *(int *)(*(int *)(iVar2 + 0x1fc) + uVar8 * 4);
                        if (*(int *)(iVar4 + 0x200) - *(int *)(iVar4 + 0x1fc) !=
                            *(int *)(iVar7 + 0x200) - *(int *)(iVar7 + 0x1fc)) {
                          return 0;
                        }
                        func_0x0c4c8db0(&uStack_144,iVar7 + 0xd8,0x11c);
                        func_0x0c4c8db0(auStack_2b0,auStack_138,0x110);
                        iVar3 = FUN_0c2dc80c(iVar4 + 0xd8,uStack_144,uStack_140,uStack_13c);
                        if (iVar3 == 0) {
                          return 0;
                        }
                        iVar3 = *(int *)(iVar4 + 0x1fc);
                        if (*(int *)(iVar4 + 0x200) != iVar3) {
                          uVar5 = 0;
                          uStack_184 = uVar8;
                          iStack_180 = iVar1;
                          iStack_17c = iVar2;
                          do {
                            iVar1 = *(int *)(iVar3 + uVar5 * 4);
                            iVar2 = *(int *)(*(int *)(iVar7 + 0x1fc) + uVar5 * 4);
                            if (*(int *)(iVar1 + 0x200) - *(int *)(iVar1 + 0x1fc) !=
                                *(int *)(iVar2 + 0x200) - *(int *)(iVar2 + 0x1fc)) {
                              return 0;
                            }
                            func_0x0c4c8db0(&uStack_144,iVar2 + 0xd8,0x11c);
                            func_0x0c4c8db0(auStack_2b0,auStack_138,0x110);
                            iVar3 = FUN_0c2dc80c(iVar1 + 0xd8,uStack_144,uStack_140,uStack_13c);
                            if (iVar3 == 0) {
                              return 0;
                            }
                            iVar3 = *(int *)(iVar1 + 0x1fc);
                            if (*(int *)(iVar1 + 0x200) != iVar3) {
                              uVar8 = 0;
                              uStack_190 = uVar5;
                              iStack_18c = iVar4;
                              iStack_188 = iVar7;
                              do {
                                iVar4 = *(int *)(iVar3 + uVar8 * 4);
                                iVar7 = *(int *)(*(int *)(iVar2 + 0x1fc) + uVar8 * 4);
                                if (*(int *)(iVar4 + 0x200) - *(int *)(iVar4 + 0x1fc) !=
                                    *(int *)(iVar7 + 0x200) - *(int *)(iVar7 + 0x1fc)) {
                                  return 0;
                                }
                                func_0x0c4c8db0(&uStack_144,iVar7 + 0xd8,0x11c);
                                func_0x0c4c8db0(auStack_2b0,auStack_138,0x110);
                                iVar3 = FUN_0c2dc80c(iVar4 + 0xd8,uStack_144,uStack_140,uStack_13c);
                                if (iVar3 == 0) {
                                  return 0;
                                }
                                iVar3 = *(int *)(iVar4 + 0x1fc);
                                if (*(int *)(iVar4 + 0x200) != iVar3) {
                                  uVar5 = 0;
                                  iStack_19c = param_2;
                                  iStack_198 = iVar1;
                                  iStack_194 = iVar2;
                                  do {
                                    iVar1 = *(int *)(iVar3 + uVar5 * 4);
                                    iVar2 = *(int *)(*(int *)(iVar7 + 0x1fc) + uVar5 * 4);
                                    if (*(int *)(iVar1 + 0x200) - *(int *)(iVar1 + 0x1fc) !=
                                        *(int *)(iVar2 + 0x200) - *(int *)(iVar2 + 0x1fc)) {
                                      return 0;
                                    }
                                    func_0x0c4c8db0(&uStack_144,iVar2 + 0xd8,0x11c);
                                    func_0x0c4c8db0(auStack_2b0,auStack_138,0x110);
                                    iVar3 = FUN_0c2dc80c(iVar1 + 0xd8,uStack_144,uStack_140,
                                                         uStack_13c);
                                    if (iVar3 == 0) {
                                      return 0;
                                    }
                                    iVar3 = *(int *)(iVar1 + 0x1fc);
                                    if (*(int *)(iVar1 + 0x200) != iVar3) {
                                      uVar6 = 0;
                                      do {
                                        iVar3 = FUN_0c2dedec(*(undefined4 *)(iVar3 + uVar6 * 4),
                                                             *(undefined4 *)
                                                              (*(int *)(iVar2 + 0x1fc) + uVar6 * 4))
                                        ;
                                        uVar6 = uVar6 + 1;
                                        if (iVar3 == 0) {
                                          return 0;
                                        }
                                        iVar3 = *(int *)(iVar1 + 0x1fc);
                                      } while (uVar6 < (uint)(*(int *)(iVar1 + 0x200) - iVar3 >> 2))
                                      ;
                                    }
                                    iVar3 = *(int *)(iVar4 + 0x1fc);
                                    uVar5 = uVar5 + 1;
                                    iVar1 = iStack_198;
                                    param_2 = iStack_19c;
                                    iVar2 = iStack_194;
                                  } while (uVar5 < (uint)(*(int *)(iVar4 + 0x200) - iVar3 >> 2));
                                }
                                uVar8 = uVar8 + 1;
                                iVar3 = *(int *)(iVar1 + 0x1fc);
                                iVar4 = iStack_18c;
                                iVar7 = iStack_188;
                                uVar5 = uStack_190;
                              } while (uVar8 < (uint)(*(int *)(iVar1 + 0x200) - iVar3 >> 2));
                            }
                            uVar5 = uVar5 + 1;
                            iVar3 = *(int *)(iVar4 + 0x1fc);
                            iVar1 = iStack_180;
                            iVar2 = iStack_17c;
                            uVar8 = uStack_184;
                          } while (uVar5 < (uint)(*(int *)(iVar4 + 0x200) - iVar3 >> 2));
                        }
                        uVar8 = uVar8 + 1;
                        iVar3 = *(int *)(iVar1 + 0x1fc);
                        iVar4 = iStack_174;
                        iVar7 = iStack_170;
                        uVar5 = uStack_178;
                      } while (uVar8 < (uint)(*(int *)(iVar1 + 0x200) - iVar3 >> 2));
                    }
                    uVar5 = uVar5 + 1;
                    iVar3 = *(int *)(iVar4 + 0x1fc);
                    iVar1 = iStack_168;
                    iVar2 = iStack_164;
                    uVar8 = uStack_16c;
                  } while (uVar5 < (uint)(*(int *)(iVar4 + 0x200) - iVar3 >> 2));
                }
                uVar8 = uVar8 + 1;
                iVar3 = *(int *)(iVar1 + 0x1fc);
                iVar4 = iStack_158;
                iVar7 = iStack_15c;
                uVar5 = uStack_160;
              } while (uVar8 < (uint)(*(int *)(iVar1 + 0x200) - iVar3 >> 2));
            }
            uVar5 = uVar5 + 1;
            iVar2 = *(int *)(iVar4 + 0x1fc);
            param_1 = iStack_154;
            iVar1 = iStack_150;
            uVar8 = uStack_14c;
          } while (uVar5 < (uint)(*(int *)(iVar4 + 0x200) - iVar2 >> 2));
        }
        uVar8 = uVar8 + 1;
        iVar4 = *(int *)(param_1 + 0x1fc);
        if ((uint)(*(int *)(param_1 + 0x200) - iVar4 >> 2) <= uVar8) {
          return iVar1;
        }
      }
    }
  }
  return 0;
}


