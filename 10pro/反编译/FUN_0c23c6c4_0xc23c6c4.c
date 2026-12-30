// FUN_0c23c6c4 @ 0xc23c6c4  (thumb)

void FUN_0c23c6c4(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int unaff_r5;
  int unaff_r7;
  int unaff_r10;
  int *piVar6;
  bool in_CY;
  bool bVar7;
  
  if (((int)((unaff_r10 - param_4) - (uint)!in_CY) < 0 ==
       (SBORROW4(unaff_r10,param_4) != SBORROW4(unaff_r10 - param_4,(uint)!in_CY))) ||
     (param_4 == 0x7fffffff && param_3 == -1)) {
    *(undefined4 *)(unaff_r5 + 0x100) = 0xffffffff;
    *(undefined4 *)(unaff_r5 + 0x104) = 0x7fffffff;
    *(int *)(unaff_r7 + 4) = unaff_r5 + -4;
    do {
      piVar6 = (int *)(*(int *)(unaff_r7 + 4) + 4);
      piVar4 = (int *)*piVar6;
      *(int **)(unaff_r7 + 4) = piVar6;
      if (piVar4 != (int *)0x0) {
        piVar6 = (int *)0x0;
        do {
          while( true ) {
            piVar5 = piVar4;
            uVar2 = piVar5[6];
            iVar1 = piVar5[7];
            piVar4 = (int *)*piVar5;
            if (uVar2 != 0 || iVar1 != 0) break;
LAB_0c23c74c:
            piVar6 = piVar5;
            if (piVar4 == (int *)0x0) goto LAB_0c23c72e;
          }
          if ((int)((iVar1 - unaff_r10) - (uint)(uVar2 < param_1)) < 0 ==
              (SBORROW4(iVar1,unaff_r10) != SBORROW4(iVar1 - unaff_r10,(uint)(uVar2 < param_1)))) {
            iVar3 = *(int *)(unaff_r5 + 0x104);
            bVar7 = uVar2 < *(uint *)(unaff_r5 + 0x100);
            if ((int)((iVar1 - iVar3) - (uint)bVar7) < 0 !=
                (SBORROW4(iVar1,iVar3) != SBORROW4(iVar1 - iVar3,(uint)bVar7))) {
              *(uint *)(unaff_r5 + 0x100) = uVar2;
              *(int *)(unaff_r5 + 0x104) = iVar1;
            }
            goto LAB_0c23c74c;
          }
          if (piVar6 == (int *)0x0) {
            **(int **)(unaff_r7 + 4) = (int)piVar4;
          }
          else {
            *piVar6 = (int)piVar4;
          }
          *(int *)(unaff_r5 + 0x108) = *(int *)(unaff_r5 + 0x108) + -1;
          FUN_0c23c658();
        } while (piVar4 != (int *)0x0);
      }
LAB_0c23c72e:
    } while (*(int *)(unaff_r7 + 4) != unaff_r5 + 0xf8);
  }
  return;
}


