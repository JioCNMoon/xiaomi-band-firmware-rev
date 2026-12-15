// FUN_0caadfbc @ 0xcaadfbc  (thumb)

void FUN_0caadfbc(int param_1,short *param_2,int param_3)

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
  uVar2 = FUN_0caab7bc();
  iVar3 = FUN_0caab688(param_1);
  if (iVar3 < 2) {
    if (iVar3 < 0) {
      return;
    }
    if (param_3 == 0x1a) {
      if (*param_2 == 0x1f) {
        FUN_0caab76c(iVar10,10000);
        if (*(char *)(iVar10 + 0x18) == '\0') {
          cVar1 = ' ';
        }
        else {
          cVar1 = *(char *)(iVar10 + 0x99) + ' ';
        }
        iVar3 = FUN_0c914ed4(cVar1);
        if (iVar3 == 0) {
          iVar3 = FUN_0caaf2b4(0x2cd06f74);
          if (iVar3 != 0) {
            FUN_0c1e805c(0x2cd06fa8);
          }
        }
        else {
          iVar12 = iVar10 + 0x9a;
          func_0x0cbbb388(iVar12,*(int *)(param_2 + 4) + 2,0x10);
          iRam2013af78 = FUN_0c1e8138();
          iVar13 = iVar10 + 0xaa;
          func_0x0cbbb388(iVar3,iVar13,0x10);
          iVar8 = iVar3 + 0x10;
          func_0x0cbbb388(iVar8,iVar12);
          iVar9 = iVar10 + 0xbc;
          FUN_0c1e7b60(iVar10 + 0xfc,0x10,iVar3,0x20,0x2ce46218,0xb,iVar9,0x40);
          uVar4 = FUN_0caaf2b4(0x2cd06f74);
          if (4 < uVar4) {
            iVar5 = FUN_0c1e8138();
            FUN_0c1e805c(0x2cd06fd8,0x2cc13fbc,iVar5 - iRam2013af78);
          }
          uVar4 = FUN_0caaf2b4(0x2cd06f74);
          if (4 < uVar4) {
            FUN_0c1e8080(0x2cd07004,iVar10 + 0xfc,0x10);
          }
          uVar4 = FUN_0caaf2b4(0x2cd06f74);
          if (4 < uVar4) {
            FUN_0c1e8080(0x2cd05f84,iVar13,0x10);
          }
          uVar4 = FUN_0caaf2b4(0x2cd06f74);
          if (4 < uVar4) {
            FUN_0c1e8080(0x2cd05f9c,iVar12,0x10);
          }
          uVar4 = FUN_0caaf2b4(0x2cd06f74);
          if (4 < uVar4) {
            FUN_0c1e8080(0x2cd05fb4,iVar9,0x10);
          }
          uVar4 = FUN_0caaf2b4(0x2cd06f74);
          if (4 < uVar4) {
            FUN_0c1e8080(0x2cd05fd4,iVar10 + 0xcc,0x10);
          }
          iRam2013af78 = FUN_0c1e8138();
          func_0x0cbbb388(iVar3,iVar12,0x10);
          func_0x0cbbb388(iVar8,iVar13,0x10);
          if (*(char *)(iVar10 + 0x18) != '\0') {
            func_0x0cbbb388(iVar3 + 0x20,iVar10 + 0x19,*(undefined1 *)(iVar10 + 0x99));
            uVar4 = FUN_0caaf2b4(0x2cd06f74);
            if (4 < uVar4) {
              FUN_0c1e8080(0x2cd07018,iVar10 + 0x19,*(undefined1 *)(iVar10 + 0x99));
            }
          }
          FUN_0c1e7ba4(iVar9,0x10,iVar3,cVar1,iVar3);
          uVar4 = FUN_0caaf2b4(0x2cd06f74);
          if (4 < uVar4) {
            iVar5 = FUN_0c1e8138();
            FUN_0c1e805c(0x2cd06fd8,0x2cd06004,iVar5 - iRam2013af78);
          }
          uVar4 = FUN_0caaf2b4(0x2cd06f74);
          if (4 < uVar4) {
            FUN_0c1e8080(0x2cd060c0,iVar3,0x20);
          }
          iVar5 = FUN_0ca4ed90(*(int *)(param_2 + 6) + 2,iVar3,0x20);
          if (iVar5 == 0) {
            piVar6 = (int *)FUN_0caab440();
            if (piVar6 != (int *)0x0) {
              iRam2013af78 = FUN_0c1e8138();
              func_0x0cbbb388(iVar3,iVar13,0x10);
              func_0x0cbbb388(iVar8,iVar12,0x10);
              if (*(char *)(iVar10 + 0x18) != '\0') {
                func_0x0cbbb388(iVar3 + 0x20,iVar10 + 0x19,*(undefined1 *)(iVar10 + 0x99));
                uVar4 = FUN_0caaf2b4(0x2cd06f74);
                if (4 < uVar4) {
                  FUN_0c1e8080(0x2cd07018,iVar10 + 0x19,*(undefined1 *)(iVar10 + 0x99));
                }
              }
              FUN_0c1e7ba4(iVar10 + 0xcc,0x10,iVar3,cVar1,iVar3);
              uVar4 = FUN_0caaf2b4(0x2cd06f74);
              if (4 < uVar4) {
                iVar8 = FUN_0c1e8138();
                FUN_0c1e805c(0x2cd06fd8,0x2cd06004,iVar8 - iRam2013af78);
              }
              uVar4 = FUN_0caaf2b4(0x2cd06f74);
              if (4 < uVar4) {
                FUN_0c1e8080(0x2cd060c0,iVar3,0x20);
              }
              func_0x0cbbb388(*piVar6 + 2,iVar3,0x20);
              iVar8 = FUN_0c1e722c(auStack_70,0x1f);
              if (iVar8 != 0) {
                func_0x0cbbb0c0(auStack_70,0x2cc55624);
              }
              uStack_4c = uRam2ce46228;
              uStack_44 = uRam2ce46230;
              _uStack_50 = CONCAT31((int3)((uint)uRam2ce46224 >> 8),2);
              uStack_40 = uRam2ce46234;
              uStack_3c = uRam2ce46238;
              uStack_38 = uRam2ce4623c;
              uStack_34 = uRam2ce46240;
              uStack_30 = uRam2ce46244;
              uStack_2c = uRam2ce46248;
              uStack_88 = 0;
              puStack_48 = auStack_70;
              iVar8 = FUN_0caaa664(&uStack_88,0x2ce397d8,&uStack_50);
              if (iVar8 != 0) {
                FUN_0caa9eb8(auStack_84,piVar6[1] + 2,uStack_88);
                FUN_0caaa5ec(auStack_84,0x2ce397d8,&uStack_50);
                FUN_0caaef08(param_1 + 0x7c,iVar9);
                iRam2013af78 = FUN_0c1e8138();
                cVar1 = FUN_0caaef78(*(undefined4 *)(param_1 + 0xcc),piVar6[1] + 2,
                                     uStack_88 & 0xffff,0,piVar6[1] + 2);
                uVar4 = FUN_0caaf2b4(0x2cd06f74);
                if (4 < uVar4) {
                  iVar8 = FUN_0c1e8138();
                  FUN_0c1e805c(0x2cd06fd8,0x2cd070d8,iVar8 - iRam2013af78);
                }
                *(short *)piVar6[1] = (short)uStack_88 + 4;
                if (cVar1 == '\0') {
                  FUN_0c914ef4(iVar3);
                  FUN_0caaac50(uVar2,0x1b,0x20,piVar6);
                  FUN_0caab480(piVar6);
                  FUN_0caab5e0(param_1,2);
                  return;
                }
                iVar8 = FUN_0caaf2b4(0x2cd06f74);
                if (iVar8 != 0) {
                  FUN_0c1e805c(0x2cd070f0,cVar1);
                }
                uStack_89 = 3;
                FUN_0caaac50(uVar2,0x1b,3,&uStack_89);
                FUN_0c914ef4(iVar3);
                goto LAB_0caae09a;
              }
              iVar8 = FUN_0caaf2b4(0x2cd06f74);
              if (iVar8 != 0) {
                FUN_0c1e805c(0x2cd0709c);
              }
              uStack_89 = 100;
              goto LAB_0caae3da;
            }
            iVar8 = FUN_0caaf2b4(0x2cd06f74);
            if (iVar8 != 0) {
              FUN_0c1e805c(0x2cd07060);
            }
          }
          else {
            iVar8 = FUN_0caaf2b4(0x2cd06f74);
            if (iVar8 != 0) {
              FUN_0c1e805c(0x2cd07038);
            }
            uStack_89 = 7;
LAB_0caae3da:
            FUN_0caaac50(uVar2,0x1b,3,&uStack_89);
          }
          FUN_0c914ef4(iVar3);
        }
      }
      else {
        if (*param_2 != 3) {
          return;
        }
        iVar3 = FUN_0caaf2b4(0x2cd06f74);
        if (iVar3 != 0) {
          FUN_0c1e805c(0x2cd07130,(char)param_2[4]);
        }
        if ((char)param_2[4] == '\x04') {
          uVar4 = FUN_0caaf2b4(0x2cd06f74);
          if (2 < uVar4) {
            FUN_0c1e805c(0x2cd07160);
          }
          iVar3 = FUN_0cab93f0(param_1 + 8);
          if ((iVar3 != 0) && (iVar3 = FUN_0caaf2b4(0x2cd06f74), iVar3 != 0)) {
            FUN_0c1e805c(0x2cd07190);
          }
          uVar7 = 7;
          goto LAB_0caae04e;
        }
        if ((char)param_2[4] == '\n') {
          uVar7 = 6;
          goto LAB_0caae04e;
        }
      }
    }
    else {
      if (param_3 != 0x1b) {
        return;
      }
      iVar3 = FUN_0caaf2b4(0x2cd06f74);
      if (iVar3 != 0) {
        FUN_0c1e805c(0x2cd071bc,0x1b,0x1a);
      }
      uStack_89 = 8;
      FUN_0caaac50(uVar2,0x1b,3,&uStack_89);
    }
  }
  else {
    if (iVar3 != 2) {
      return;
    }
    if (param_3 == 0x1b) {
      if (*param_2 == 0x21) {
        FUN_0caab76c(iVar10,10000);
        if ((char)param_2[4] != '\0') {
          iVar3 = *(int *)(param_1 + 4);
          *(undefined1 *)(param_1 + 0x20) = 0xff;
          pcVar11 = *(code **)(iVar3 + 0x160);
          if (pcVar11 != (code *)0x0) {
            *(undefined1 *)(iVar3 + 0x10c) = 7;
            uVar2 = FUN_0caab7bc(param_1);
            (*pcVar11)(uVar2,iVar3 + 0x10c);
          }
          FUN_0caab740(param_1,1);
          FUN_0caab6bc(param_1);
          FUN_0caab584(param_1,0);
          uVar4 = FUN_0caaf2b4(0x2cd06f74);
          if (uVar4 < 3) {
            return;
          }
          FUN_0ca4ef74(6,0x2cd07220);
          return;
        }
        iVar3 = FUN_0caaf2b4(0x2cd06f74);
        if (iVar3 != 0) {
          FUN_0c1e805c(0x2cd071f0);
        }
      }
      else {
        if (*param_2 != 3) {
          return;
        }
        iVar3 = FUN_0caaf2b4(0x2cd06f74);
        if (iVar3 != 0) {
          FUN_0c1e805c(0x2cd07130,(char)param_2[4]);
        }
      }
    }
    else {
      iVar3 = FUN_0caaf2b4(0x2cd06f74);
      if (iVar3 != 0) {
        FUN_0c1e805c(0x2cd071bc,param_3,0x1b);
      }
      uStack_89 = 8;
      FUN_0caaac50(uVar2,param_3,3,&uStack_89);
    }
  }
LAB_0caae09a:
  uVar7 = 8;
LAB_0caae04e:
  *(undefined1 *)(iVar10 + 0x110) = uVar7;
  FUN_0caab6bc(param_1);
  iVar3 = *(int *)(param_1 + 4);
  pcVar11 = *(code **)(iVar3 + 0x160);
  if (pcVar11 == (code *)0x0) {
    return;
  }
  *(undefined1 *)(iVar3 + 0x10c) = 8;
  uVar2 = FUN_0caab7bc(param_1);
  (*pcVar11)(uVar2,iVar3 + 0x10c);
  return;
}


