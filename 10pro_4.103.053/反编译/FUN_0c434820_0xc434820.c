// FUN_0c434820 @ 0xc434820  (thumb)

undefined4 FUN_0c434820(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  uint uVar6;
  
  iVar1 = FUN_0c4a5db8(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0c4a5dec(param_2);
    if (iVar1 == 0) {
      uVar2 = FUN_0c4abaac(param_2);
      uVar3 = FUN_0c41eb20(*(undefined4 *)(param_1 + 4),uVar2);
      uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
      uVar2 = 0;
    }
    else {
      uVar3 = FUN_0c4abaac(param_2);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 2;
    uVar3 = 0;
  }
  if (uRam201038e4 != 0) {
    uVar6 = uRam201038e4 - 1;
    if ((uRam201038e4 & uVar6) == 0) {
      uVar4 = uVar6 & 0x4a;
    }
    else if (uRam201038e4 < 0x4b) {
      uVar4 = 0x4a - uRam201038e4 * (0x4a / uRam201038e4);
    }
    else {
      uVar4 = 0x4a;
    }
    piVar5 = *(int **)(iRam201038e0 + uVar4 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      if ((uRam201038e4 & uVar6) == 0) {
        do {
          if (piVar5[1] == 0x4a) {
            if (piVar5[2] == 0x4a) {
LAB_0c453022:
              (*(code *)piVar5[3])
                        (param_1 + 0x80,uVar3,uVar2,(code *)piVar5[3],unaff_r4,unaff_r5,unaff_r6,
                         unaff_r7,unaff_r8,in_lr);
              FUN_0c452dd8(*(undefined4 *)(param_1 + 0x84));
              return 0;
            }
          }
          else if (uVar4 != (uVar6 & piVar5[1])) {
            return 1;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
      else {
        uVar6 = piVar5[1];
        if (uVar6 == 0x4a) goto LAB_0c453018;
        while( true ) {
          if (uRam201038e4 <= uVar6) {
            uVar6 = uVar6 - uRam201038e4 * (uVar6 / uRam201038e4);
          }
          if (uVar4 != uVar6) break;
          while( true ) {
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) {
              return 1;
            }
            uVar6 = piVar5[1];
            if (uVar6 != 0x4a) break;
LAB_0c453018:
            if (piVar5[2] == 0x4a) goto LAB_0c453022;
          }
        }
      }
    }
  }
  return 1;
}


