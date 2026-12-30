// FUN_0c72e3f8 @ 0xc72e3f8  (thumb)

void FUN_0c72e3f8(int param_1,uint param_2)

{
  ushort *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  
  uVar10 = 0;
  iVar7 = 0x200e5b24;
  do {
    puVar1 = (ushort *)(iVar7 + 4);
    iVar7 = iVar7 + 0x18;
    if (*puVar1 == param_2) {
      iVar7 = func_0x0c4c85b0(param_1);
      func_0x0c4c7f10(iVar7 + param_1,*(undefined4 *)(uVar10 * 0x18 + 0x200e5b24));
      return;
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < uRam200e1c1c);
  iVar7 = func_0x0c4c85b0(param_1);
  uVar2 = uRam2cc2b9fe;
  uVar3 = uRam2cc2b9fc;
  iVar4 = param_1 + iVar7;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + iVar7) = uRam2cc2b9f8;
    *(undefined2 *)(iVar4 + 4) = uVar3;
    *(undefined1 *)(iVar4 + 6) = uVar2;
    return;
  }
  FUN_0c12a83c(iVar4,0x2cc2ba00,param_2);
  switch(param_2 >> 10) {
  case 1:
    iVar7 = func_0x0c4c85b0(param_1);
    puVar9 = (undefined4 *)0x2cc2ba0c;
    goto code_r0x0c72e4de;
  case 2:
    iVar7 = func_0x0c4c85b0(param_1);
    uVar2 = uRam2cc2ba22;
    uVar3 = uRam2cc2ba20;
    uVar5 = uRam2cc2ba1c;
    iVar4 = iVar7 + param_1;
    *(undefined4 *)(param_1 + iVar7) = uRam2cc2ba18;
    *(undefined4 *)(iVar4 + 4) = uVar5;
    *(undefined2 *)(iVar4 + 8) = uVar3;
    *(undefined1 *)(iVar4 + 10) = uVar2;
    break;
  case 3:
    iVar7 = func_0x0c4c85b0(param_1);
    puVar9 = (undefined4 *)0x2cc2ba24;
    goto code_r0x0c72e512;
  case 4:
    iVar7 = func_0x0c4c85b0(param_1);
    puVar9 = (undefined4 *)0x2cc2ba38;
code_r0x0c72e512:
    iVar4 = param_1 + iVar7;
    uVar5 = puVar9[1];
    uVar6 = puVar9[2];
    uVar8 = puVar9[3];
    *(undefined4 *)(param_1 + iVar7) = *puVar9;
    *(undefined4 *)(iVar4 + 8) = uVar6;
    uVar3 = *(undefined2 *)(puVar9 + 4);
    *(undefined4 *)(iVar4 + 4) = uVar5;
    *(undefined2 *)(iVar4 + 0x10) = uVar3;
    uVar2 = *(undefined1 *)((int)puVar9 + 0x12);
    *(undefined4 *)(iVar4 + 0xc) = uVar8;
    *(undefined1 *)(iVar4 + 0x12) = uVar2;
    break;
  case 5:
    iVar7 = func_0x0c4c85b0(param_1);
    puVar9 = (undefined4 *)0x2cc2ba4c;
code_r0x0c72e4de:
    uVar5 = puVar9[1];
    uVar6 = puVar9[2];
    *(undefined4 *)(param_1 + iVar7) = *puVar9;
    *(undefined4 *)(iVar7 + param_1 + 4) = uVar5;
    *(undefined4 *)(iVar7 + param_1 + 8) = uVar6;
    break;
  case 6:
    iVar7 = func_0x0c4c85b0(param_1);
    uVar5 = uRam2cc2ba5c;
    *(undefined4 *)(param_1 + iVar7) = uRam2cc2ba58;
    *(undefined4 *)(param_1 + iVar7 + 4) = uVar5;
    break;
  default:
    iVar7 = func_0x0c4c85b0(param_1);
    FUN_0c12a83c(iVar7 + param_1,0x2cc2ba60,param_2 >> 10);
    break;
  case 8:
    iVar7 = func_0x0c4c85b0(param_1);
    uVar2 = uRam2cc6441e;
    *(undefined2 *)(param_1 + iVar7) = uRam2cc6441c;
    *(undefined1 *)(param_1 + iVar7 + 2) = uVar2;
    break;
  case 0x3f:
    iVar7 = func_0x0c4c85b0(param_1);
    uVar2 = uRam2cb7198a;
    uVar3 = uRam2cb71988;
    *(undefined4 *)(param_1 + iVar7) = uRam2cb71984;
    *(undefined2 *)(param_1 + iVar7 + 4) = uVar3;
    *(undefined1 *)(param_1 + iVar7 + 6) = uVar2;
  }
  iVar7 = func_0x0c4c85b0(param_1);
  FUN_0c12a83c(iVar7 + param_1,0x2cc2ba6c,param_2 & 0x3ff);
  return;
}


