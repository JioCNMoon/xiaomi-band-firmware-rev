// FUN_0ca75e1c @ 0xca75e1c  (thumb)

int FUN_0ca75e1c(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_3c = 0;
  iVar1 = FUN_0ca77f9c(param_1 + 0x20,param_1 + 0x10,0x10,&uStack_38,&uStack_3c);
  if (iVar1 != 0) {
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x10;
    FUN_0ca87d4c(&uStack_38);
    return iVar1;
  }
  iVar1 = param_2 + -0x38;
  if (param_3 < 4) {
    uVar3 = 1;
    uVar4 = 0;
  }
  else {
    uVar3 = 4;
    do {
      uVar4 = uVar3;
      *(uint *)(uVar4 + param_5 + -4) =
           *(uint *)(param_4 + uVar4 + -4) ^ *(uint *)((int)&uStack_3c + uVar4 + iVar1 + 0x38);
      uVar3 = uVar4 + 4;
    } while (uVar4 + 4 <= param_3);
    if (((param_3 & 3) == 0) || (param_3 <= uVar4)) goto LAB_0ca75e92;
    uVar2 = param_3 - uVar4;
    uVar3 = uVar4 + 1;
    if ((3 < uVar2 - 1) && (iVar6 = param_5 + uVar4, 2 < iVar6 - (param_4 + uVar3))) {
      param_2 = param_2 + uVar4;
      iVar5 = param_4 + uVar4;
      *(uint *)(param_5 + uVar4) = *(uint *)((int)&uStack_38 + param_2) ^ *(uint *)(param_4 + uVar4)
      ;
      uVar3 = uVar2 >> 2;
      if ((uVar3 != 1) &&
         (*(uint *)(iVar6 + 4) = *(uint *)(iVar5 + 4) ^ *(uint *)((int)&uStack_34 + param_2),
         uVar3 != 2)) {
        *(uint *)(iVar6 + 8) = *(uint *)(iVar5 + 8) ^ *(uint *)((int)&uStack_30 + param_2);
        if (uVar3 == 3) goto LAB_0ca75e92;
        *(uint *)(iVar6 + 0xc) = *(uint *)(iVar5 + 0xc) ^ *(uint *)((int)&uStack_2c + param_2);
      }
      iVar6 = uVar4 + (uVar2 & 0xfffffffc);
      if ((param_3 & 3) != 0) {
        *(byte *)(param_5 + iVar6) =
             *(byte *)(param_4 + iVar6) ^ *(byte *)((int)&uStack_38 + iVar6 + iVar1 + 0x38);
        uVar4 = iVar6 + 1;
        if (uVar4 < param_3) {
          uVar3 = iVar6 + 2;
          *(byte *)(param_5 + uVar4) =
               *(byte *)(param_4 + uVar4) ^ *(byte *)((int)&uStack_38 + uVar4 + iVar1 + 0x38);
          if (uVar3 < param_3) {
            *(byte *)(param_5 + uVar3) =
                 *(byte *)(param_4 + uVar3) ^ *(byte *)((int)&uStack_38 + uVar3 + iVar1 + 0x38);
          }
        }
      }
      goto LAB_0ca75e92;
    }
  }
  *(byte *)(param_5 + uVar4) =
       *(byte *)(param_4 + uVar4) ^ *(byte *)((int)&uStack_38 + uVar4 + iVar1 + 0x38);
  if (uVar3 < param_3) {
    *(byte *)(param_5 + uVar3) =
         *(byte *)(param_4 + uVar3) ^ *(byte *)((int)&uStack_38 + uVar3 + iVar1 + 0x38);
    uVar3 = uVar4 + 2;
    if (uVar3 < param_3) {
      *(byte *)(param_5 + uVar3) =
           *(byte *)(param_4 + uVar3) ^ *(byte *)((int)&uStack_38 + uVar3 + iVar1 + 0x38);
      uVar3 = uVar4 + 3;
      if (uVar3 < param_3) {
        *(byte *)(param_5 + uVar3) =
             *(byte *)(param_4 + uVar3) ^ *(byte *)((int)&uStack_38 + uVar3 + iVar1 + 0x38);
        uVar3 = uVar4 + 4;
        if (uVar3 < param_3) {
          *(byte *)(param_5 + uVar3) =
               *(byte *)(param_4 + uVar3) ^ *(byte *)((int)&uStack_34 + uVar3 + iVar1 + 0x34);
          uVar3 = uVar4 + 5;
          if (uVar3 < param_3) {
            *(byte *)(param_5 + uVar3) =
                 *(byte *)(param_4 + uVar3) ^ *(byte *)((int)&uStack_34 + uVar3 + iVar1 + 0x34);
            uVar3 = uVar4 + 6;
            if (uVar3 < param_3) {
              *(byte *)(param_5 + uVar3) =
                   *(byte *)(param_4 + uVar3) ^ *(byte *)((int)&uStack_34 + uVar3 + iVar1 + 0x34);
              uVar3 = uVar4 + 7;
              if (uVar3 < param_3) {
                *(byte *)(param_5 + uVar3) =
                     *(byte *)(param_4 + uVar3) ^ *(byte *)((int)&uStack_34 + uVar3 + iVar1 + 0x34);
                uVar3 = uVar4 + 8;
                if (uVar3 < param_3) {
                  *(byte *)(param_5 + uVar3) =
                       *(byte *)(param_4 + uVar3) ^
                       *(byte *)((int)&uStack_30 + uVar3 + iVar1 + 0x30);
                  uVar3 = uVar4 + 9;
                  if (uVar3 < param_3) {
                    *(byte *)(param_5 + uVar3) =
                         *(byte *)(param_4 + uVar3) ^
                         *(byte *)((int)&uStack_30 + uVar3 + iVar1 + 0x30);
                    uVar3 = uVar4 + 10;
                    if (uVar3 < param_3) {
                      *(byte *)(param_5 + uVar3) =
                           *(byte *)(param_4 + uVar3) ^
                           *(byte *)((int)&uStack_30 + uVar3 + iVar1 + 0x30);
                      uVar3 = uVar4 + 0xb;
                      if (uVar3 < param_3) {
                        *(byte *)(param_5 + uVar3) =
                             *(byte *)(param_4 + uVar3) ^
                             *(byte *)((int)&uStack_30 + uVar3 + iVar1 + 0x30);
                        if (uVar4 + 0xc < param_3) {
                          *(byte *)(param_5 + 0xc) =
                               *(byte *)(param_4 + 0xc) ^ *(byte *)((int)&uStack_2c + param_2);
                          if (param_3 != 0xd) {
                            *(byte *)(param_5 + 0xd) =
                                 *(byte *)(param_4 + 0xd) ^ *(byte *)((int)&uStack_2c + param_2 + 1)
                            ;
                            if (param_3 != 0xe) {
                              *(byte *)(param_5 + 0xe) =
                                   *(byte *)(param_4 + 0xe) ^
                                   *(byte *)((int)&uStack_2c + param_2 + 2);
                              if (param_3 == 0x10) {
                                *(byte *)(param_5 + 0xf) =
                                     *(byte *)((int)&uStack_2c + param_2 + 3) ^
                                     *(byte *)(param_4 + 0xf);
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
      }
    }
  }
LAB_0ca75e92:
  FUN_0ca87d4c(&uStack_38,0x10);
  return 0;
}


