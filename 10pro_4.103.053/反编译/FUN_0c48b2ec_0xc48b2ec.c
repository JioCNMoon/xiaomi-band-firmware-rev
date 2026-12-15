// FUN_0c48b2ec @ 0xc48b2ec  (thumb)

int * FUN_0c48b2ec(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 unaff_r4;
  int *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  uint uVar5;
  undefined8 *in_pc;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr10;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  
  bVar7 = (int)uRam20103cc4 < 0;
  bVar8 = uRam20103cc4 == 0;
  bVar6 = false;
  if (!bVar8) {
    uVar3 = uRam20103cc4 - 1;
    if ((uRam20103cc4 & uVar3) == 0) {
      uVar5 = param_2 & uVar3;
      piVar4 = *(int **)(iRam20103cc0 + uVar5 * 4);
    }
    else {
      uVar5 = param_2;
      if (uRam20103cc4 <= param_2) {
        uVar5 = param_2 - uRam20103cc4 * (param_2 / uRam20103cc4);
      }
      piVar4 = *(int **)(iRam20103cc0 + uVar5 * 4);
    }
    bVar6 = false;
    bVar8 = piVar4 == (int *)0x0;
    bVar7 = (int)piVar4 < 0;
    if (!bVar8) {
      piVar4 = (int *)*piVar4;
      bVar7 = (int)piVar4 < 0;
      bVar8 = piVar4 == (int *)0x0;
      bVar6 = false;
      if (!bVar8) {
        if ((uRam20103cc4 & uVar3) == 0) {
          do {
            uVar2 = uVar3 & piVar4[1];
            if (param_2 == piVar4[1]) {
              uVar2 = piVar4[2];
              bVar6 = SBORROW4(uVar2,param_2);
              bVar7 = (int)(uVar2 - param_2) < 0;
              bVar8 = uVar2 == param_2;
              if (bVar8) {
LAB_0c48b350:
                iVar1 = (**(code **)(*param_1 + 0xf4))(param_1,param_2,param_3,piVar4 + 3);
                if (iVar1 != 0) {
                  (*(code *)piVar4[3])(param_1,param_3);
                }
                return (int *)0x0;
              }
            }
            else {
              bVar6 = SBORROW4(uVar5,uVar2);
              bVar7 = (int)(uVar5 - uVar2) < 0;
              bVar8 = uVar5 == uVar2;
              if (!bVar8) break;
            }
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
        else {
          uVar3 = piVar4[1];
          if (param_2 == uVar3) goto LAB_0c48b346;
          while( true ) {
            if (uRam20103cc4 <= uVar3) {
              uVar3 = uVar3 - uRam20103cc4 * (uVar3 / uRam20103cc4);
            }
            bVar8 = uVar5 == uVar3;
            bVar7 = (int)(uVar5 - uVar3) < 0;
            bVar6 = SBORROW4(uVar5,uVar3);
            if (!bVar8) break;
            while( true ) {
              piVar4 = (int *)*piVar4;
              if (piVar4 == (int *)0x0) goto LAB_0c48b39a;
              uVar3 = piVar4[1];
              if (param_2 != uVar3) break;
LAB_0c48b346:
              uVar3 = piVar4[2];
              bVar6 = SBORROW4(uVar3,param_2);
              bVar7 = (int)(uVar3 - param_2) < 0;
              bVar8 = uVar3 == param_2;
              if (bVar8) goto LAB_0c48b350;
            }
          }
        }
      }
    }
  }
LAB_0c48b39a:
  if (!bVar6) {
    if (bVar8 || bVar7 != bVar6) {
      param_3 = unaff_r9 ^ (int)param_1 << 0x1a;
      bVar8 = param_3 == 0;
    }
    if (!bVar8) {
      coprocessor_moveto(6,3,4,unaff_r4,in_cr10,in_cr0);
    }
    *in_pc = in_d4;
    in_pc[1] = in_d5;
    in_pc[2] = in_d6;
    uRam201037d8 = unaff_r6;
    FUN_0c988778(*(undefined4 *)(unaff_r7 + 4),param_2,param_3);
    return unaff_r5;
  }
  return param_1;
}


