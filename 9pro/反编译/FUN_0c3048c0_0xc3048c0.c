//  @ 0xc3048c0  (thumb)

undefined4 FUN_0c3048c0(void)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int unaff_r4;
  int unaff_r7;
  int iVar13;
  
  iVar2 = func_0x0c3078d0();
  if (iVar2 < unaff_r4) {
    uVar3 = 0xffffffdc;
  }
  else {
    iVar2 = func_0x0c308ba0();
    if (-1 < iVar2) {
      uVar3 = *(undefined4 *)(unaff_r7 + 0x2c);
      FUN_0c3029d4();
      pbVar4 = (byte *)func_0x0c30af20();
      pbVar5 = (byte *)func_0x0c30af20();
      pbVar6 = (byte *)func_0x0c30ae50();
      iVar2 = func_0x0c30ae50();
      if (pbVar4 == pbVar6) {
        *(int *)(unaff_r7 + 0x14) = unaff_r4;
      }
      if (((pbVar4 == (byte *)0x0) && (*(int *)(unaff_r7 + 0x1c) != 0)) ||
         ((pbVar5 == (byte *)0x0 && (*(int *)(unaff_r7 + 0x20) != 0)))) {
LAB_0c304972:
        uVar7 = 0xffffffec;
LAB_0c304976:
        FUN_0c2ff1ae(uVar7);
        iVar2 = 0;
      }
      else {
        if (*(int *)(unaff_r7 + 0x24) != 0 || *(int *)(unaff_r7 + 0x28) != 0) {
          uVar7 = 0xffffffd8;
          goto LAB_0c304976;
        }
        if (pbVar4 == (byte *)0x0) {
LAB_0c3049c8:
          uVar7 = 0xfffffffe;
          goto LAB_0c304976;
        }
        iVar13 = *(int *)(unaff_r7 + 0x14);
        if ((iVar13 != 0) && (iVar8 = func_0x0c066608(iVar13,0x2c62b00f,2), iVar8 == 0)) {
LAB_0c3049ba:
          uVar7 = 0xffffffea;
          goto LAB_0c304976;
        }
        if ((pbVar5 == (byte *)0x0) || (pbVar6 == (byte *)0x0)) goto LAB_0c3049c8;
        if (*(int *)(*(int *)(pbVar6 + 8) + 0xe8) != 0) {
          uVar7 = 0xffffffe2;
          goto LAB_0c304976;
        }
        if (*(int *)(pbVar6 + 0x78) == 3) {
          if ((iVar2 != 0) && (*(int *)(iVar2 + 0x78) != 3)) goto LAB_0c304972;
LAB_0c304a0c:
          *(int *)(unaff_r7 + 0xc) = *(int *)(pbVar6 + 0x78);
          iVar2 = func_0x0c307632(iVar2);
          iVar8 = *(int *)(unaff_r7 + 0xc);
          if (iVar2 != 0) {
            uVar7 = 0xffffffd9;
            goto LAB_0c304976;
          }
          iVar12 = *(int *)(pbVar4 + 8);
          iVar11 = *(int *)(pbVar5 + 8);
          *(int *)(unaff_r7 + 0xc) = iVar12;
          iVar2 = 0;
          if (iVar12 != iVar11) {
            uVar7 = 0xffffffee;
            goto LAB_0c3049f8;
          }
          pbVar10 = pbVar5;
          if (iVar8 == 3) {
            do {
              pbVar1 = pbVar10 + 0x1c;
              if (pbVar6 == pbVar10) goto LAB_0c3049ba;
              pbVar10 = *(byte **)pbVar1;
            } while (*(byte **)pbVar1 != (byte *)0x0);
          }
          if (*(int *)(pbVar4 + 0x78) == 3) {
            if (*(int *)(pbVar5 + 0x78) == 3) {
              *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x18);
              uVar9 = func_0x0c0675e6(*(undefined4 *)(unaff_r7 + 0x18),0x100);
              if (uVar9 < 0x100) {
                uVar7 = *(undefined4 *)(unaff_r7 + 8);
                if (iVar13 == 0) {
                  pbVar6 = *(byte **)(pbVar4 + 0x1c);
                }
                else {
                  pbVar10 = (byte *)func_0x0c30abe4(pbVar4,iVar13);
                  if (pbVar10 == (byte *)0x0) goto LAB_0c30497c;
                  uVar7 = *(undefined4 *)(unaff_r7 + 8);
                  pbVar6 = pbVar4;
                  pbVar4 = pbVar10;
                }
                if ((int)((uint)*pbVar4 << 0x1b) < 0) {
                  *(undefined4 *)(unaff_r7 + 8) = uVar7;
                  pbVar10 = (byte *)func_0x0c30abe4(pbVar5,uVar7);
                  iVar13 = func_0x0c307632();
                  if (iVar13 == 0) {
                    uVar7 = *(undefined4 *)(unaff_r7 + 8);
                    if ((pbVar10 != (byte *)0x0) && (pbVar10 != pbVar4)) {
                      *(undefined4 *)(unaff_r7 + 4) = 0;
                      *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0xd80) = 1;
                      func_0x0c30acb8(pbVar4,pbVar5,uVar7);
                      pbVar10[1] = pbVar10[1] | 8;
                      func_0x0c30c148(pbVar10);
                      *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0xd80) =
                           *(undefined4 *)(unaff_r7 + 4);
                      uVar7 = *(undefined4 *)(unaff_r7 + 8);
                    }
                    iVar2 = func_0x0c30acb8(pbVar4,pbVar5,uVar7,1);
                    func_0x0c307f1c(pbVar6);
                    if (pbVar5 != pbVar6) {
                      func_0x0c307f1c(pbVar5);
                    }
                  }
                }
              }
              goto LAB_0c30497c;
            }
            uVar7 = 0xf5c;
          }
          else {
            uVar7 = 0xf58;
          }
          FUN_0c30241c(0x2c6f156c,uVar7);
        }
        else {
          if ((iVar2 == 0) || (*(int *)(iVar2 + 0x78) != 3)) goto LAB_0c304a0c;
          uVar7 = 0xffffffeb;
LAB_0c3049f8:
          iVar2 = 0;
          FUN_0c2ff1ae(uVar7);
        }
      }
LAB_0c30497c:
      FUN_0c302580();
      func_0x0c070790(uVar3);
      if (iVar2 != 0) {
        return 0;
      }
      goto LAB_0c3048d2;
    }
    uVar3 = 0xfffffff4;
  }
  FUN_0c2ff1ae(uVar3);
LAB_0c3048d2:
  uVar3 = FUN_0c2ff1be();
  return uVar3;
}


