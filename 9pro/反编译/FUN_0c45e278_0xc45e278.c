//  @ 0xc45e278  (thumb)

int FUN_0c45e278(void)

{
  undefined4 uVar1;
  int *piVar2;
  int *extraout_r1;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  uint *unaff_r9;
  bool bVar8;
  undefined8 uVar9;
  
  while( true ) {
    uVar9 = func_0x0c06f3a0();
    piVar2 = (int *)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 != 0) break;
    func_0x0c076be0(unaff_r5);
    piVar2 = extraout_r1;
    if (unaff_r5 == 0) {
LAB_0c45e158:
      unaff_r5 = 0;
    }
    else {
      uVar9 = func_0x0c076bfc(unaff_r5);
      piVar2 = (int *)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 == -1) goto LAB_0c45e158;
    }
    uVar5 = (uint)(unaff_r5 == 0);
    if (unaff_r4 == 0) {
LAB_0c45e166:
      unaff_r4 = 0;
    }
    else {
      *(uint *)(unaff_r7 + 4) = uVar5;
      uVar9 = func_0x0c076bfc(unaff_r4);
      piVar2 = (int *)((ulonglong)uVar9 >> 0x20);
      uVar5 = *(uint *)(unaff_r7 + 4);
      if ((int)uVar9 == -1) goto LAB_0c45e166;
    }
    if ((unaff_r4 == 0) == uVar5) break;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
      uVar5 = *(uint *)(unaff_r7 + 0x28);
    }
    else {
      uVar5 = (uint)(*(byte *)(unaff_r7 + 0x24) >> 1);
    }
    if (*(int *)(unaff_r7 + 0xc) == unaff_r6 + uVar5) {
      FUN_0c45d914(unaff_r7 + 0x24,uVar5 << 1);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
        iVar4 = (*(uint *)(unaff_r7 + 0x24) & 0xfffffffe) - 1;
      }
      else {
        iVar4 = 10;
      }
      FUN_0c45d914(unaff_r7 + 0x24,iVar4);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
        unaff_r6 = *(int *)(unaff_r7 + 0x2c);
      }
      else {
        unaff_r6 = unaff_r7 + 0x25;
      }
      *(uint *)(unaff_r7 + 0xc) = unaff_r6 + uVar5;
    }
    func_0x0c076bfc(unaff_r5);
  }
  if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
    uVar5 = *(uint *)(unaff_r8 + 4);
  }
  else {
    uVar5 = (uint)(*unaff_r8 >> 1);
  }
  if (uVar5 != 0) {
    piVar6 = *(int **)(unaff_r7 + 0x10);
    iVar3 = (int)piVar6 - (unaff_r7 + 0x98);
    iVar4 = iVar3;
    if (iVar3 < 0x9d) {
      iVar4 = *(int *)(unaff_r7 + 0x14);
      piVar2 = piVar6 + 1;
    }
    if (iVar3 < 0x9d) {
      *(int **)(unaff_r7 + 0x10) = piVar2;
      *piVar6 = iVar4;
    }
  }
  uVar1 = func_0x0c078776(unaff_r6,*(undefined4 *)(unaff_r7 + 0xc));
  **(undefined4 **)(unaff_r7 + 0x160) = uVar1;
  puVar7 = unaff_r9;
  func_0x0c06f092();
  if ((unaff_r5 == 0) || (iVar4 = func_0x0c076bfc(unaff_r5), iVar4 == -1)) {
    unaff_r5 = 0;
  }
  if ((unaff_r4 == 0) || (iVar4 = func_0x0c076bfc(unaff_r4), iVar4 == -1)) {
    unaff_r4 = 0;
  }
  bVar8 = (unaff_r4 == 0) == (unaff_r5 == 0);
  if (bVar8) {
    puVar7 = (uint *)*unaff_r9;
  }
  if (bVar8) {
    *unaff_r9 = (uint)puVar7 | 2;
  }
  func_0x0c0761d8(unaff_r7 + 0x24);
  func_0x0c0761d8();
  return unaff_r5;
}


