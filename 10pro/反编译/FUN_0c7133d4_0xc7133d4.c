// FUN_0c7133d4 @ 0xc7133d4  (thumb)

void FUN_0c7133d4(int param_1,short *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;
  int iVar13;
  undefined1 uStack_89;
  uint uStack_88;
  undefined1 auStack_84 [20];
  undefined1 auStack_70 [32];
  undefined1 uStack_50;
  undefined3 uStack_4f;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar10 = *(int *)(param_1 + 4);
  uVar2 = FUN_0c710f90();
  iVar3 = FUN_0c710e70(param_1);
  if (iVar3 < 2) {
    if (iVar3 < 0) {
      return;
    }
    if (param_3 == 0x1a) {
      if (*param_2 == 0x1f) {
        FUN_0c710f40(iVar10,10000);
        if (*(char *)(iVar10 + 0x18) == '\0') {
          cVar1 = ' ';
        }
        else {
          cVar1 = *(char *)(iVar10 + 0x99) + ' ';
        }
        iVar3 = hidd_receive_report_cb(cVar1);
        if (iVar3 == 0) {
          iVar3 = FUN_0c714708(0x2cc21d44);
          if (iVar3 != 0) {
            FUN_0c6427d0(0x2cc21d78);
          }
        }
        else {
          iVar12 = iVar10 + 0x9a;
          func_0x0c4c8db0(iVar12,*(int *)(param_2 + 4) + 2,0x10);
          iRam20138ff8 = FUN_0c64288c();
          iVar13 = iVar10 + 0xaa;
          func_0x0c4c8db0(iVar3,iVar13,0x10);
          iVar8 = iVar3 + 0x10;
          func_0x0c4c8db0(iVar8,iVar12);
          iVar9 = iVar10 + 0xbc;
          FUN_0c642400(iVar10 + 0xfc,0x10,iVar3,0x20,0x2cd9ddc8,0xb,iVar9,0x40);
          uVar4 = FUN_0c714708(0x2cc21d44);
          if (4 < uVar4) {
            iVar5 = FUN_0c64288c();
            FUN_0c6427d0(0x2cc21da8,0x2cc20d64,iVar5 - iRam20138ff8);
          }
          uVar4 = FUN_0c714708(0x2cc21d44);
          if (4 < uVar4) {
            FUN_0c6427f4(0x2cc21dd4,iVar10 + 0xfc,0x10);
          }
          uVar4 = FUN_0c714708(0x2cc21d44);
          if (4 < uVar4) {
            FUN_0c6427f4(0x2cc20d94,iVar13,0x10);
          }
          uVar4 = FUN_0c714708(0x2cc21d44);
          if (4 < uVar4) {
            FUN_0c6427f4(0x2cc20dac,iVar12,0x10);
          }
          uVar4 = FUN_0c714708(0x2cc21d44);
          if (4 < uVar4) {
            FUN_0c6427f4(0x2cc20dc4,iVar9,0x10);
          }
          uVar4 = FUN_0c714708(0x2cc21d44);
          if (4 < uVar4) {
            FUN_0c6427f4(0x2cc20de4,iVar10 + 0xcc,0x10);
          }
          iRam20138ff8 = FUN_0c64288c();
          func_0x0c4c8db0(iVar3,iVar12,0x10);
          func_0x0c4c8db0(iVar8,iVar13,0x10);
          if (*(char *)(iVar10 + 0x18) != '\0') {
            func_0x0c4c8db0(iVar3 + 0x20,iVar10 + 0x19,*(undefined1 *)(iVar10 + 0x99));
            uVar4 = FUN_0c714708(0x2cc21d44);
            if (4 < uVar4) {
              FUN_0c6427f4(0x2cc21de8,iVar10 + 0x19,*(undefined1 *)(iVar10 + 0x99));
            }
          }
          FUN_0c642444(iVar9,0x10,iVar3,cVar1,iVar3);
          uVar4 = FUN_0c714708(0x2cc21d44);
          if (4 < uVar4) {
            iVar5 = FUN_0c64288c();
            FUN_0c6427d0(0x2cc21da8,0x2cc20e14,iVar5 - iRam20138ff8);
          }
          uVar4 = FUN_0c714708(0x2cc21d44);
          if (4 < uVar4) {
            FUN_0c6427f4(0x2cc20ed0,iVar3,0x20);
          }
          iVar5 = FUN_0c130b48(*(int *)(param_2 + 6) + 2,iVar3,0x20);
          if (iVar5 == 0) {
            piVar6 = (int *)FUN_0c710c28();
            if (piVar6 != (int *)0x0) {
              iRam20138ff8 = FUN_0c64288c();
              func_0x0c4c8db0(iVar3,iVar13,0x10);
              func_0x0c4c8db0(iVar8,iVar12,0x10);
              if (*(char *)(iVar10 + 0x18) != '\0') {
                func_0x0c4c8db0(iVar3 + 0x20,iVar10 + 0x19,*(undefined1 *)(iVar10 + 0x99));
                uVar4 = FUN_0c714708(0x2cc21d44);
                if (4 < uVar4) {
                  FUN_0c6427f4(0x2cc21de8,iVar10 + 0x19,*(undefined1 *)(iVar10 + 0x99));
                }
              }
              FUN_0c642444(iVar10 + 0xcc,0x10,iVar3,cVar1,iVar3);
              uVar4 = FUN_0c714708(0x2cc21d44);
              if (4 < uVar4) {
                iVar8 = FUN_0c64288c();
                FUN_0c6427d0(0x2cc21da8,0x2cc20e14,iVar8 - iRam20138ff8);
              }
              uVar4 = FUN_0c714708(0x2cc21d44);
              if (4 < uVar4) {
                FUN_0c6427f4(0x2cc20ed0,iVar3,0x20);
              }
              func_0x0c4c8db0(*piVar6 + 2,iVar3,0x20);
              iVar8 = FUN_0c641c84(auStack_70,0x1f);
              if (iVar8 != 0) {
                func_0x0c4c7f10(auStack_70,0x2cb85508);
              }
              uStack_4c = uRam2cd9ddd8;
              uStack_44 = uRam2cd9dde0;
              _uStack_50 = CONCAT31((int3)((uint)uRam2cd9ddd4 >> 8),2);
              uStack_40 = uRam2cd9dde4;
              uStack_3c = uRam2cd9dde8;
              uStack_38 = uRam2cd9ddec;
              uStack_34 = uRam2cd9ddf0;
              uStack_30 = uRam2cd9ddf4;
              uStack_2c = uRam2cd9ddf8;
              uStack_88 = 0;
              puStack_48 = auStack_70;
              iVar8 = FUN_0c70fcec(&uStack_88,0x2cd91a78,&uStack_50);
              if (iVar8 != 0) {
                FUN_0c70f540(auStack_84,piVar6[1] + 2,uStack_88);
                FUN_0c70fc74(auStack_84,0x2cd91a78,&uStack_50);
                FUN_0c71435c(param_1 + 0x7c,iVar9);
                iRam20138ff8 = FUN_0c64288c();
                cVar1 = FUN_0c7143cc(*(undefined4 *)(param_1 + 0xcc),piVar6[1] + 2,
                                     uStack_88 & 0xffff,0,piVar6[1] + 2);
                uVar4 = FUN_0c714708(0x2cc21d44);
                if (4 < uVar4) {
                  iVar8 = FUN_0c64288c();
                  FUN_0c6427d0(0x2cc21da8,0x2cc21ea8,iVar8 - iRam20138ff8);
                }
                *(short *)piVar6[1] = (short)uStack_88 + 4;
                if (cVar1 == '\0') {
                  FUN_0c5f9cf0(iVar3);
                  FUN_0c710448(uVar2,0x1b,0x20,piVar6);
                  FUN_0c710c68(piVar6);
                  FUN_0c710dc8(param_1,2);
                  return;
                }
                iVar8 = FUN_0c714708(0x2cc21d44);
                if (iVar8 != 0) {
                  FUN_0c6427d0(0x2cc21ec0,cVar1);
                }
                uStack_89 = 3;
                FUN_0c710448(uVar2,0x1b,3,&uStack_89);
                FUN_0c5f9cf0(iVar3);
                goto LAB_0c7134b2;
              }
              iVar8 = FUN_0c714708(0x2cc21d44);
              if (iVar8 != 0) {
                FUN_0c6427d0(0x2cc21e6c);
              }
              uStack_89 = 100;
              goto LAB_0c7137f2;
            }
            iVar8 = FUN_0c714708(0x2cc21d44);
            if (iVar8 != 0) {
              FUN_0c6427d0(0x2cc21e30);
            }
          }
          else {
            iVar8 = FUN_0c714708(0x2cc21d44);
            if (iVar8 != 0) {
              FUN_0c6427d0(0x2cc21e08);
            }
            uStack_89 = 7;
LAB_0c7137f2:
            FUN_0c710448(uVar2,0x1b,3,&uStack_89);
          }
          FUN_0c5f9cf0(iVar3);
        }
      }
      else {
        if (*param_2 != 3) {
          return;
        }
        iVar3 = FUN_0c714708(0x2cc21d44);
        if (iVar3 != 0) {
          FUN_0c6427d0(0x2cc21f00,(char)param_2[4]);
        }
        if ((char)param_2[4] == '\x04') {
          uVar4 = FUN_0c714708(0x2cc21d44);
          if (2 < uVar4) {
            FUN_0c6427d0(0x2cc21f30);
          }
          iVar3 = FUN_0c71e41c(param_1 + 8);
          if ((iVar3 != 0) && (iVar3 = FUN_0c714708(0x2cc21d44), iVar3 != 0)) {
            FUN_0c6427d0(0x2cc21f60);
          }
          uVar7 = 7;
          goto LAB_0c713466;
        }
        if ((char)param_2[4] == '\n') {
          uVar7 = 6;
          goto LAB_0c713466;
        }
      }
    }
    else {
      if (param_3 != 0x1b) {
        return;
      }
      iVar3 = FUN_0c714708(0x2cc21d44);
      if (iVar3 != 0) {
        FUN_0c6427d0(0x2cc21f8c,0x1b,0x1a);
      }
      uStack_89 = 8;
      FUN_0c710448(uVar2,0x1b,3,&uStack_89);
    }
  }
  else {
    if (iVar3 != 2) {
      return;
    }
    if (param_3 == 0x1b) {
      if (*param_2 == 0x21) {
        FUN_0c710f40(iVar10,10000);
        if ((char)param_2[4] != '\0') {
          iVar3 = *(int *)(param_1 + 4);
          *(undefined1 *)(param_1 + 0x20) = 0xff;
          pcVar11 = *(code **)(iVar3 + 0x160);
          if (pcVar11 != (code *)0x0) {
            *(undefined1 *)(iVar3 + 0x10c) = 7;
            uVar2 = FUN_0c710f90(param_1);
            (*pcVar11)(uVar2,iVar3 + 0x10c);
          }
          FUN_0c710f14(param_1,1);
          FUN_0c710ea4(param_1);
          FUN_0c710d6c(param_1,0);
          uVar4 = FUN_0c714708(0x2cc21d44);
          if (uVar4 < 3) {
            return;
          }
          FUN_0c130cf8(6,0x2cc21ff0);
          return;
        }
        iVar3 = FUN_0c714708(0x2cc21d44);
        if (iVar3 != 0) {
          FUN_0c6427d0(0x2cc21fc0);
        }
      }
      else {
        if (*param_2 != 3) {
          return;
        }
        iVar3 = FUN_0c714708(0x2cc21d44);
        if (iVar3 != 0) {
          FUN_0c6427d0(0x2cc21f00,(char)param_2[4]);
        }
      }
    }
    else {
      iVar3 = FUN_0c714708(0x2cc21d44);
      if (iVar3 != 0) {
        FUN_0c6427d0(0x2cc21f8c,param_3,0x1b);
      }
      uStack_89 = 8;
      FUN_0c710448(uVar2,param_3,3,&uStack_89);
    }
  }
LAB_0c7134b2:
  uVar7 = 8;
LAB_0c713466:
  *(undefined1 *)(iVar10 + 0x110) = uVar7;
  FUN_0c710ea4(param_1);
  iVar3 = *(int *)(param_1 + 4);
  pcVar11 = *(code **)(iVar3 + 0x160);
  if (pcVar11 == (code *)0x0) {
    return;
  }
  *(undefined1 *)(iVar3 + 0x10c) = 8;
  uVar2 = FUN_0c710f90(param_1);
  (*pcVar11)(uVar2,iVar3 + 0x10c);
  return;
}


