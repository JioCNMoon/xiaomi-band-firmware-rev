// FUN_0c2f6e54 @ 0xc2f6e54  (thumb)

uint FUN_0c2f6e54(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  
  iVar2 = *(int *)(param_1 + 0x30);
  if (param_3 != 0) {
    iVar2 = FUN_0c07223c(iVar2,param_3);
  }
  if ((uint)*(ushort *)(param_1 + 0x3c) < *(uint *)(iVar2 + 8)) {
    iVar2 = FUN_0c072288(iVar2,*(uint *)(iVar2 + 8) - (uint)*(ushort *)(param_1 + 0x3c));
  }
  uVar3 = *(uint *)(iVar2 + 8);
  piVar5 = *(int **)(param_2 + 0x94);
  if (piVar5 == (int *)0x0) {
    *(int *)(param_2 + 0x94) = iVar2;
  }
  else {
    piVar5[2] = piVar5[2] + uVar3;
    *(undefined4 *)(iVar2 + 8) = 0;
    do {
      piVar8 = piVar5;
      piVar5 = (int *)*piVar8;
    } while (piVar5 != (int *)0x0);
    *piVar8 = iVar2;
  }
  piVar5 = *(int **)(param_2 + 0x94);
  while ((piVar8 = piVar5, (char)piVar5[1] == '\0' && (*piVar5 != 0))) {
    piVar5 = (int *)FUN_0c0720f4();
  }
  while (piVar7 = piVar8, piVar7 != (int *)0x0) {
    piVar8 = (int *)*piVar7;
    if (*(byte *)((int)piVar7 + 5) != 0) {
      func_0x0c4349f0(piVar7 + 3,*(byte *)((int)piVar7 + 5) + 0xc + (int)piVar7,(char)piVar7[1]);
      *(undefined1 *)((int)piVar7 + 5) = 0;
    }
    if (piVar8 == (int *)0x0) break;
    uVar6 = 0x80 - *(byte *)(piVar7 + 1);
    uVar4 = (uint)*(byte *)(piVar8 + 1);
    if (uVar6 <= *(byte *)(piVar8 + 1)) {
      uVar4 = uVar6;
    }
    if (uVar4 != 0) {
      func_0x0c4349f0(*(byte *)(piVar7 + 1) + 0xc + (int)piVar7,
                      *(byte *)((int)piVar8 + 5) + 0xc + (int)piVar8);
      cVar1 = (char)uVar4;
      *(char *)(piVar7 + 1) = (char)piVar7[1] + cVar1;
      *(char *)(piVar8 + 1) = (char)piVar8[1] - cVar1;
      *(char *)((int)piVar8 + 5) = cVar1 + *(char *)((int)piVar8 + 5);
    }
    if ((char)piVar8[1] == '\0') {
      piVar8 = (int *)FUN_0c0720f4(piVar8);
      *piVar7 = (int)piVar8;
    }
  }
  *(int **)(param_2 + 0x94) = piVar5;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x3c) = 0;
  return uVar3 & 0xffff;
}


