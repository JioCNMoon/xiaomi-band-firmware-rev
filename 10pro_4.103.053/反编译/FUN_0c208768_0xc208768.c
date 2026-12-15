// FUN_0c208768 @ 0xc208768  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c208768(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iStack_b4;
  int iStack_b0;
  int iStack_a8;
  int iStack_9c;
  int aiStack_94 [28];
  
  if (param_2 < 3) {
    if (param_2 != 2) {
      iVar4 = FUN_0c208610(param_1,0x2cbd8ff4);
      return iVar4 >> 0x1f;
    }
    if ((param_1 != 0) && (param_3[1] != 0)) {
      FUN_0ca46938(aiStack_94,0x6c,0x2cbd9f34);
      FUN_0c207dec(param_1,0x2cbd8ff4,aiStack_94);
      return 0;
    }
    FUN_0ca3dfe4(0x2cbd9f14,0xbc,0);
  }
  else {
    bVar1 = true;
    iVar4 = 1;
    uVar10 = 0;
    iStack_b0 = 0;
    bVar2 = false;
    iStack_a8 = 0;
    iStack_9c = 0;
    iStack_b4 = 0;
    do {
      iVar8 = iVar4;
      if (iVar4 == 1) {
        bVar1 = false;
        iVar8 = 2;
        uVar10 = param_3[1];
      }
      iVar9 = param_3[iVar8];
      iVar5 = func_0x0c597140(iVar9,0x2cbd16b0);
      iVar4 = iVar8 + 1;
      iVar3 = iStack_b0;
      if (((iVar5 == 0) || (iVar5 = func_0x0c597140(iVar9,0x2cbd9fc8), iVar5 == 0)) ||
         (iVar5 = func_0x0c597140(iVar9,0x2cbd9fcc), iVar5 == 0)) {
        if (param_2 <= iVar4) {
LAB_0c208856:
          if (!bVar1) goto LAB_0c2088fe;
          goto LAB_0c208860;
        }
        iStack_9c = param_3[iVar8 + 1];
        iVar4 = iVar8 + 2;
      }
      else {
        iVar5 = func_0x0c597140(iVar9,0x2cbd9fd4);
        if (iVar5 == 0) {
          if (param_2 <= iVar4) goto LAB_0c208856;
          iStack_a8 = param_3[iVar8 + 1];
          iVar4 = iVar8 + 2;
        }
        else {
          iVar5 = func_0x0c597140(iVar9,0x2cbd9fdc);
          if (iVar5 != 0) {
            iVar5 = func_0x0c597140(iVar9,0x2cbd9fe4);
            if (iVar5 == 0) {
LAB_0c2088ec:
              bVar2 = true;
            }
            else {
              iVar5 = func_0x0c597140(iVar9,0x2cbc5a3c);
              if (iVar5 != 0) {
                iVar5 = func_0x0c597140(iVar9,0x2cbd9fec);
                if (iVar5 == 0) {
                  if (param_2 <= iVar4) goto LAB_0c208856;
                  iStack_b4 = FUN_0ca4803c(param_3[iVar8 + 1]);
                  if (iStack_b4 < 0x500) {
                    iStack_b4 = 0x500;
                  }
                  iVar4 = iVar8 + 2;
                }
                else {
                  if (iStack_b0 != 0) goto LAB_0c2088ec;
                  iVar3 = iVar9;
                  if (4 < iVar8) {
                    bVar2 = true;
                    iVar3 = iStack_b0;
                  }
                }
              }
            }
          }
        }
      }
      iStack_b0 = iVar3;
    } while (iVar4 < param_2);
    if (bVar1) {
LAB_0c208860:
      (**(code **)(param_1 + 0x18))(param_1,0x2cd80764,*param_3);
      return -1;
    }
    if (!bVar2) {
      if (iStack_b4 == 0) {
        if (iStack_b0 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_0ca43eb0(iStack_b0);
        }
        aiStack_94[0] = iVar4;
        FUN_0c200e20(uVar10,aiStack_94);
        if (iStack_a8 == 0) {
          iStack_a8 = 0x2cbd9ff0;
        }
        iVar8 = FUN_0ca43eb0(iStack_a8);
        aiStack_94[0] = iVar8;
        FUN_0c200f24(uVar10,aiStack_94);
        if (iStack_9c == 0) {
          if (iVar4 != 0) {
            uVar6 = FUN_0ca43ea0(iVar4);
            uVar7 = FUN_0ca43ea0(iVar8);
            iVar4 = FUN_0ca43e90(uVar7 & uVar6 | 1);
          }
        }
        else {
          iVar4 = FUN_0ca43eb0();
        }
        aiStack_94[0] = iVar4;
        FUN_0c200ecc(uVar10,aiStack_94);
        return 0;
      }
      FUN_0c200f7c(uVar10,iStack_b4);
      return 0;
    }
  }
LAB_0c2088fe:
  (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,*param_3);
  return -1;
}


