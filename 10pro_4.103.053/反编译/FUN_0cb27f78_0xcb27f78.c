// FUN_0cb27f78 @ 0xcb27f78  (thumb)

int FUN_0cb27f78(int param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int aiStack_2c [2];
  
  aiStack_2c[0] = 0;
  iVar1 = FUN_0cb29f98(1,*(int *)(*(int *)(param_1 + 8) + 4) + 1);
  if (iVar1 == 0) {
    iVar1 = 0xee00259;
  }
  else {
    func_0x0cbbb388(iVar1,**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
    pbVar5 = (byte *)(iVar1 + -1);
    for (uVar7 = 0; uVar7 < *(uint *)(*(int *)(param_1 + 8) + 4); uVar7 = uVar7 + 1) {
      pbVar5 = pbVar5 + 1;
      *pbVar5 = *(byte *)(uVar7 % 3 + param_1 + 0x20) ^ *pbVar5;
    }
    iVar1 = FUN_0cb28f30(param_2,iVar1,aiStack_2c);
    iVar3 = aiStack_2c[0];
    if ((iVar1 == 0) && (aiStack_2c[0] != 0)) {
      uVar7 = func_0x0cbbb1f8(aiStack_2c[0]);
      iVar2 = FUN_0cb29f90(uVar7 + 1);
      if (iVar2 == 0) {
        iVar1 = 0x9e00259;
      }
      else {
        func_0x0cbbb388(iVar2,iVar3,uVar7 + 1);
        pbVar5 = (byte *)(iVar2 + -1);
        for (uVar6 = 0; uVar6 != uVar7; uVar6 = uVar6 + 1) {
          pbVar5 = pbVar5 + 1;
          *pbVar5 = *(byte *)(uVar6 % 3 + param_1 + 0x20) ^ *pbVar5;
        }
        piVar9 = *(int **)(param_1 + 0x1c);
        if (piVar9 != (int *)0x0) {
          for (iVar3 = FUN_0cb297f2(piVar9); iVar3 != *piVar9; iVar3 = FUN_0cb29800(piVar9,iVar3)) {
            piVar8 = (int *)FUN_0cb2982a(piVar9,iVar3);
            if ((uVar7 == ((undefined4 *)*piVar8)[1]) &&
               (iVar4 = FUN_0ca4ed90(*(undefined4 *)*piVar8,iVar2,uVar7), iVar4 == 0))
            goto LAB_0cb2800a;
          }
        }
        piVar8 = (int *)0x0;
LAB_0cb2800a:
        FUN_0cb29fa8(iVar2);
        if (piVar8 == (int *)0x0) {
          iVar1 = 10000;
        }
        else {
          iVar3 = FUN_0cb29f90(*(int *)(piVar8[1] + 4) + 1);
          *param_3 = iVar3;
          if (iVar3 == 0) {
            iVar1 = 0x11000259;
          }
          else {
            iVar2 = piVar8[1];
            if (param_4 != (undefined4 *)0x0) {
              *param_4 = *(undefined4 *)(iVar2 + 4);
            }
            func_0x0cbbb510(iVar3,0,*(int *)(iVar2 + 4) + 1);
            func_0x0cbbb388(*param_3,*(undefined4 *)piVar8[1],((undefined4 *)piVar8[1])[1]);
            for (uVar7 = 0; uVar7 < *(uint *)(piVar8[1] + 4); uVar7 = uVar7 + 1) {
              *(byte *)(*param_3 + uVar7) =
                   *(byte *)(uVar7 % 3 + param_1 + 0x20) ^ *(byte *)(*param_3 + uVar7);
            }
          }
        }
      }
    }
  }
  if (aiStack_2c[0] != 0) {
    FUN_0cb29fa8();
  }
  return iVar1;
}


