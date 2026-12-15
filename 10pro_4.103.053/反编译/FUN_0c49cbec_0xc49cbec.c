// FUN_0c49cbec @ 0xc49cbec  (thumb)

undefined4 FUN_0c49cbec(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint uVar4;
  undefined4 in_lr;
  
  iVar2 = FUN_0c4a5db8(param_2);
  if ((iVar2 == 0) && (iVar2 = FUN_0c4a5dec(param_2), iVar2 == 0)) {
    iVar2 = FUN_0c43edf8(param_1,param_2);
    if (iVar2 < 0x50) {
      iVar2 = 0x50;
    }
  }
  else {
    iVar2 = 0x50;
  }
  uVar1 = 0x6c;
  if (uRam201038e4 != 0) {
    uVar4 = uRam201038e4 - 1;
    if ((uRam201038e4 & uVar4) == 0) {
      uVar1 = uVar4 & 0x6c;
    }
    else if (uRam201038e4 < 0x6d) {
      uVar1 = 0x6c - uRam201038e4 * (0x6c / uRam201038e4);
    }
    piVar3 = *(int **)(iRam201038e0 + uVar1 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam201038e4 & uVar4) == 0) {
        do {
          if (piVar3[1] == 0x6c) {
            if (piVar3[2] == 0x6c) {
LAB_0c453022:
              (*(code *)piVar3[3])
                        (param_1 + 0x80,iVar2,0,(code *)piVar3[3],unaff_r4,unaff_r5,unaff_r6,
                         unaff_r7,unaff_r8,in_lr);
              FUN_0c452dd8(*(undefined4 *)(param_1 + 0x84));
              return 0;
            }
          }
          else if (uVar1 != (uVar4 & piVar3[1])) {
            return 1;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar4 = piVar3[1];
        if (uVar4 == 0x6c) goto LAB_0c453018;
        while( true ) {
          if (uRam201038e4 <= uVar4) {
            uVar4 = uVar4 - uRam201038e4 * (uVar4 / uRam201038e4);
          }
          if (uVar1 != uVar4) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) {
              return 1;
            }
            uVar4 = piVar3[1];
            if (uVar4 != 0x6c) break;
LAB_0c453018:
            if (piVar3[2] == 0x6c) goto LAB_0c453022;
          }
        }
      }
    }
  }
  return 1;
}


