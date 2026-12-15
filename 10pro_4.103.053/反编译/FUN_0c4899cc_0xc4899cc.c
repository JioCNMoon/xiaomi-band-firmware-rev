// FUN_0c4899cc @ 0xc4899cc  (thumb)

int FUN_0c4899cc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  char in_NG;
  char in_OV;
  
  if (uRam20103c78 != 0) {
    uVar5 = uRam20103c78 - 1;
    if ((uRam20103c78 & uVar5) == 0) {
      uVar4 = param_2 & uVar5;
    }
    else {
      uVar4 = param_2;
      if (uRam20103c78 <= param_2) {
        uVar4 = param_2 - uRam20103c78 * (param_2 / uRam20103c78);
      }
    }
    piVar3 = *(int **)(iRam20103c74 + uVar4 * 4);
    in_OV = '\0';
    in_NG = (int)piVar3 < 0;
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)*piVar3;
      in_NG = (int)piVar3 < 0;
      in_OV = '\0';
      if (piVar3 != (int *)0x0) {
        if ((uRam20103c78 & uVar5) == 0) {
          do {
            uVar2 = uVar5 & piVar3[1];
            if (param_2 == piVar3[1]) {
              if (piVar3[2] == param_2) {
LAB_0c489a3e:
                iVar1 = piVar3[6] >> 1;
                if (piVar3[6] << 0x1f < 0) {
                  (**(code **)((code *)piVar3[5] + *(int *)(param_1 + iVar1)))(param_1 + iVar1);
                  return 0;
                }
                (*(code *)piVar3[5])(param_1 + iVar1);
                return 0;
              }
            }
            else {
              in_OV = SBORROW4(uVar4,uVar2);
              in_NG = (int)(uVar4 - uVar2) < 0;
              if (uVar4 != uVar2) break;
            }
            piVar3 = (int *)*piVar3;
            in_NG = (int)piVar3 < 0;
            in_OV = '\0';
          } while (piVar3 != (int *)0x0);
        }
        else {
          uVar5 = piVar3[1];
          if (param_2 == uVar5) goto LAB_0c489a34;
          while( true ) {
            if (uRam20103c78 <= uVar5) {
              uVar5 = uVar5 - uRam20103c78 * (uVar5 / uRam20103c78);
            }
            in_NG = (int)(uVar4 - uVar5) < 0;
            in_OV = SBORROW4(uVar4,uVar5);
            if (uVar4 != uVar5) break;
            while( true ) {
              piVar3 = (int *)*piVar3;
              in_NG = (int)piVar3 < 0;
              in_OV = '\0';
              if (piVar3 == (int *)0x0) goto LAB_0c4899da;
              uVar5 = piVar3[1];
              if (param_2 != uVar5) break;
LAB_0c489a34:
              if (param_2 == piVar3[2]) goto LAB_0c489a3e;
            }
          }
        }
      }
    }
  }
LAB_0c4899da:
  if ((bool)in_NG) {
    param_1 = func_0x0ce9092c(param_1,param_2,param_3,param_4);
  }
  if (in_NG == in_OV) {
    software_interrupt(0x4611);
  }
  return param_1;
}


