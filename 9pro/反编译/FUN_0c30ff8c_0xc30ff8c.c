// FUN_0c30ff8c @ 0xc30ff8c  (thumb)

undefined4 FUN_0c30ff8c(int param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 uVar4;
  int unaff_r5;
  uint unaff_r6;
  int iVar5;
  int unaff_r9;
  int unaff_r10;
  int *piVar6;
  char in_ZR;
  
  iVar5 = param_1 + unaff_r10 * 8;
  if (in_ZR == '\0') {
    if ((param_3 & 1) == 0) {
      if ((int)(param_3 << 0x1e) < 0) {
        if (unaff_r6 == 2) {
          bVar2 = 0;
          piVar6 = (int *)0x0;
          for (piVar1 = *(int **)(param_1 + unaff_r10 * 8); piVar1 != (int *)0x0;
              piVar1 = (int *)piVar1[-2]) {
            if (*(char *)(*piVar1 + 8) == '\x02') {
              if (piVar6 == (int *)0x0) {
                piVar6 = piVar1;
              }
              bVar2 = bVar2 + 1;
            }
          }
          if (0x62 < bVar2) {
            FUN_0c46a6f2(iVar5,piVar6);
            FUN_0c30ff2a();
            FUN_0c070790(piVar6 + -2);
          }
        }
        uVar3 = unaff_r6 * 6 & 0xff;
        for (piVar6 = *(int **)(unaff_r5 + unaff_r10 * 8 + 4); piVar6 != (int *)0x0;
            piVar6 = (int *)piVar6[-1]) {
          if (*(int *)(*piVar6 + 4) == unaff_r9) goto LAB_0c30ffa0;
          bVar2 = *(byte *)(*piVar6 + 8);
          if ((unaff_r6 <= bVar2) || (uVar3 == 0)) goto LAB_0c30ffa0;
          if (uVar3 < bVar2) {
            bVar2 = 0;
          }
          else {
            bVar2 = (char)uVar3 - bVar2;
          }
          uVar3 = (uint)bVar2;
        }
      }
    }
    else {
      *(undefined1 *)(unaff_r4 + 8) = 0xff;
    }
    piVar6 = (int *)0x0;
LAB_0c30ffa0:
    piVar1 = (int *)FUN_0c30e73e(4);
    *piVar1 = unaff_r4;
    if (piVar6 == (int *)0x0) {
      FUN_0c30e82e(iVar5,piVar1);
    }
    else {
      FUN_0c30e8a8(iVar5,piVar6[-2],piVar1);
    }
    uVar4 = 1;
  }
  else {
    FUN_0c30ff2a();
    uVar4 = 0;
  }
  FUN_0c30e100();
  return uVar4;
}


