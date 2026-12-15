// FUN_0c6573d4 @ 0xc6573d4  (thumb)

undefined4 FUN_0c6573d4(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 auStack_84 [80];
  int iStack_34;
  
  uVar6 = 0;
  piVar2 = (int *)*param_2;
  if (param_3 == (int *)0x0) {
LAB_0c657470:
    if (param_2 != piVar2) {
      do {
        piVar3 = (int *)*piVar2;
        piVar4 = (int *)piVar2[1];
        piVar3[1] = (int)piVar4;
        *piVar4 = *piVar2;
        FUN_0ca57f88();
        piVar2 = piVar3;
      } while (param_2 != piVar3);
      uVar6 = 1;
    }
    return uVar6;
  }
  piVar4 = (int *)*param_3;
joined_r0x0c6573f0:
  piVar3 = piVar2;
  if (param_3 != piVar4) {
    do {
      piVar5 = piVar4 + 2;
      func_0x0c596e18(auStack_84,0,0x5c);
      FUN_0c656e20(param_1,piVar5,auStack_84);
      piVar2 = piVar3;
      if (iStack_34 != 0) {
        if ((*(char *)((int)piVar4 + 0x10a) == '\x04') && (*(char *)((int)piVar4 + 0x10b) == '\0'))
        goto code_r0x0c65746a;
        if (param_2 == piVar3) {
          piVar3 = (int *)FUN_0ca58054(0x30c);
          if (piVar3 != (int *)0x0) {
            iVar1 = param_2[1];
            *piVar3 = (int)param_2;
            piVar3[1] = iVar1;
            *(int **)param_2[1] = piVar3;
            param_2[1] = (int)piVar3;
            goto LAB_0c657412;
          }
          FUN_0ca4ef40(3,0,0x2cc56c18,0x2cc5646c,0x2cdcb154);
        }
        else {
          piVar2 = (int *)*piVar3;
          iVar1 = FUN_0ca4ed90(piVar3 + 2,piVar5,0x2a8);
          if ((iVar1 != 0) || (iVar1 = FUN_0ca4ed90(piVar3 + 0xac,auStack_84,0x5c), iVar1 != 0)) {
LAB_0c657412:
            func_0x0c595e30(piVar3 + 2,piVar5,0x2a8);
            func_0x0c595e30(piVar3 + 0xac,auStack_84,0x5c);
            uVar6 = 1;
          }
        }
      }
      piVar4 = (int *)*piVar4;
      piVar3 = piVar2;
      if (param_3 == piVar4) break;
    } while( true );
  }
  goto LAB_0c657470;
code_r0x0c65746a:
  piVar4 = (int *)*piVar4;
  goto joined_r0x0c6573f0;
}


