// accel_main @ 0xc1e9909  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void accel_main(int param_1,int param_2,undefined4 param_3,uint param_4,ushort param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = _DAT_0c1e9bac;
  uVar5 = _DAT_0c1e9ba8;
  if (param_2 != 0) {
    func_0x0ca4ef40(3,0,_DAT_0c1e9bb4,_DAT_0c1e9ba4,_DAT_0c1e9bac,_DAT_0c1e9ba8,param_2);
    return;
  }
  piVar9 = (int *)*_DAT_0c1e9b98;
  if (piVar9 != _DAT_0c1e9b98) {
    do {
      if (param_1 == *(int *)(piVar9[0xc] + 0xc)) {
        do {
          if (param_5 < param_4) {
            return;
          }
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          iVar2 = func_0x0c34e938(param_1,param_4,&uStack_44);
          if (iVar2 == 0) {
            func_0x0c596e18(_DAT_0c1e9b9c,0,0x40);
            func_0x0ca46938(_DAT_0c1e9b9c,0x40,_DAT_0c1e9ba0,uStack_30._3_1_,
                            uStack_30 >> 0x10 & 0xff,uStack_30 >> 8 & 0xff,uStack_30 & 0xff,
                            uStack_34 >> 0x18,uStack_34 >> 0x10 & 0xff,uStack_34 >> 8 & 0xff,
                            uStack_34 & 0xff,uStack_38 >> 0x18,uStack_38 >> 0x10 & 0xff,
                            uStack_38 >> 8 & 0xff,uStack_38 & 0xff,uStack_3c >> 0x18,
                            uStack_3c >> 0x10 & 0xff,uStack_3c >> 8 & 0xff,uStack_3c & 0xff);
            func_0x0ca4ef40(6,0,_DAT_0c1e9bb0,_DAT_0c1e9ba4,_DAT_0c1e9bac,_DAT_0c1e9ba8,
                            _DAT_0c1e9b9c,param_4);
            iVar2 = piVar9[0xc];
            uVar3 = (uint)*(byte *)(iVar2 + 0x58);
            if (uVar3 != 0) {
              iVar4 = *(int *)(iVar2 + 0x5c);
              iVar7 = 0;
              do {
                iVar6 = iVar4 + iVar7 * 0x1c;
                iVar8 = 0;
                if (*(char *)(iVar6 + 0x14) != '\0') {
                  do {
                    iVar6 = *(int *)(iVar6 + 0x18) + iVar8 * 0x48;
                    iVar4 = func_0x0c3482d8(iVar6 + 4,&uStack_40);
                    iVar8 = iVar8 + 1;
                    if (iVar4 == 0) {
                      if (iVar6 != 0) {
                        *(undefined4 *)(iVar6 + 0x18) = uStack_44;
                        *(undefined4 *)(iVar6 + 0x1c) = uStack_40;
                        *(uint *)(iVar6 + 0x20) = uStack_3c;
                        *(uint *)(iVar6 + 0x24) = uStack_38;
                        *(uint *)(iVar6 + 0x28) = uStack_34;
                        *(uint *)(iVar6 + 0x2c) = uStack_30;
                        *(undefined4 *)(iVar6 + 0x30) = uStack_2c;
                        if (*(code **)(iVar6 + 0x3c) != (code *)0x0) {
                          (**(code **)(iVar6 + 0x3c))(piVar9[0xc],param_4);
                        }
                        if ((*(char *)(iVar6 + 0x34) != '\0') && (*(char *)(iVar6 + 0x35) == '\0'))
                        {
                          func_0x0c596e18(_DAT_0c1e9b9c,0,0x40);
                          func_0x0ca46938(_DAT_0c1e9b9c,0x40,_DAT_0c1e9ba0,uStack_30._3_1_,
                                          uStack_30 >> 0x10 & 0xff,uStack_30 >> 8 & 0xff,
                                          uStack_30 & 0xff,uStack_34 >> 0x18,
                                          uStack_34 >> 0x10 & 0xff,uStack_34 >> 8 & 0xff,
                                          uStack_34 & 0xff,uStack_38 >> 0x18,
                                          uStack_38 >> 0x10 & 0xff,uStack_38 >> 8 & 0xff,
                                          uStack_38 & 0xff,uStack_3c >> 0x18,
                                          uStack_3c >> 0x10 & 0xff,uStack_3c >> 8 & 0xff,
                                          uStack_3c & 0xff);
                          func_0x0ca4ef40(6,0,_DAT_0c1e9bb8,_DAT_0c1e9ba4,_DAT_0c1e9bac,
                                          _DAT_0c1e9ba8,_DAT_0c1e9b9c,*(undefined4 *)(iVar6 + 0x30))
                          ;
                          if ((*(uint *)(iVar6 + 0x30) & 0x10) == 0) {
                            uVar5 = 2;
                          }
                          else {
                            uVar5 = 1;
                          }
                          func_0x0c34eadc(param_1,param_4,uVar5);
                        }
                      }
                      goto LAB_0c1e9a88;
                    }
                    iVar4 = *(int *)(iVar2 + 0x5c);
                    iVar6 = iVar4 + iVar7 * 0x1c;
                  } while (iVar8 < (int)(uint)*(byte *)(iVar6 + 0x14));
                  uVar3 = (uint)*(byte *)(iVar2 + 0x58);
                }
                iVar7 = iVar7 + 1;
              } while (iVar7 < (int)uVar3);
            }
          }
LAB_0c1e9a88:
          param_4 = param_4 + 1 & 0xffff;
        } while( true );
      }
      piVar9 = (int *)*piVar9;
    } while (piVar9 != _DAT_0c1e9b98);
  }
  func_0x0ca4ef40(3,0,_DAT_0c1e9bc0,_DAT_0c1e9ba4,_DAT_0c1e9bac,_DAT_0c1e9bbc,param_1);
  func_0x0ca4ef40(3,0,_DAT_0c1e9bc4,_DAT_0c1e9ba4,uVar1,uVar5,param_1);
  return;
}


