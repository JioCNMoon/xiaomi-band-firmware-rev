//  @ 0xc304888  (thumb)

undefined4 FUN_0c304888(int param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  iVar12 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
  if (iVar12 != 0) {
    if (*(int *)(iVar12 + 0xe4) == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = *(int *)(iVar12 + 0xda4);
    }
  }
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  aiStack_2c[0] = 0;
  iVar2 = func_0x0c3078d0(param_2);
  if ((iVar2 < 0) || (iVar2 = func_0x0c3078d0(param_3), iVar2 < 0)) {
    uVar3 = 0xffffffdc;
  }
  else {
    iVar4 = func_0x0c308ba0(param_3,aiStack_2c);
    iVar2 = aiStack_2c[0];
    if (-1 < iVar4) {
      FUN_0c3029d4();
      pbVar5 = (byte *)func_0x0c30af20(iVar12,param_2,&iStack_44,0,&iStack_3c,&iStack_34);
      if (iVar2 != 0) {
        param_3 = iVar2;
      }
      pbVar6 = (byte *)func_0x0c30af20(iVar12,param_3,&uStack_40,0,&iStack_38,&iStack_30);
      pbVar7 = (byte *)func_0x0c30ae50(iVar12,param_2,0,0,0,0,0);
      iVar12 = func_0x0c30ae50(iVar12,param_3,0,0,0,0,0);
      if (pbVar5 == pbVar7) {
        iStack_44 = 0;
      }
      iVar4 = iStack_44;
      if (((pbVar5 == (byte *)0x0) && (iStack_3c != 0)) ||
         ((pbVar6 == (byte *)0x0 && (iStack_38 != 0)))) {
LAB_0c304972:
        uVar3 = 0xffffffec;
LAB_0c304976:
        FUN_0c2ff1ae(uVar3);
        iVar12 = 0;
      }
      else {
        if (iStack_34 != 0 || iStack_30 != 0) {
          uVar3 = 0xffffffd8;
          goto LAB_0c304976;
        }
        if (pbVar5 == (byte *)0x0) {
LAB_0c3049c8:
          uVar3 = 0xfffffffe;
          goto LAB_0c304976;
        }
        if ((iStack_44 != 0) && (iVar8 = func_0x0c066608(iStack_44,0x2c62b00f,2), iVar8 == 0)) {
LAB_0c3049ba:
          uVar3 = 0xffffffea;
          goto LAB_0c304976;
        }
        if ((pbVar6 == (byte *)0x0) || (pbVar7 == (byte *)0x0)) goto LAB_0c3049c8;
        if (*(int *)(*(int *)(pbVar7 + 8) + 0xe8) != 0) {
          uVar3 = 0xffffffe2;
          goto LAB_0c304976;
        }
        iVar8 = *(int *)(pbVar7 + 0x78);
        if (iVar8 == 3) {
          if ((iVar12 != 0) && (*(int *)(iVar12 + 0x78) != 3)) goto LAB_0c304972;
LAB_0c304a0c:
          iVar12 = func_0x0c307632(iVar12);
          if (iVar12 != 0) {
            uVar3 = 0xffffffd9;
            goto LAB_0c304976;
          }
          iVar11 = *(int *)(pbVar5 + 8);
          iVar12 = 0;
          if (iVar11 != *(int *)(pbVar6 + 8)) {
            uVar3 = 0xffffffee;
            goto LAB_0c3049f8;
          }
          pbVar10 = pbVar6;
          if (iVar8 == 3) {
            do {
              pbVar1 = pbVar10 + 0x1c;
              if (pbVar7 == pbVar10) goto LAB_0c3049ba;
              pbVar10 = *(byte **)pbVar1;
            } while (*(byte **)pbVar1 != (byte *)0x0);
          }
          if (*(int *)(pbVar5 + 0x78) == 3) {
            if (*(int *)(pbVar6 + 0x78) == 3) {
              uVar9 = func_0x0c0675e6(uStack_40,0x100);
              if (uVar9 < 0x100) {
                if (iVar4 == 0) {
                  pbVar7 = *(byte **)(pbVar5 + 0x1c);
                  pbVar10 = pbVar5;
                }
                else {
                  pbVar10 = (byte *)func_0x0c30abe4(pbVar5,iVar4);
                  pbVar7 = pbVar5;
                  if (pbVar10 == (byte *)0x0) goto LAB_0c30497c;
                }
                if ((int)((uint)*pbVar10 << 0x1b) < 0) {
                  pbVar5 = (byte *)func_0x0c30abe4(pbVar6,uStack_40);
                  iVar4 = func_0x0c307632();
                  if (iVar4 == 0) {
                    if ((pbVar5 != (byte *)0x0) && (pbVar5 != pbVar10)) {
                      *(undefined4 *)(iVar11 + 0xd80) = 1;
                      func_0x0c30acb8(pbVar10,pbVar6,uStack_40,0,*(undefined4 *)(pbVar5 + 0x30));
                      pbVar5[1] = pbVar5[1] | 8;
                      func_0x0c30c148(pbVar5);
                      *(undefined4 *)(iVar11 + 0xd80) = 0;
                    }
                    iVar12 = func_0x0c30acb8(pbVar10,pbVar6,uStack_40,1,0);
                    func_0x0c307f1c(pbVar7);
                    if (pbVar6 != pbVar7) {
                      func_0x0c307f1c(pbVar6);
                    }
                  }
                }
              }
              goto LAB_0c30497c;
            }
            uVar3 = 0xf5c;
          }
          else {
            uVar3 = 0xf58;
          }
          FUN_0c30241c(0x2c6f156c,uVar3);
        }
        else {
          if ((iVar12 == 0) || (*(int *)(iVar12 + 0x78) != 3)) goto LAB_0c304a0c;
          uVar3 = 0xffffffeb;
LAB_0c3049f8:
          iVar12 = 0;
          FUN_0c2ff1ae(uVar3);
        }
      }
LAB_0c30497c:
      FUN_0c302580();
      func_0x0c070790(iVar2);
      if (iVar12 != 0) {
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


