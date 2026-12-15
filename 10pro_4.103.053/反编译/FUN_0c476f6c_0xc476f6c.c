// FUN_0c476f6c @ 0xc476f6c  (thumb)

int * FUN_0c476f6c(int *param_1,uint param_2,uint param_3)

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
  char in_NG;
  undefined1 in_ZR;
  undefined1 in_OV;
  undefined4 in_cr0;
  undefined4 in_cr10;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  
  if (uRam20103af4 != 0) {
    uVar3 = uRam20103af4 - 1;
    if ((uRam20103af4 & uVar3) == 0) {
      uVar5 = param_2 & uVar3;
    }
    else {
      uVar5 = param_2;
      if (uRam20103af4 <= param_2) {
        uVar5 = param_2 - uRam20103af4 * (param_2 / uRam20103af4);
      }
    }
    piVar4 = *(int **)(iRam20103af0 + uVar5 * 4);
    in_OV = false;
    in_NG = (int)piVar4 < 0;
    in_ZR = piVar4 == (int *)0x0;
    if (!(bool)in_ZR) {
      piVar4 = (int *)*piVar4;
      in_NG = (int)piVar4 < 0;
      in_ZR = piVar4 == (int *)0x0;
      in_OV = false;
      if (!(bool)in_ZR) {
        if ((uRam20103af4 & uVar3) == 0) {
          do {
            uVar2 = uVar3 & piVar4[1];
            if (param_2 == piVar4[1]) {
              if (piVar4[2] == param_2) {
LAB_0c476fde:
                iVar1 = (**(code **)(*param_1 + 0xf4))(param_1,param_2,param_3,piVar4 + 3);
                if (iVar1 != 0) {
                  (*(code *)piVar4[3])(param_1,param_3);
                }
                return (int *)0x0;
              }
            }
            else {
              in_OV = SBORROW4(uVar5,uVar2);
              in_NG = (int)(uVar5 - uVar2) < 0;
              in_ZR = uVar5 == uVar2;
              if (!(bool)in_ZR) break;
            }
            piVar4 = (int *)*piVar4;
            in_NG = (int)piVar4 < 0;
            in_ZR = piVar4 == (int *)0x0;
            in_OV = false;
          } while (!(bool)in_ZR);
        }
        else {
          uVar3 = piVar4[1];
          if (param_2 == uVar3) goto LAB_0c476fd4;
          while( true ) {
            if (uRam20103af4 <= uVar3) {
              uVar3 = uVar3 - uRam20103af4 * (uVar3 / uRam20103af4);
            }
            in_ZR = uVar5 == uVar3;
            in_NG = (int)(uVar5 - uVar3) < 0;
            in_OV = SBORROW4(uVar5,uVar3);
            if (!(bool)in_ZR) break;
            while( true ) {
              piVar4 = (int *)*piVar4;
              in_NG = (int)piVar4 < 0;
              in_ZR = piVar4 == (int *)0x0;
              in_OV = false;
              if ((bool)in_ZR) goto LAB_0c476f7c;
              uVar3 = piVar4[1];
              if (param_2 != uVar3) break;
LAB_0c476fd4:
              if (piVar4[2] == param_2) goto LAB_0c476fde;
            }
          }
        }
      }
    }
  }
LAB_0c476f7c:
  if ((bool)in_OV) {
    return param_1;
  }
  if ((bool)in_ZR || in_NG != in_OV) {
    param_3 = unaff_r9 ^ (int)param_1 << 0x1a;
    in_ZR = param_3 == 0;
  }
  if (!(bool)in_ZR) {
    coprocessor_moveto(6,3,4,unaff_r4,in_cr10,in_cr0);
  }
  *in_pc = in_d4;
  in_pc[1] = in_d5;
  in_pc[2] = in_d6;
  uRam201037d8 = unaff_r6;
  FUN_0c988778(*(undefined4 *)(unaff_r7 + 4),param_2,param_3);
  return unaff_r5;
}


