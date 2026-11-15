/* entry @ 0xc074f22 */

void entry(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 unaff_d12;
  undefined1 in_q14 [16];
  
  uVar6 = VectorGetElement(unaff_d12,1,4,0);
  VectorMultiply(in_q14,uVar6,4);
  if (param_1 == param_3) {
    uVar6 = *param_1;
    iVar2 = func_0x0c09dbd4(0);
    iVar4 = iVar2;
    if (iVar2 != 0) {
      iVar5 = 0;
      do {
        iVar3 = func_0x0c09dc64(iVar2);
        iVar4 = iVar2;
        if (iVar3 == 1) break;
        iVar3 = func_0x0c09dc84(iVar2);
        iVar4 = iVar5;
        if (unaff_r4 == iVar3) {
          iVar4 = iVar2;
        }
        iVar2 = func_0x0c09dbd4(iVar2);
        iVar5 = iVar4;
      } while (iVar2 != 0);
    }
    func_0x0c0c7e24(uVar6,0x11,iVar4);
  }
  else {
    func_0x0c074af4();
  }
  if (*(int **)(unaff_r4 + 0xc) != (int *)0x0) {
    iVar4 = **(int **)(unaff_r4 + 0xc);
    bVar7 = unaff_r5 == iVar4;
    if (bVar7) {
      iVar4 = 0;
    }
    if (bVar7) {
      *(int *)(unaff_r4 + 0xc) = iVar4;
    }
  }
  piVar1 = (int *)func_0x0c0a9e6c();
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (*piVar1 == unaff_r5) break;
    piVar1 = (int *)func_0x0c0a9e8c();
  }
  *(int **)(unaff_r7 + 4) = piVar1;
  func_0x0c0a9d3c();
  func_0x0c0adb38(*(undefined4 *)(unaff_r7 + 4));
  if (*(int *)(unaff_r5 + 8) == 0) {
    return;
  }
  *(undefined4 *)(*(int *)(unaff_r5 + 8) + 4) = 0;
  return;
}

