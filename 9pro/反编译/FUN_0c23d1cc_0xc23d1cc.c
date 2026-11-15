//  @ 0xc23d1cc  (thumb)

void FUN_0c23d1cc(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 uVar9;
  undefined8 uVar10;
  
  puVar4 = (undefined8 *)func_0x0c2382bc();
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)func_0x0c071170(0x40);
    if (puVar4 == (undefined8 *)0x0) {
      func_0x0c06b0e8(3,0x2c6a7533,0x2c6a544b,0x2c6a8578);
      return;
    }
    func_0x0c066740(puVar4,0x40);
    *(undefined8 **)(puVar4 + 6) = puVar4 + 6;
    *(undefined8 **)((int)puVar4 + 0x34) = puVar4 + 6;
    iVar5 = param_1[1] * 0x3c + *param_1;
    *(int *)(puVar4 + 1) = iVar5;
    *(int *)((int)puVar4 + 0xc) = iVar5 >> 0x1f;
    if (param_1[5] == 0x100) {
      uVar9 = 2;
    }
    else {
      uVar9 = param_1[5] == 0x200;
    }
    *(undefined1 *)(puVar4 + 5) = uVar9;
    if ((char)param_1[10] == '\x01') {
      *(undefined1 *)(puVar4 + 2) = 1;
      *(int *)((int)puVar4 + 0x24) = param_1[5];
      uVar10 = func_0x0c237b8c(param_1[1],*param_1,puVar4);
      *puVar4 = uVar10;
      uVar10 = func_0x0c237b8c(param_1[1],*param_1,puVar4,0);
    }
    else {
      *(undefined1 *)(puVar4 + 2) = 0;
      *(undefined4 *)((int)puVar4 + 0x24) = 0xffffffff;
      uVar10 = func_0x0c237b8c(param_1[1],*param_1,puVar4);
      *puVar4 = uVar10;
      uVar10 = 5;
    }
    puVar4[3] = uVar10;
    piVar3 = (int *)piRam200cb93c[1];
    piVar2 = piRam200cb93c;
    while (piVar1 = piVar3, piVar2 != (int *)0x200cb938) {
      uVar7 = *(uint *)(puVar4 + 1);
      iVar8 = *(int *)((int)puVar4 + 0xc);
      uVar6 = piVar2[-0xc];
      iVar5 = piVar2[-0xb];
      if (((int)((iVar8 - iVar5) - (uint)(uVar7 < uVar6)) < 0 !=
           (SBORROW4(iVar8,iVar5) != SBORROW4(iVar8 - iVar5,(uint)(uVar7 < uVar6)))) ||
         (((iVar8 == iVar5 && uVar7 == uVar6 && (*(char *)(puVar4 + 2) != '\0')) &&
          ((char)piVar2[-10] == '\0')))) {
        *(int *)(puVar4 + 7) = *piVar2;
        *(int **)((int)puVar4 + 0x3c) = piVar2;
        *(undefined8 **)(*piVar2 + 4) = puVar4 + 7;
        *piVar2 = (int)(puVar4 + 7);
        goto LAB_0c23d2ec;
      }
      piVar3 = (int *)piVar1[1];
      piVar2 = piVar1;
    }
    *(undefined8 **)(puVar4 + 7) = puRam200cb938;
    *(undefined4 *)((int)puVar4 + 0x3c) = 0x200cb938;
    *(undefined8 **)((int)puRam200cb938 + 4) = puVar4 + 7;
    puRam200cb938 = puVar4 + 7;
  }
LAB_0c23d2ec:
  param_1[0xf] = *(int *)(puVar4 + 6);
  param_1[0x10] = (int)(puVar4 + 6);
  *(int **)(*(int *)(puVar4 + 6) + 4) = param_1 + 0xf;
  *(int **)(puVar4 + 6) = param_1 + 0xf;
  iVar5 = *(int *)((int)puVar4 + 0x2c) + 1;
  *(int *)((int)puVar4 + 0x2c) = iVar5;
  func_0x0c06b0e8(6,0x2c6a756a,0x2c6a5183,0x2c6a8578,*(undefined4 *)puVar4,
                  *(undefined4 *)((int)puVar4 + 4),*(undefined4 *)(puVar4 + 3),
                  *(undefined4 *)((int)puVar4 + 0x1c),*(undefined4 *)(puVar4 + 1),
                  *(undefined4 *)((int)puVar4 + 0xc),param_1[1],*param_1,*(undefined1 *)(puVar4 + 2)
                  ,*(undefined1 *)(puVar4 + 4),*(undefined4 *)((int)puVar4 + 0x24),
                  *(undefined1 *)(puVar4 + 5),iVar5,param_1[0xe],param_1[5]);
  return;
}


