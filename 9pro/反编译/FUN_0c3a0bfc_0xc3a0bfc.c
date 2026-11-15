//  @ 0xc3a0bfc  (thumb)

undefined4 FUN_0c3a0bfc(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined1 auStack_2c [8];
  int *piStack_24;
  
  piVar2 = *(int **)(param_1 + 0x24c);
  piVar5 = *(int **)(param_1 + 0x250);
  piVar4 = piVar2;
  do {
    uVar6 = CONCAT44(piVar2,piVar4);
    if (piVar5 == piVar4) {
      if (*(int **)(param_1 + 0x254) != piVar5) {
        if (piVar5 != (int *)0x0) {
          *piVar5 = (int)param_2;
        }
        *(int **)(param_1 + 0x250) = piVar5 + 1;
LAB_0c3a0c44:
        (**(code **)(*param_2 + 0xbc))(param_2,param_1);
        func_0x0c1c2840(param_2[5],*(undefined4 *)(param_1 + 0x240));
        FUN_0c39ff80(param_1);
        FUN_0c39f970(param_1);
        return 0;
      }
      piVar5 = (int *)((int)piVar5 - (int)piVar2);
      uVar1 = ((int)piVar5 >> 2) + 1;
      piVar4 = (int *)(param_1 + 0x254);
      if (uVar1 < 0x40000000) {
        if (piVar5 < (int *)0x7ffffff9) {
          uVar3 = ((int)piVar5 >> 2) << 1;
          if (uVar3 < uVar1) {
            uVar3 = uVar1;
          }
        }
        else {
          uVar3 = 0x3fffffff;
        }
        func_0x0c187df8(auStack_2c,uVar3);
        if (piStack_24 != (int *)0x0) {
          *piStack_24 = (int)param_2;
        }
        piStack_24 = piStack_24 + 1;
        func_0x0c187582(param_1 + 0x24c,auStack_2c);
        func_0x0c18755e(auStack_2c);
        goto LAB_0c3a0c44;
      }
      uVar6 = func_0x0c064b80();
    }
    piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
    piVar4 = piVar4 + 1;
    if ((int *)*(int *)uVar6 == param_2) {
      return 2;
    }
  } while( true );
}


