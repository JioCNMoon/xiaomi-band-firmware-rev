// FUN_0c8ad2b8 @ 0xc8ad2b8  (thumb)

void FUN_0c8ad2b8(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  undefined4 uVar3;
  int unaff_r7;
  uint uVar4;
  uint in_r12;
  uint uVar5;
  uint uVar6;
  
  uVar5 = param_2 * (in_r12 ^ unaff_r5 ^ (in_r12 ^ unaff_r5) >> 0xd);
  uVar4 = param_3 - 1;
  uVar5 = uVar5 ^ uVar5 >> 0xf;
  if ((param_3 & uVar4) == 0) {
    uVar6 = uVar5 & uVar4;
  }
  else {
    uVar6 = uVar5;
    if (param_3 <= uVar5) {
      uVar6 = uVar5 - param_3 * (uVar5 / param_3);
    }
  }
  piVar2 = *(int **)(*(int *)(unaff_r4 + 0x50) + uVar6 * 4);
  if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
    if ((param_3 & uVar4) == 0) {
      do {
        if (uVar5 == piVar2[1]) {
          if (param_4 == piVar2[3] && unaff_r6 == piVar2[2]) goto LAB_0c8ad326;
        }
        else if (uVar6 != (uVar4 & piVar2[1])) {
          return;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
    else {
      uVar4 = piVar2[1];
      if (uVar5 == uVar4) goto LAB_0c8ad316;
      while( true ) {
        if (param_3 <= uVar4) {
          uVar4 = uVar4 - param_3 * (uVar4 / param_3);
        }
        if (uVar6 != uVar4) break;
        while( true ) {
          piVar2 = (int *)*piVar2;
          if (piVar2 == (int *)0x0) {
            return;
          }
          uVar4 = piVar2[1];
          if (uVar5 != uVar4) break;
LAB_0c8ad316:
          if (param_4 == piVar2[3] && unaff_r6 == piVar2[2]) goto LAB_0c8ad326;
        }
      }
    }
  }
  return;
LAB_0c8ad326:
  *(uint *)(unaff_r7 + 0x10) = unaff_r6;
  *(int *)(unaff_r7 + 0x14) = param_4;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  if (unaff_r6 != 0x20000 || param_4 != 0) {
    if (param_4 < (int)(uint)(unaff_r6 < 0x20001)) {
      if (unaff_r6 != 0x10000 || param_4 != 0) {
LAB_0c8ad3d8:
        FUN_0c9089b4(2,0x2cca6d10,0x2cca6cf8);
        return;
      }
      uVar3 = *(undefined4 *)(unaff_r4 + 0x14);
      func_0x0c4c8630(uVar3);
      uVar1 = monitor_start();
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
      func_0x0c4c7f80(uVar3);
      uVar1 = monitor_start();
      uVar4 = (uint)*(byte *)(unaff_r4 + 0x25b);
      *(undefined4 *)(unaff_r7 + 8) = uVar1;
      if (uVar4 != 0) {
        uVar4 = 2 - *(byte *)(unaff_r4 + 0x25c);
      }
      *(uint *)(unaff_r7 + 0xc) = uVar4;
      *(int *)(unaff_r7 + 0x18) = unaff_r7 + 4;
    }
    else if ((unaff_r6 != 0x40000 || param_4 != 0) && (unaff_r6 != 0x80000 || param_4 != 0))
    goto LAB_0c8ad3d8;
  }
  (*(code *)piVar2[6])();
  return;
}


