// FUN_0c4858f4 @ 0xc4858f4  (thumb)

void FUN_0c4858f4(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined *puStack_80;
  undefined *puStack_7c;
  undefined1 auStack_78 [40];
  undefined *puStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  int iStack_2c;
  
  if (param_1 == 0) {
    uVar2 = 0x2cbe01ec;
  }
  else if (param_2 == 0) {
    uVar2 = 0x2cbcd084;
  }
  else {
    uVar2 = FUN_0c483c0c();
    FUN_0c130d20(6,0x2cba6598,0x2cba4d94,0x2cd23aa4,uVar2);
    uRam20111728 = FUN_0c131664(0);
    piRam2011179c = (int *)func_0x0c4c7a40(0x28);
    if (piRam2011179c == (int *)0x0) {
      uVar2 = 0x2cba65c8;
    }
    else {
      func_0x0c4c9520(piRam2011179c,0,0x28);
      iRam20111798 = func_0x0c4c7a40(0x14);
      if (iRam20111798 == 0) {
        uVar2 = 0x2cba5d60;
      }
      else {
        func_0x0c4c9520(iRam20111798,0,0x14);
        piRam20111794 = (int *)func_0x0c4c7a40(0xc);
        if (piRam20111794 == (int *)0x0) {
          uVar2 = 0x2cba5fd8;
        }
        else {
          func_0x0c4c9520(piRam20111794,0,0xc);
          piVar6 = piRam20111794;
          iVar3 = func_0x0c4c7a40(2);
          piVar1 = piRam20111794;
          *piVar6 = iVar3;
          if (*piVar1 == 0) {
            uVar2 = 0x2cba65d0;
          }
          else {
            func_0x0c4c9520(*piVar1,0,2);
            piVar6 = piRam20111794;
            iVar3 = func_0x0c4c7a40(0x18);
            piVar1 = piRam20111794;
            piVar6[1] = iVar3;
            if (piVar1[1] == 0) {
              uVar2 = 0x2cba65e4;
            }
            else {
              func_0x0c4c9520(piVar1[1],0,0x18);
              piVar6 = piRam20111794;
              iVar3 = func_0x0c4c7a40(0x20);
              piVar1 = piRam20111794;
              piVar6[2] = iVar3;
              if (piVar1[2] == 0) {
                uVar2 = 0x2cba65f4;
              }
              else {
                func_0x0c4c9520(piVar1[2],0,0x20);
                piVar6 = piRam2011179c;
                *piRam2011179c = param_1;
                piVar6[1] = param_2;
                iVar3 = FUN_0c483c0c();
                if (iVar3 != 0) {
                  FUN_0c483bf8(0);
                  FUN_0c483ce0(0x2cba5e98);
                }
                FUN_0c483d24();
                iVar3 = FUN_0c483c20(0x2cba6608,*piRam20111794,2);
                if (iVar3 == 0) {
                  FUN_0c130d20(6,0x2cba6624,0x2cba4d94,0x2cd23aa4);
                  pbVar5 = (byte *)*piRam20111794;
                  piVar6 = piRam20111794;
                  if (0x37 < *pbVar5 - 5) {
                    FUN_0c130d20(3,0x2cba664c,0x2cba4d94,0x2cd23aa4);
                    piVar6 = piRam20111794;
                    *(undefined1 *)*piRam20111794 = 0x19;
                    pbVar5 = (byte *)*piVar6;
                  }
                  if (0x37 < pbVar5[1] - 5) {
                    FUN_0c130d20(3,0x2cba6670,0x2cba4d94,0x2cd23aa4);
                    piVar6 = piRam20111794;
                    *(undefined1 *)(*piRam20111794 + 1) = 5;
                  }
                }
                else {
                  FUN_0c130d20(4,0x2cba6694,0x2cba4d94,0x2cd23aa4);
                  piVar6 = piRam20111794;
                  *(undefined1 *)*piRam20111794 = 0x19;
                  *(undefined1 *)(*piVar6 + 1) = 5;
                }
                puVar4 = (undefined *)FUN_0c483c20(0x2cba5e98,piVar6[1],0x18);
                if (puVar4 == (undefined *)0x0) {
                  puStack_50 = puVar4;
                  puStack_4c = puVar4;
                  puStack_48 = puVar4;
                  puStack_44 = puVar4;
                  FUN_0c483aa8(&puStack_50);
                  iVar7 = piRam20111794[1] + 8;
                  FUN_0c130d20(6,0x2cba66cc,0x2cba4d94,0x2cd23aa4,iVar7);
                  piVar6 = piRam20111794;
                  puVar8 = (undefined4 *)piRam20111794[1];
                  iVar3 = func_0x0c4c9518(puVar8 + 2,&puStack_50);
                  if (iVar3 != 0) {
                    *puVar8 = 0;
                    *(undefined4 *)(piVar6[1] + 4) = 0;
                    FUN_0c483ce0(0x2cba5e98);
                    FUN_0c130d20(6,0x2cba66e8,0x2cba4d94,0x2cd23aa4,iVar7);
                  }
                }
                else {
                  FUN_0c130d20(4,0x2cba6708,0x2cba4d94,0x2cd23aa4);
                }
                iVar3 = FUN_0c9a0594(param_2);
                if (iVar3 == 0) {
                  uVar2 = 0x2cb91d64;
                }
                else {
                  FUN_0c9a141c(iVar3,1);
                  FUN_0c9a13dc(iVar3,1);
                  func_0x0c4c8980(auStack_78,0,0x28);
                  puStack_80 = &UNK_0c5456f1;
                  puStack_7c = &UNK_0c545605;
                  func_0x0c4c8980(&puStack_48,0,0x28);
                  puStack_50 = &UNK_0c5439a9;
                  puStack_4c = &UNK_0c543a89;
                  iStack_2c = iRam20111798;
                  FUN_0c9a05b0(iVar3,&puStack_80);
                  FUN_0c9a05b0(iVar3,&puStack_50);
                  FUN_0c9a0878(iVar3);
                  piRam2011179c[3] = iVar3;
                  iVar7 = FUN_0c9a0d28(iVar3);
                  if (iVar7 != 0) {
                    FUN_0c998768(iVar7,1);
                    func_0x0c4c9188(iVar7,3,0xfffffffb,0xc9);
                    FUN_0c9a0e08(iVar3);
                    piRam2011179c[4] = iVar7;
                    return;
                  }
                  uVar2 = 0x2cba639c;
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd23aa4,uVar2);
  return;
}


