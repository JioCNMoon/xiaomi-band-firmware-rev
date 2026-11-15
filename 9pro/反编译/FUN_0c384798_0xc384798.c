//  @ 0xc384798  (thumb)

void FUN_0c384798(int param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar5 = 0;
  for (piVar8 = *(int **)(param_1 + 0x1c4); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
    uVar5 = uVar5 | piVar8[2];
  }
  if (uVar5 == 0x3ffff) {
    uVar6 = 3;
    uVar3 = 0x2c65c9e5;
  }
  else {
    if (uVar5 != 0) {
      iVar9 = 0x12;
      uVar5 = 1;
      bVar1 = false;
      iStack_34 = 0;
      iStack_30 = 0;
      iStack_2c = 0;
      do {
        if (uRam200d5d18 != 0) {
          uVar10 = uRam200d5d18 - 1;
          if ((uRam200d5d18 & uVar10) == 0) {
            uVar2 = uVar5 & uVar10;
          }
          else {
            uVar2 = uVar5;
            if (uRam200d5d18 <= uVar5) {
              uVar2 = uVar5 - uRam200d5d18 * (uVar5 / uRam200d5d18);
            }
          }
          piVar8 = *(int **)(iRam200d5d14 + uVar2 * 4);
          if (piVar8 != (int *)0x0) {
            for (piVar8 = (int *)*piVar8; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
              uVar7 = piVar8[1];
              if (uVar5 == uVar7) {
                if (piVar8[2] == uVar5) {
                  if (bVar1) {
                    func_0x0c07833a(&iStack_34,0x2c62afc6);
                  }
                  if ((int)((uint)*(byte *)(piVar8 + 3) << 0x1f) < 0) {
                    uVar10 = piVar8[4];
                    iVar4 = piVar8[5];
                  }
                  else {
                    iVar4 = (int)piVar8 + 0xd;
                    uVar10 = (uint)(*(byte *)(piVar8 + 3) >> 1);
                  }
                  func_0x0c0782c0(&iStack_34,iVar4,uVar10);
                  bVar1 = true;
                  break;
                }
              }
              else {
                if ((uRam200d5d18 & uVar10) == 0) {
                  uVar7 = uVar7 & uVar10;
                }
                else if (uRam200d5d18 <= uVar7) {
                  uVar7 = uVar7 - uRam200d5d18 * (uVar7 / uRam200d5d18);
                }
                if (uVar2 != uVar7) break;
              }
            }
          }
        }
        iVar9 = iVar9 + -1;
        uVar5 = uVar5 << 1;
      } while (iVar9 != 0);
      iStack_40 = iStack_34;
      uStack_3c = iStack_30;
      uStack_38 = iStack_2c;
      iStack_34 = iVar9;
      iStack_30 = iVar9;
      iStack_2c = iVar9;
      func_0x0c0761d8(&iStack_34);
      goto LAB_0c3847c2;
    }
    uVar6 = 4;
    uVar3 = 0x2c746484;
  }
  func_0x0c0781a8(&iStack_40,uVar3,uVar6);
LAB_0c3847c2:
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(param_1 + 0xe0),*(uint *)(param_1 + 0xd8) & 0xfffffffe);
  }
  *(int *)(param_1 + 0xd8) = iStack_40;
  *(undefined4 *)(param_1 + 0xdc) = uStack_3c;
  *(undefined4 *)(param_1 + 0xe0) = uStack_38;
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  *param_2 = param_1;
  return;
}


