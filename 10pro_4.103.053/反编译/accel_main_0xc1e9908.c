// accel_main @ 0xc1e9908  (thumb)

void accel_main(int param_1,int param_2,undefined4 param_3,uint param_4,ushort param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 != 0) {
    FUN_0ca4ef40(3,0,0x2cbd09f8,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a85c,param_2);
    return;
  }
  piVar4 = piRam200cef20;
  if (piRam200cef20 != (int *)0x200cef20) {
    do {
      if (param_1 == *(int *)(piVar4[0xc] + 0xc)) {
        if (param_4 <= param_5) {
          do {
            uStack_44 = 0;
            uStack_40 = 0;
            uStack_3c = 0;
            uStack_38 = 0;
            uStack_34 = 0;
            uStack_30 = 0;
            uStack_2c = 0;
            iVar1 = FUN_0c34e938(param_1,param_4,&uStack_44);
            if (iVar1 == 0) {
              func_0x0c596e18(0x200fe4ec,0,0x40);
              FUN_0ca46938(0x200fe4ec,0x40,0x2cbd0a64,uStack_30._3_1_,uStack_30 >> 0x10 & 0xff,
                           uStack_30 >> 8 & 0xff,uStack_30 & 0xff,uStack_34 >> 0x18,
                           uStack_34 >> 0x10 & 0xff,uStack_34 >> 8 & 0xff,uStack_34 & 0xff,
                           uStack_38 >> 0x18,uStack_38 >> 0x10 & 0xff,uStack_38 >> 8 & 0xff,
                           uStack_38 & 0xff,uStack_3c >> 0x18,uStack_3c >> 0x10 & 0xff,
                           uStack_3c >> 8 & 0xff,uStack_3c & 0xff);
              FUN_0ca4ef40(6,0,0x2cbd0ab0,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a85c,0x200fe4ec,param_4);
              iVar1 = piVar4[0xc];
              uVar2 = (uint)*(byte *)(iVar1 + 0x58);
              if (uVar2 != 0) {
                iVar3 = *(int *)(iVar1 + 0x5c);
                iVar6 = 0;
                do {
                  iVar5 = iVar3 + iVar6 * 0x1c;
                  iVar7 = 0;
                  if (*(char *)(iVar5 + 0x14) != '\0') {
                    do {
                      iVar5 = *(int *)(iVar5 + 0x18) + iVar7 * 0x48;
                      iVar3 = FUN_0c3482d8(iVar5 + 4,&uStack_40);
                      iVar7 = iVar7 + 1;
                      if (iVar3 == 0) {
                        if (iVar5 != 0) {
                          *(undefined4 *)(iVar5 + 0x18) = uStack_44;
                          *(undefined4 *)(iVar5 + 0x1c) = uStack_40;
                          *(uint *)(iVar5 + 0x20) = uStack_3c;
                          *(uint *)(iVar5 + 0x24) = uStack_38;
                          *(uint *)(iVar5 + 0x28) = uStack_34;
                          *(uint *)(iVar5 + 0x2c) = uStack_30;
                          *(undefined4 *)(iVar5 + 0x30) = uStack_2c;
                          if (*(code **)(iVar5 + 0x3c) != (code *)0x0) {
                            (**(code **)(iVar5 + 0x3c))(piVar4[0xc],param_4);
                          }
                          if ((*(char *)(iVar5 + 0x34) != '\0') && (*(char *)(iVar5 + 0x35) == '\0')
                             ) {
                            func_0x0c596e18(0x200fe4ec,0,0x40);
                            FUN_0ca46938(0x200fe4ec,0x40,0x2cbd0a64,uStack_30._3_1_,
                                         uStack_30 >> 0x10 & 0xff,uStack_30 >> 8 & 0xff,
                                         uStack_30 & 0xff,uStack_34 >> 0x18,uStack_34 >> 0x10 & 0xff
                                         ,uStack_34 >> 8 & 0xff,uStack_34 & 0xff,uStack_38 >> 0x18,
                                         uStack_38 >> 0x10 & 0xff,uStack_38 >> 8 & 0xff,
                                         uStack_38 & 0xff,uStack_3c >> 0x18,uStack_3c >> 0x10 & 0xff
                                         ,uStack_3c >> 8 & 0xff,uStack_3c & 0xff);
                            FUN_0ca4ef40(6,0,0x2cbd0acc,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a85c,0x200fe4ec,
                                         *(undefined4 *)(iVar5 + 0x30));
                            FUN_0c34eadc(param_1,param_4);
                          }
                        }
                        goto LAB_0c1e9a88;
                      }
                      iVar3 = *(int *)(iVar1 + 0x5c);
                      iVar5 = iVar3 + iVar6 * 0x1c;
                    } while (iVar7 < (int)(uint)*(byte *)(iVar5 + 0x14));
                    uVar2 = (uint)*(byte *)(iVar1 + 0x58);
                  }
                  iVar6 = iVar6 + 1;
                } while (iVar6 < (int)uVar2);
              }
            }
LAB_0c1e9a88:
            param_4 = param_4 + 1 & 0xffff;
          } while (param_4 <= param_5);
        }
        return;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x200cef20);
  }
  FUN_0ca4ef40(3,0,0x2cbd0a1c,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a8d8,param_1);
  FUN_0ca4ef40(3,0,0x2cbd0a40,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a85c,param_1);
  return;
}


