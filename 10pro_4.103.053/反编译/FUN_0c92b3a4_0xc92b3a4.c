// FUN_0c92b3a4 @ 0xc92b3a4  (thumb)

int FUN_0c92b3a4(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint unaff_r5;
  int iVar4;
  int *piVar5;
  undefined1 in_r12;
  undefined1 uVar6;
  
  piVar5 = *(int **)(param_1 + 0x34);
  if ((param_3 == 0) || (uVar2 = (uint)*(byte *)(piVar5 + 0x24), uVar2 == 0)) {
    uVar2 = (uint)*(byte *)(piVar5 + 0x22);
    iVar4 = piVar5[0x23];
    if (uVar2 != 0) goto joined_r0x0c92b438;
  }
  else {
    iVar4 = piVar5[0x25];
joined_r0x0c92b438:
    if (iVar4 != 0) {
      uVar6 = 0;
      unaff_r5 = 0;
      iVar1 = iVar4;
      do {
        piVar3 = *(int **)(iVar1 + 0x14);
        if (piVar3 == (int *)0x0) {
          iVar4 = *piVar5;
          if (iVar4 == 0) {
            iVar4 = 0x2cbf3e68;
          }
          FUN_0ca4ef40(0x1403,0,0x2ccdf310,0x2ce0ba1c,0x2ccdf080,unaff_r5,iVar4);
          iVar1 = 0;
          uVar6 = 0;
LAB_0c92b424:
          *param_4 = uVar6;
          return iVar1;
        }
        if (param_2 <= (int)(uint)*(ushort *)(piVar3[1] + (*piVar3 + 0x3fffffff) * 4))
        goto LAB_0c92b424;
        unaff_r5 = unaff_r5 + 1;
        uVar6 = 1;
        in_r12 = 1;
        iVar1 = iVar1 + 0x18;
      } while (unaff_r5 != uVar2);
      goto LAB_0c92b446;
    }
  }
  FUN_0ca3dfe4(0x2ccdf2d0,0x1d9,0);
LAB_0c92b446:
  *param_4 = in_r12;
  return iVar4 + unaff_r5 * 0x18 + -0x18;
}


