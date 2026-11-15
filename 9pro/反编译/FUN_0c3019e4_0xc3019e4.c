//  @ 0xc3019e4  (thumb)

uint FUN_0c3019e4(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  uint uStack_34;
  
  piVar7 = *(int **)(param_1 + 0x14);
  if ((piVar7 != (int *)0x0) && (param_4 = *(int *)(param_1 + 0x10), param_4 != 0))
  goto LAB_0c301a0a;
  uVar2 = 0x179;
  while( true ) {
    func_0x0c064b8a(0x2c6f0d6c,uVar2,0);
LAB_0c301a0a:
    iVar8 = *(int *)(param_4 + 0x1c);
    if (iVar8 != 0) break;
    uVar2 = 0x180;
  }
  uVar1 = func_0x0c069e40(iVar8 + 0xc);
  cVar10 = '\x01';
  if (-1 < (int)uVar1) {
    uVar1 = FUN_0c3008f4(iVar8);
    if (uVar1 == 0) {
      uVar4 = piVar7[2] - *(int *)(param_1 + 8);
      uStack_34 = 0;
      if (uVar4 <= param_3) {
        param_3 = uVar4;
      }
      for (; cVar10 = '\x01', param_3 != 0; param_3 = param_3 - uVar4) {
        uVar5 = *(int *)(param_1 + 8) + *piVar7;
        uVar4 = (uint)*(ushort *)(iVar8 + 10);
        uVar9 = uVar5 / uVar4;
        uVar5 = uVar5 & uVar4 - 1;
        uVar1 = piVar7[4];
        if ((param_3 / uVar4 < uVar1) || (uVar5 != 0)) {
          if ((uVar9 < (uint)piVar7[3]) || (piVar7[3] + uVar1 <= uVar9)) {
            uVar3 = uVar9;
            if (*(int *)(iVar8 + 0x30) == 0) {
              if ((uint)piVar7[1] < (uVar1 - 1) + uVar9) {
                uVar3 = (piVar7[1] + 1U) - uVar1;
              }
              uVar1 = FUN_0c300838(iVar8,piVar7[5],uVar3,uVar1);
              cVar10 = '\x01';
              if ((int)uVar1 < 0) {
                func_0x0c06b0e8(3,0x2c6f120a,0x2c6f1cf1,uVar1);
                uVar2 = 0x2c6f122e;
                goto LAB_0c301ab2;
              }
            }
            else {
              piVar7[5] = uVar9 * uVar4 + *(int *)(iVar8 + 0x30);
            }
            piVar7[3] = uVar3;
          }
          iVar6 = (uint)*(ushort *)(iVar8 + 10) * ((piVar7[3] + piVar7[4]) - uVar9);
          uVar1 = 0;
          uVar4 = iVar6 - uVar5;
          if (param_3 <= uVar4) {
            uVar4 = param_3;
          }
          func_0x0c4349f0(param_2,(((uint)*(ushort *)(iVar8 + 10) * piVar7[4] + uVar5) - iVar6) +
                                  piVar7[5],uVar4);
        }
        else {
          uVar1 = FUN_0c300838(iVar8,param_2,uVar9);
          cVar10 = '\x01';
          if ((int)uVar1 < 0) {
            uVar2 = 0x2c6f120a;
LAB_0c301ab2:
            func_0x0c06b0e8(3,uVar2,0x2c6f1da4,uVar1);
            break;
          }
          uVar4 = (param_3 / uVar4) * (uint)*(ushort *)(iVar8 + 10);
        }
        uVar5 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 8) = uVar5 + uVar4;
        *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar5,uVar4);
        param_2 = param_2 + uVar4;
        uStack_34 = uStack_34 + uVar4;
      }
    }
    else {
      func_0x0c06b0e8(3,0x2c6f11e2,0x2c6f1da4,uVar1);
      uStack_34 = 0;
    }
    func_0x0c069ed4(iVar8 + 0xc);
    uVar1 = uVar1 & (int)uVar1 >> 0x20;
    if (cVar10 == '\0') {
      uVar1 = uStack_34;
    }
  }
  return uVar1;
}


