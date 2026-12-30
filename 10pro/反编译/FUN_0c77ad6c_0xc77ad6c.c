// FUN_0c77ad6c @ 0xc77ad6c  (thumb)

void FUN_0c77ad6c(undefined4 param_1,ushort *param_2)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  ushort *puVar4;
  short *psVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  byte abStack_20 [2];
  short sStack_1e;
  int iStack_1c;
  
  if (piRam2013c488 != (int *)0x0) {
    switch(param_1) {
    case 1:
      iVar8 = *(int *)(*piRam2013c488 + 0x28);
      do {
        if (iVar8 == 0) {
          param_2[2] = 4;
          FUN_0c72a0f0(0x2cc83254,*param_2);
LAB_0c77af5e:
          FUN_0c745b38(param_2);
          return;
        }
        if (((*(uint *)(iVar8 + 8) & 0xff00) < 0x300) &&
           (iVar6 = FUN_0c130b48(iVar8,param_2 + 8,6), iVar6 == 0)) {
          param_2[2] = 4;
          FUN_0c72a0f0(0x2cc83448,*param_2,*(undefined2 *)(iVar8 + 0xe));
          if ((*(ushort *)(iVar8 + 0xe) - 3 < 2) && (-1 < *(char *)(iVar8 + 0x18))) {
            *(ushort *)(iVar8 + 0x14) = *param_2;
            param_2[2] = 0;
            param_2[0x1a] = 0x30;
          }
          goto LAB_0c77af5e;
        }
        iVar8 = *(int *)(iVar8 + -4);
      } while( true );
    case 2:
      for (iVar8 = *(int *)(*piRam2013c488 + 0x28); iVar8 != 0; iVar8 = *(int *)(iVar8 + -4)) {
        if (((*(uint *)(iVar8 + 8) & 0xff00) < 0x300) &&
           (iVar6 = FUN_0c130b48(iVar8,param_2 + 8,6), iVar6 == 0)) {
          uVar2 = *param_2;
          *(ushort *)(iVar8 + 0x14) = uVar2;
          FUN_0c72a0f0(0x2cc83490,uVar2,*(undefined2 *)(iVar8 + 0xe));
          if (*(short *)(iVar8 + 0xe) == 1) {
            uVar2 = *param_2;
            puVar4 = (ushort *)ctrl_data_init(4);
            *puVar4 = uVar2;
            puVar4[1] = 0x13;
            FUN_0c745bbc();
          }
          goto LAB_0c77adba;
        }
      }
      FUN_0c72a0f0(0x2cc832ac,*param_2);
      break;
    case 3:
      uVar2 = param_2[0x36];
      for (iVar8 = *(int *)(*piRam2013c488 + 0x28); iVar8 != 0; iVar8 = *(int *)(iVar8 + -4)) {
        if (((*(uint *)(iVar8 + 8) & 0xff00) < 0x300) &&
           ((*(ushort *)(iVar8 + 0x10) == uVar2 || (*(ushort *)(iVar8 + 0x14) == uVar2)))) {
          FUN_0c72a0f0(0x2cc834d8,uVar2,*(undefined2 *)(iVar8 + 0xe));
          sVar7 = *(short *)(iVar8 + 0xe);
          if (sVar7 != 2) {
            *(ushort *)(iVar8 + 0x16) = param_2[0x24];
            if (sVar7 == 4) {
              FUN_0c779fa8(iVar8);
              sVar7 = *(short *)(iVar8 + 0xe);
            }
            else {
              sVar7 = 4;
              *(undefined2 *)(iVar8 + 0xe) = 4;
            }
          }
          FUN_0c72a0f0(0x2cc83304,param_2[0x36],sVar7);
          goto LAB_0c77adba;
        }
      }
      FUN_0c72a0f0(0x2cc83344);
      break;
    case 6:
      uVar2 = *param_2;
      for (iVar8 = *(int *)(*piRam2013c488 + 0x28); iVar8 != 0; iVar8 = *(int *)(iVar8 + -4)) {
        if (((*(uint *)(iVar8 + 8) & 0xff00) < 0x300) &&
           ((*(ushort *)(iVar8 + 0x10) == uVar2 || (*(ushort *)(iVar8 + 0x14) == uVar2)))) {
          if (*(ushort *)(iVar8 + 0x14) == uVar2) {
            *(undefined4 *)(iVar8 + 0x14) = 0;
            FUN_0c72a0f0(0x2cc833a0,*param_2,*(undefined2 *)(iVar8 + 0xe));
            sVar7 = *(short *)(iVar8 + 0x10);
            uVar2 = *(ushort *)(iVar8 + 0xe);
            if (sVar7 == 0) {
              if (uVar2 == 1) {
                FUN_0c77c2d8(2,param_2 + 2,*(undefined4 *)(iVar8 + 8),*(undefined2 *)(iVar8 + 0x1a))
                ;
              }
              else if (uVar2 == 2) {
                FUN_0c77c2d8(3,param_2 + 2,*(undefined4 *)(iVar8 + 8),*(undefined2 *)(iVar8 + 0x1a))
                ;
              }
              *(undefined2 *)(iVar8 + 0xe) = 0;
              *(undefined2 *)(iVar8 + 0x1a) = 0;
              FUN_0c72a0f0(0x2cc83404,*param_2);
              FUN_0c77c104(iVar8);
            }
            else if (uVar2 < 5) {
              if (2 < uVar2) {
                cVar3 = (char)param_2[1];
                uVar2 = param_2[1] >> 8;
                if (uVar2 == 3) {
LAB_0c77b01c:
                  param_1 = 3;
                }
                else if (uVar2 == 4) {
                  if (cVar3 == '\x0e') {
LAB_0c77b06c:
                    param_1 = 9;
                  }
                  else if (cVar3 == '\x0f') {
                    param_1 = 8;
                  }
                }
                else if (uVar2 == 2) {
                  switch(cVar3) {
                  case '\x04':
                    param_1 = 2;
                    break;
                  case '\x05':
                  case '\x06':
                  case '\x17':
                  case '\x18':
                    goto LAB_0c77b06c;
                  default:
                    goto LAB_0c77b01c;
                  case '\x13':
                    break;
                  case '\x16':
                    param_1 = 5;
                  }
                }
                else {
                  param_1 = 10;
                }
                *(undefined2 *)(iVar8 + 0xe) = 1;
                *(short *)(iVar8 + 0x1a) = (short)param_1;
                psVar5 = (short *)ctrl_data_init(4);
                *psVar5 = sVar7;
                psVar5[1] = 0x11;
                FUN_0c745bbc();
                *(byte *)(iVar8 + 0x18) = *(byte *)(iVar8 + 0x18) & 0xbf;
                if (*(int *)(iVar8 + 0x1c) != 0) {
                  update_train_info_bak();
                  status_init();
                  *(undefined4 *)(iVar8 + 0x1c) = 0;
                }
                while (iVar6 = FUN_0c72aee8(iVar8 + 0x20), iVar6 != 0) {
                  status_init(*(undefined4 *)(iVar6 + 8));
                  status_init(iVar6 + -4);
                }
              }
            }
            else if (uVar2 == 5) {
              uVar2 = param_2[1] >> 8;
              if (uVar2 == 2) {
                cVar3 = (char)param_2[1];
                if (cVar3 == '\x13') {
                  param_1 = 2;
                }
                else if (cVar3 == '\x16') {
                  param_1 = 1;
                }
                else if (cVar3 == '\b') {
                  param_1 = 4;
                }
              }
              else if (uVar2 == 4) {
                param_1 = 2;
              }
              *(short *)(iVar8 + 0x1a) = (short)param_1;
              *(undefined2 *)(iVar8 + 0xe) = 4;
            }
          }
          break;
        }
      }
      break;
    case 7:
      if (*(int *)*piRam2013c488 != 0) {
        for (iVar8 = ((int *)*piRam2013c488)[10]; iVar8 != 0; iVar8 = *(int *)(iVar8 + -4)) {
          if (((*(uint *)(iVar8 + 8) & 0xff00) < 0x300) &&
             ((*(ushort *)(iVar8 + 0x10) == param_2[2] || (*(ushort *)(iVar8 + 0x14) == param_2[2]))
             )) {
            uVar9 = (uint)param_2[1];
            bVar1 = *(byte *)((int)param_2 + uVar9 + 4);
            if ((bVar1 >> 4 == 10) && (1 < (*param_2 - uVar9 & 0xffff))) {
              sStack_1e = (short)(*param_2 - uVar9) + -1;
              abStack_20[0] = bVar1 & 3;
              iStack_1c = (int)param_2 + uVar9 + 5;
              (**(code **)*piRam2013c488)(*(uint *)(iVar8 + 8),6,abStack_20);
            }
            break;
          }
        }
      }
    }
  }
LAB_0c77adba:
  status_init(param_2);
  return;
}


