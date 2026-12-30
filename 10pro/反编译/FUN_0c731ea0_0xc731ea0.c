// FUN_0c731ea0 @ 0xc731ea0  (thumb)

void FUN_0c731ea0(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  
  iVar7 = func_0x0c4c85b0();
  uVar6 = uRam2cc2ca3c;
  uVar5 = uRam2cc2ca2e;
  uVar4 = uRam2cc2ca24;
  uVar8 = uRam2cc2ca1c;
  uVar3 = uRam2cc2ca14;
  uVar1 = uRam2cbeb840;
  iVar10 = param_1 + iVar7;
  if (param_2 < 100) {
    if (param_2 < 0x50) {
      if (param_2 < 5) {
        switch(param_2) {
        case 1:
          puVar9 = (undefined4 *)0x2cc2c9dc;
          break;
        case 2:
          *(undefined4 *)(param_1 + iVar7) = uRam2cbeb83c;
          *(undefined1 *)(iVar10 + 4) = uVar1;
          return;
        case 3:
          *(undefined4 *)(param_1 + iVar7) = uRam2cb526a8;
          return;
        case 4:
          *(undefined2 *)(param_1 + iVar7) = uRam2cc2ca2c;
          *(undefined1 *)(iVar10 + 2) = uVar5;
          return;
        default:
          *(undefined4 *)(param_1 + iVar7) = uRam2cc2ca10;
          *(undefined1 *)(iVar10 + 4) = uVar3;
          return;
        }
code_r0x0c731f42:
        uVar8 = puVar9[1];
        uVar1 = *(undefined1 *)(puVar9 + 2);
        *(undefined4 *)(param_1 + iVar7) = *puVar9;
        *(undefined4 *)(iVar10 + 4) = uVar8;
        *(undefined1 *)(iVar10 + 8) = uVar1;
        return;
      }
    }
    else {
      switch(param_2) {
      case 0x50:
        puVar9 = (undefined4 *)0x2cc2c9f4;
code_r0x0c731f72:
        uVar8 = puVar9[1];
        uVar2 = *(undefined2 *)(puVar9 + 2);
        *(undefined4 *)(param_1 + iVar7) = *puVar9;
        *(undefined4 *)(iVar10 + 4) = uVar8;
        *(undefined2 *)(iVar10 + 8) = uVar2;
        return;
      case 0x58:
        puVar9 = (undefined4 *)0x2cc2ca0c;
        goto code_r0x0c731f42;
      case 0x60:
        *(undefined4 *)(param_1 + iVar7) = uRam2cc2ca38;
        *(undefined4 *)(iVar10 + 4) = uVar6;
        return;
      case 0x62:
        *(undefined4 *)(param_1 + iVar7) = uRam2cc2ca20;
        *(undefined4 *)(iVar10 + 4) = uVar4;
        return;
      case 99:
        puVar9 = (undefined4 *)0x2cc2ca30;
code_r0x0c731f84:
        uVar2 = *(undefined2 *)(puVar9 + 1);
        uVar1 = *(undefined1 *)((int)puVar9 + 6);
        *(undefined4 *)(param_1 + iVar7) = *puVar9;
        *(undefined2 *)(iVar10 + 4) = uVar2;
        *(undefined1 *)(iVar10 + 6) = uVar1;
        return;
      }
    }
  }
  else if ((param_2 + 0x7e & 0xff) < 0x1b) {
    switch(param_2) {
    case 0x82:
      puVar9 = (undefined4 *)0x2cc2c9e8;
      goto code_r0x0c731f72;
    case 0x83:
      puVar9 = (undefined4 *)0x2cc2ca00;
      goto code_r0x0c731f42;
    case 0x94:
      *(undefined4 *)(param_1 + iVar7) = uRam2cc2ca18;
      *(undefined4 *)(iVar10 + 4) = uVar8;
      return;
    case 0x9c:
      puVar9 = (undefined4 *)0x2cc2ca28;
      goto code_r0x0c731f84;
    }
  }
  FUN_0c12a83c(iVar10,0x2cc2ca40,param_2);
  return;
}


