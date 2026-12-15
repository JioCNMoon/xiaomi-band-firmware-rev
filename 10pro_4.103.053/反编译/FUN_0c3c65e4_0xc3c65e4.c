// FUN_0c3c65e4 @ 0xc3c65e4  (thumb)

int * FUN_0c3c65e4(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  if (*(int *)(param_1 + 0x68) == 4) {
    piVar2 = (int *)FUN_0c3c4f30();
    iVar7 = *(int *)(param_2 + -0x10) + *(int *)(param_2 + -0xc);
    *piVar2 = iVar7;
    iVar7 = FUN_0ca57fd4(iVar7 * 4);
    piVar2[2] = iVar7;
  }
  else {
    piVar2 = (int *)FUN_0c3c4f18();
    iVar7 = *(int *)(param_2 + -0xc);
    *piVar2 = iVar7;
    iVar7 = FUN_0ca57fd4(iVar7 << 2);
    piVar2[2] = iVar7;
  }
  iVar7 = *(int *)(param_2 + 4);
  if (param_2 != iVar7) {
    iVar8 = 0;
    iVar5 = *(int *)(iVar7 + 4);
    do {
      iVar1 = iVar5;
      if (*(int *)(param_1 + 0x68) == 5) {
        if (*(char *)(iVar7 + -0x20) == '\0') {
          puVar4 = (undefined4 *)FUN_0c3c4f48();
          iVar5 = func_0x0c5975d8(*(undefined4 *)(iVar7 + -0x1c));
          uVar3 = FUN_0c3a05f8(iVar5 + 1,0x36);
          uVar6 = *(undefined4 *)(iVar7 + -0x1c);
          iVar5 = func_0x0c5975d8(uVar6);
          func_0x0c595e30(uVar3,uVar6,iVar5 + 1);
          *puVar4 = uVar3;
          puVar4[1] = *(undefined4 *)(iVar7 + -0x18);
          uVar9 = *(uint *)(iVar7 + -0x10);
          iVar7 = *(int *)(iVar7 + -0xc);
          puVar4[3] = (iVar7 + ((((iVar7 << 5 | uVar9 >> 0x1b) - iVar7) -
                                (uint)(uVar9 * 0x20 < uVar9)) * 4 | uVar9 * 0x1f >> 0x1e) +
                               (uint)CARRY4(uVar9 * 0x7c,uVar9)) * 8 | uVar9 * 0x7d >> 0x1d;
          puVar4[2] = uVar9 * 1000;
          *(undefined4 **)(piVar2[2] + iVar8 * 4) = puVar4;
          iVar8 = iVar8 + 1;
        }
      }
      else {
        uVar3 = FUN_0c3c6508(param_1,(char *)(iVar7 + -0x20));
        *(undefined4 *)(piVar2[2] + iVar8 * 4) = uVar3;
        iVar8 = iVar8 + 1;
      }
      iVar5 = *(int *)(iVar1 + 4);
      iVar7 = iVar1;
    } while (param_2 != iVar1);
  }
  return piVar2;
}


