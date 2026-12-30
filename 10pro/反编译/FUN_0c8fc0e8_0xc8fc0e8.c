// FUN_0c8fc0e8 @ 0xc8fc0e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c8fc0e8(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int *unaff_r6;
  int unaff_r8;
  uint in_r12;
  
  uVar1 = 0x46 - param_4 * param_2;
  piVar2 = *(int **)(*(int *)(unaff_r4 + 0x214) + uVar1 * 4);
  if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
    if (unaff_r8 == 0) {
      do {
        if (piVar2[1] == 0x46) {
          if (piVar2[2] == 0x46) goto LAB_0c8fc12e;
        }
        else if (uVar1 != (in_r12 & piVar2[1])) {
          return param_1;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
    else {
      do {
        uVar3 = piVar2[1];
        if (uVar3 == 0x46) {
          if (piVar2[2] == 0x46) {
LAB_0c8fc12e:
            if ((char)piVar2[3] != '\x01') {
              return param_1;
            }
            iVar4 = piVar2[4] * unaff_r5 + 0x32;
            *unaff_r6 = (int)((longlong)_FUN_0c8fc188 * (longlong)iVar4 >> 0x25) - (iVar4 >> 0x1f);
            return 1;
          }
        }
        else {
          if (param_4 <= uVar3) {
            uVar3 = uVar3 - param_4 * (uVar3 / param_4);
          }
          if (uVar1 != uVar3) {
            return param_1;
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return param_1;
}


