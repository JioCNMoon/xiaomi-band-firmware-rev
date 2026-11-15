/* exclamdownsmall @ 0xc7f2940 */

int * exclamdownsmall(void)

{
  ushort uVar1;
  bool bVar2;
  int *piVar3;
  undefined2 in_r3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  int iVar6;
  int unaff_r5;
  int unaff_r6;
  ushort *unaff_r7;
  undefined8 uVar7;
  int iStack_28;
  uint uStack_24;
  int *piStack_18;
  int iStack_10;
  int iStack_c;
  
  *(undefined2 *)(unaff_r4 + 8) = in_r3;
  *(int *)(unaff_r5 + 0x80) = unaff_r4;
  func_0x0c840d74();
  uVar1 = *unaff_r7;
  *(uint *)(unaff_r5 + 0x2c) = *(uint *)(unaff_r5 + 0x2c) | 0x4000;
  iStack_10 = iRam0c7f2984;
  if (((int)(uint)uVar1 >> 0xc == 5) && (piVar3 = *(int **)(unaff_r7 + 2), piVar3 != (int *)0x0)) {
    iVar6 = *piVar3;
    if (iVar6 == 0) {
      uVar4 = 0x60;
      func_0x0c8547b0(3,uRam0c7f298c,uRam0c7f2988);
      uVar7 = func_0x0c1241d4(uRam0c7f2990,0x60,0);
      piVar3 = (int *)((ulonglong)uVar7 >> 0x20);
      *(int *)((int)uVar7 + 0x7c) = iStack_10;
      uStack_24 = ~uVar4;
      *(short *)((int)piVar3 + 10) = (short)uStack_24;
      *(short *)(unaff_r6 + 10) = (short)iStack_10;
      *(int *)(unaff_r7 + 0x3c) = iStack_10;
      *(uint *)(iStack_10 + 0xc) = uStack_24;
      *(short *)(unaff_r6 + 0xc) = (short)iStack_10;
      piStack_18 = (int *)*piVar3;
      if (piStack_18 != *(int **)(uStack_24 + 100)) {
        iVar5 = piVar3[1];
        if (iVar5 != 0) {
          piVar3 = (int *)(iVar5 + 4);
          do {
            ExclusiveAccess(piVar3);
            bVar2 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar2);
          *piVar3 = *piVar3 + 1;
        }
        piVar3 = *(int **)(uStack_24 + 0x68);
        *(int **)(uStack_24 + 100) = piStack_18;
        *(int *)(uStack_24 + 0x68) = iVar5;
        iStack_c = iVar6;
        if (piVar3 != (int *)0x0) {
          iVar6 = piVar3[1];
          piVar3[1] = iVar6 + -1;
          if (iVar6 == 0) {
            (**(code **)(*piVar3 + 8))(piVar3);
            func_0x0c15cab4(piVar3);
          }
          piStack_18 = *(int **)(uStack_24 + 100);
        }
        *(undefined4 *)(uStack_24 + 0x88) = 0;
        *(undefined4 *)(uStack_24 + 0x8c) = 0;
        if (piStack_18 != (int *)0x0) {
          iVar6 = *piStack_18;
          iStack_28 = iRam0c7f2a20;
          piVar3 = piStack_18;
          piStack_18 = &iStack_28;
          (**(code **)(iVar6 + 0x14))(piVar3,&iStack_28);
          if (piStack_18 == &iStack_28) {
            piVar3 = (int *)(**(code **)(iStack_28 + 0x10))();
            return piVar3;
          }
          if (piStack_18 != (int *)0x0) {
            piStack_18 = (int *)(**(code **)(*piStack_18 + 0x14))();
          }
        }
      }
      return piStack_18;
    }
    *piVar3 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
      func_0x0c13904c();
    }
  }
  return (int *)0x1;
}

