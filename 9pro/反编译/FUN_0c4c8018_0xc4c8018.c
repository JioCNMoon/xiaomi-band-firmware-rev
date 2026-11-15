//  @ 0xc4c8018  (thumb)

/* WARNING: Possible PIC construction at 0x0c4c8050: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4c8054) */
/* WARNING: Removing unreachable block (ram,0x0c0e0aa0) */

void FUN_0c4c8018(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (param_1 == 0) {
    return;
  }
  func_0x0c0ec354(iRam200ee418);
  iVar3 = iRam200ee418;
  piVar4 = (int *)piRam200aef0c[1];
  piVar2 = piRam200aef0c;
  do {
    piVar1 = piVar4;
    if (piVar2 == (int *)0x200aef08) {
SUB_0c0ec37c:
      *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
      *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
      if (iVar3 == 0) {
        func_0x0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
      }
      else {
        func_0x0c03cc28();
      }
      return;
    }
    if (piVar2[2] == param_1) {
      iVar5 = *piVar2;
      *piVar1 = iVar5;
      *(int *)(iVar5 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      in_lr = 0xc4c8055;
      register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
      goto SUB_0c0ec37c;
    }
    piVar4 = (int *)piVar1[1];
    piVar2 = piVar1;
  } while( true );
}


