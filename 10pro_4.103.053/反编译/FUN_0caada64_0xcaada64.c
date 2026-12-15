// FUN_0caada64 @ 0xcaada64  (thumb)

undefined4
FUN_0caada64(undefined4 param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,
            int param_6,int param_7)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  
  uVar2 = FUN_0caaf2b4(0x2cd062ec);
  if (3 < uVar2) {
    FUN_0c1e805c(0x2cd06cd4,param_2,param_7);
  }
  iVar3 = FUN_0cab2c14(param_1);
  if (iVar3 == 0) {
    iVar3 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar3 != 0) {
      FUN_0c1e805c(0x2cd06ab0,0x2ce4613c,param_1);
    }
  }
  else {
    iVar6 = *(int *)(iVar3 + 0x168);
    if (iVar6 != 0) {
      uVar2 = param_2 - 2 & 0xff;
      if ((uVar2 < 0xb) && (*(char *)(uVar2 + 0x2ce46110) != '\0')) {
        FUN_0caade5c(iVar3,param_3,param_4);
      }
      else {
        uVar2 = FUN_0caaf2b4(0x2cd062ec);
        if (1 < uVar2) {
          FUN_0c1e805c(0x2cd06d3c,0x2ce4613c,param_2);
        }
      }
      FUN_0c1e80b8(*(undefined4 *)(iVar6 + 4));
      piVar5 = *(int **)(iVar6 + 0x14);
      piVar8 = (int *)piVar5[1];
      piVar9 = (int *)piVar8[1];
      if (piVar8 != piVar5) {
        do {
          if ((((*(byte *)(piVar8 + 2) == param_2) && (param_4 == piVar8[4])) &&
              (param_6 == piVar8[6])) && (param_7 == piVar8[7])) {
            iVar3 = FUN_0ca4ed90(piVar8[3],param_3,param_4);
            if ((iVar3 == 0) && (iVar3 = FUN_0ca4ed90(piVar8[5],param_5,param_6), iVar3 == 0)) {
              uVar2 = FUN_0caaf2b4(0x2cd062ec);
              if (2 < uVar2) {
                FUN_0c1e805c(0x2cd06d78,param_2,param_7);
              }
              iVar3 = *piVar8;
              *(int *)piVar8[1] = iVar3;
              *(int *)(iVar3 + 4) = piVar8[1];
              *piVar8 = 0;
              piVar8[1] = 0;
              FUN_0c1e80ec(*(undefined4 *)(iVar6 + 4));
              if (piVar8[9] != 0) {
                uVar2 = FUN_0caaf2b4(0x2cd062ec);
                if (2 < uVar2) {
                  FUN_0c1e805c(0x2cd06da8);
                }
                (*(code *)piVar8[9])(param_1,(char)piVar8[2],piVar8[3],piVar8[4],0xffffffff);
              }
              if (piVar8[10] != 0) {
                uVar2 = FUN_0caaf2b4(0x2cd062ec);
                if (2 < uVar2) {
                  FUN_0c1e805c(0x2cd06dcc);
                }
                (*(code *)piVar8[10])(param_1,(char)piVar8[2],piVar8[3],piVar8[4],0,0xffffffff);
              }
              if (piVar8[3] != 0) {
                FUN_0c914ef4();
              }
              if (piVar8[5] != 0) {
                FUN_0c914ef4();
              }
              FUN_0c914ef4(piVar8);
              goto LAB_0caadb0a;
            }
            piVar5 = *(int **)(iVar6 + 0x14);
            piVar7 = (int *)piVar9[1];
          }
          else {
            piVar7 = (int *)piVar9[1];
          }
          bVar1 = piVar5 != piVar9;
          piVar8 = piVar9;
          piVar9 = piVar7;
        } while (bVar1);
      }
      FUN_0c1e80ec(*(undefined4 *)(iVar6 + 4));
LAB_0caadb0a:
      if (((*(int *)(iVar6 + 0x18) != 0) &&
          (iVar3 = *(int *)(*(int *)(iVar6 + 0x18) + 0x28), iVar3 != 0)) &&
         ((*(byte *)(iVar3 + 8) == param_2 &&
          ((((*(int *)(iVar3 + 0x10) == param_4 && (*(int *)(iVar3 + 0x18) == param_6)) &&
            (*(int *)(iVar3 + 0x1c) == param_7)) &&
           ((iVar4 = FUN_0ca4ed90(*(undefined4 *)(iVar3 + 0xc),param_3,param_4), iVar4 == 0 &&
            (iVar3 = FUN_0ca4ed90(*(undefined4 *)(iVar3 + 0x14),param_5,param_6), iVar3 == 0))))))))
      {
        uVar2 = FUN_0caaf2b4(0x2cd062ec);
        if (2 < uVar2) {
          FUN_0c1e805c(0x2cd06d78,param_2,param_7);
        }
        FUN_0caac9b8(*(undefined4 *)(iVar6 + 0x18),0xffffffff);
      }
      return 0;
    }
    iVar3 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar3 != 0) {
      FUN_0c1e805c(0x2cd06d18,0x2ce4613c);
    }
  }
  return 0xffffffff;
}


