// FUN_0c64d258 @ 0xc64d258  (thumb)

void FUN_0c64d258(int param_1,int param_2,undefined4 param_3,uint param_4,ushort param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 != 0) {
    FUN_0c130d20(3,0x2cc14e40,0x2cb9da58,0x2cd4ad7c,param_2);
    return;
  }
  iVar5 = iRam200df4f0;
  if (iRam200df4f0 != 0x200df4ec) {
    do {
      if (param_1 == *(int *)(*(int *)(iVar5 + 0x30) + 0xc)) {
        if (param_4 <= param_5) {
          do {
            uStack_44 = 0;
            uStack_40 = 0;
            uStack_3c = 0;
            uStack_38 = 0;
            uStack_34 = 0;
            uStack_30 = 0;
            uStack_2c = 0;
            iVar2 = FUN_0c2f04b8(param_1,param_4,&uStack_44);
            if (iVar2 == 0) {
              func_0x0c4c8980(0x20126760,0,0x40);
              FUN_0c12a8bc(0x20126760,0x40,0x2cc14e78,uStack_30._3_1_,uStack_30 >> 0x10 & 0xff,
                 uStack_30 >> 8 & 0xff,uStack_30 & 0xff,uStack_34 >> 0x18,uStack_34 >> 0x10 & 0xff,
                 uStack_34 >> 8 & 0xff,uStack_34 & 0xff,uStack_38 >> 0x18,uStack_38 >> 0x10 & 0xff,
                 uStack_38 >> 8 & 0xff,uStack_38 & 0xff,uStack_3c >> 0x18,uStack_3c >> 0x10 & 0xff,
                 uStack_3c >> 8 & 0xff,uStack_3c & 0xff);
              FUN_0c130d20(6,0x2cc14ec4,0x2cb9da58,0x2cd4ad7c,0x20126760,param_4);
              iVar2 = *(int *)(iVar5 + 0x30);
              uVar3 = (uint)*(byte *)(iVar2 + 0x58);
              if (uVar3 != 0) {
                iVar4 = *(int *)(iVar2 + 0x5c);
                iVar8 = 0;
                do {
                  iVar6 = iVar4 + iVar8 * 0x1c;
                  iVar7 = 0;
                  if (*(char *)(iVar6 + 0x14) != '\0') {
                    do {
                      iVar6 = *(int *)(iVar6 + 0x18) + iVar7 * 0x44;
                      iVar4 = wrist_state(iVar6 + 4,&uStack_40);
                      iVar7 = iVar7 + 1;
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
                            (**(code **)(iVar6 + 0x3c))(*(undefined4 *)(iVar5 + 0x30),param_4);
                          }
                          if ((*(char *)(iVar6 + 0x34) != '\0') && (*(char *)(iVar6 + 0x35) == '\0')
                             ) {
                            func_0x0c4c8980(0x20126760,0,0x40);
                            FUN_0c12a8bc(0x20126760,0x40,0x2cc14e78,uStack_30._3_1_,uStack_30 >> 0x10 & 0xff,
                               uStack_30 >> 8 & 0xff,uStack_30 & 0xff,uStack_34 >> 0x18,
                               uStack_34 >> 0x10 & 0xff,uStack_34 >> 8 & 0xff,uStack_34 & 0xff,
                               uStack_38 >> 0x18,uStack_38 >> 0x10 & 0xff,uStack_38 >> 8 & 0xff,
                               uStack_38 & 0xff,uStack_3c >> 0x18,uStack_3c >> 0x10 & 0xff,
                               uStack_3c >> 8 & 0xff,uStack_3c & 0xff);
                            FUN_0c130d20(6,0x2cc14edc,0x2cb9da58,0x2cd4ad7c,0x20126760,
                                         *(undefined4 *)(iVar6 + 0x30));
                            FUN_0c2f0600(param_1,param_4);
                          }
                        }
                        goto LAB_0c64d3aa;
                      }
                      iVar4 = *(int *)(iVar2 + 0x5c);
                      iVar6 = iVar4 + iVar8 * 0x1c;
                    } while (iVar7 < (int)(uint)*(byte *)(iVar6 + 0x14));
                    uVar3 = (uint)*(byte *)(iVar2 + 0x58);
                  }
                  iVar8 = iVar8 + 1;
                } while (iVar8 < (int)uVar3);
              }
            }
LAB_0c64d3aa:
            param_4 = param_4 + 1 & 0xffff;
          } while (param_4 <= param_5);
        }
        return;
      }
      piVar1 = (int *)(iVar5 + 4);
      iVar5 = *piVar1;
    } while (*piVar1 != 0x200df4ec);
  }
  FUN_0c130d20(3,0x2cc14e5c,0x2cb9da58,0x2cd4adf8,param_1);
  return;
}


