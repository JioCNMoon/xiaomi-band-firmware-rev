// FUN_0c86bd90 @ 0xc86bd90  (thumb)

undefined4 FUN_0c86bd90(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  
  if (uRam2013d094 != 0) {
    uVar1 = uRam2013d094 - 1;
    if ((uRam2013d094 & uVar1) == 0) {
      uVar5 = param_2 & uVar1;
    }
    else {
      uVar5 = param_2;
      if (uRam2013d094 <= param_2) {
        uVar5 = param_2 - uRam2013d094 * (param_2 / uRam2013d094);
      }
    }
    piVar4 = *(int **)(iRam2013d090 + uVar5 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam2013d094 & uVar1) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            uVar3 = piVar4[2];
            if (uVar3 == param_2) {
LAB_0c86bdf2:
              if ((int)((uint)*(byte *)(piVar4 + 5) << 0x1f) < 0) {
                uVar1 = piVar4[6];
              }
              else {
                uVar1 = (uint)(*(byte *)(piVar4 + 5) >> 1);
              }
              if (uVar1 == 0) {
                return 1;
              }
              bVar6 = (int)((uint)*(byte *)(piVar4 + 5) << 0x1f) < 0;
              if (bVar6) {
                uVar3 = piVar4[7];
              }
              if (!bVar6) {
                uVar3 = (int)piVar4 + 0x15;
              }
              iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0xec))
                                (*(int **)(param_1 + 0x1c),param_2,uVar3,piVar4 + 3,param_4);
              if (iVar2 != 0) {
                if ((int)((uint)*(byte *)(piVar4 + 5) << 0x1f) < 0) {
                  iVar2 = piVar4[7];
                }
                else {
                  iVar2 = (int)piVar4 + 0x15;
                }
                (*(code *)piVar4[3])(param_1,iVar2);
              }
              return 0;
            }
          }
          else if ((uVar1 & piVar4[1]) != uVar5) {
            return 1;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar1 = piVar4[1];
        if (param_2 == uVar1) goto LAB_0c86bde8;
        while( true ) {
          if (uRam2013d094 <= uVar1) {
            uVar1 = uVar1 - uRam2013d094 * (uVar1 / uRam2013d094);
          }
          if (uVar5 != uVar1) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) {
              return 1;
            }
            uVar1 = piVar4[1];
            if (param_2 != uVar1) break;
LAB_0c86bde8:
            uVar3 = piVar4[2];
            if (uVar3 == param_2) goto LAB_0c86bdf2;
          }
        }
      }
    }
  }
  return 1;
}


