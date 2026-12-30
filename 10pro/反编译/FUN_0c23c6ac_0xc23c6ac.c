// FUN_0c23c6ac @ 0xc23c6ac  (thumb)

void FUN_0c23c6ac(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  undefined8 uVar10;
  int *piStack_2c;
  
  uVar10 = FUN_0c131664(0);
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  uVar1 = (uint)uVar10;
  uVar3 = *(uint *)(param_1 + 0x100);
  iVar4 = *(int *)(param_1 + 0x104);
  if (((int)((iVar2 - iVar4) - (uint)(uVar1 < uVar3)) < 0 ==
       (SBORROW4(iVar2,iVar4) != SBORROW4(iVar2 - iVar4,(uint)(uVar1 < uVar3)))) ||
     (iVar4 == 0x7fffffff && uVar3 == 0xffffffff)) {
    *(undefined4 *)(param_1 + 0x100) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x104) = 0x7fffffff;
    piStack_2c = (int *)(param_1 + -4);
    do {
      piStack_2c = piStack_2c + 1;
      if ((int *)*piStack_2c != (int *)0x0) {
        piVar7 = (int *)*piStack_2c;
        piVar8 = (int *)0x0;
        do {
          while( true ) {
            piVar6 = piVar7;
            uVar3 = piVar6[6];
            iVar4 = piVar6[7];
            piVar7 = (int *)*piVar6;
            if (uVar3 != 0 || iVar4 != 0) break;
LAB_0c23c74c:
            piVar8 = piVar6;
            if (piVar7 == (int *)0x0) goto LAB_0c23c72e;
          }
          if ((int)((iVar4 - iVar2) - (uint)(uVar3 < uVar1)) < 0 ==
              (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)(uVar3 < uVar1)))) {
            iVar5 = *(int *)(param_1 + 0x104);
            bVar9 = uVar3 < *(uint *)(param_1 + 0x100);
            if ((int)((iVar4 - iVar5) - (uint)bVar9) < 0 !=
                (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)bVar9))) {
              *(uint *)(param_1 + 0x100) = uVar3;
              *(int *)(param_1 + 0x104) = iVar4;
            }
            goto LAB_0c23c74c;
          }
          if (piVar8 == (int *)0x0) {
            *piStack_2c = (int)piVar7;
          }
          else {
            *piVar8 = (int)piVar7;
          }
          *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + -1;
          FUN_0c23c658();
        } while (piVar7 != (int *)0x0);
      }
LAB_0c23c72e:
    } while (piStack_2c != (int *)(param_1 + 0xf8));
  }
  return;
}


