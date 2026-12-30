// FUN_0c72e164 @ 0xc72e164  (thumb)

void FUN_0c72e164(int param_1,uint param_2)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 *puVar23;
  uint uVar24;
  int iVar25;
  
  iVar18 = func_0x0c4c85b0();
  *(undefined2 *)(param_1 + iVar18) = uRam2cb2d600;
  uVar17 = uRam2cc2b9ec;
  uVar16 = uRam2cc2b9e8;
  uVar15 = uRam2cc2b9e4;
  uVar14 = uRam2cc2b9d4;
  uVar13 = uRam2cc2b9d0;
  uVar12 = uRam2cc2b9cc;
  uVar11 = uRam2cc2b950;
  uVar10 = uRam2cc2b94c;
  uVar9 = uRam2cc2b948;
  uVar8 = uRam2cc2b938;
  uVar7 = uRam2cc2b934;
  uVar6 = uRam2cc2b930;
  uVar5 = uRam2cc2b8f8;
  uVar4 = uRam2cc2b8f4;
  uVar22 = uRam2cc2b8c8;
  uVar21 = uRam2cc2b8c4;
  uVar2 = uRam2cc2b8a2;
  uVar3 = uRam2cc2b8a0;
  uVar20 = uRam2cc2b898;
  if (param_2 < 0x65) {
    if (param_2 < 0x42) {
      uVar24 = 0;
      iVar18 = 0x200e55fc;
      do {
        uVar19 = FUN_0c7369e4(*(undefined1 *)(iVar18 + 4));
        iVar18 = iVar18 + 0x14;
        if (uVar19 == param_2) {
          iVar18 = func_0x0c4c85b0(param_1);
          func_0x0c4c7f10(iVar18 + param_1,*(undefined4 *)(uVar24 * 0x14 + 0x200e55fc));
          break;
        }
        uVar24 = uVar24 + 1;
      } while (uVar24 < uRam200e1c18);
    }
    else {
      uVar24 = 0;
      iVar25 = 0x200e5340;
      do {
        pbVar1 = (byte *)(iVar25 + 4);
        iVar25 = iVar25 + 0x14;
        if ((uint)*pbVar1 == (param_2 - 0x41 & 0xffff)) {
          func_0x0c4c7f10(iVar18 + 1 + param_1,*(undefined4 *)(uVar24 * 0x14 + 0x200e5340));
          break;
        }
        uVar24 = uVar24 + 1;
      } while (uVar24 < uRam200e1c14);
    }
    goto LAB_0c72e1fe;
  }
  iVar18 = iVar18 + 1;
  iVar25 = param_1 + iVar18;
  switch(param_2) {
  case 0x65:
    *(undefined4 *)(param_1 + iVar18) = uRam2cc2b894;
    *(undefined4 *)(iVar25 + 4) = uVar20;
    break;
  case 0x66:
    *(undefined4 *)(param_1 + iVar18) = uRam2cc2b89c;
    *(undefined2 *)(iVar25 + 4) = uVar3;
    *(undefined1 *)(iVar25 + 6) = uVar2;
    break;
  default:
    FUN_0c12a83c(iVar25,0x2cc2b9f0,param_2);
    break;
  case 0x68:
    puVar23 = (undefined4 *)0x2cc2b8a4;
    goto code_r0x0c72e24e;
  case 0x69:
    puVar23 = (undefined4 *)0x2cc2b8b0;
    goto code_r0x0c72e2b2;
  case 0x6a:
    *(undefined4 *)(param_1 + iVar18) = uRam2cc2b8c0;
    uVar2 = uRam2cc2b8ce;
    *(undefined2 *)(iVar25 + 0xc) = uRam2cc2b8cc;
    *(undefined4 *)(iVar25 + 4) = uVar21;
    *(undefined4 *)(iVar25 + 8) = uVar22;
    *(undefined1 *)(iVar25 + 0xe) = uVar2;
    break;
  case 0x6b:
    puVar23 = (undefined4 *)0x2cc2b8d0;
    goto code_r0x0c72e27e;
  case 0x6c:
    puVar23 = (undefined4 *)0x2cc2b8e0;
    goto code_r0x0c72e27e;
  case 0x6d:
    *(undefined4 *)(param_1 + iVar18) = uRam2cc2b8f0;
    *(undefined4 *)(iVar25 + 4) = uVar4;
    *(undefined4 *)(iVar25 + 8) = uVar5;
    break;
  case 0x6e:
    puVar23 = (undefined4 *)0x2cc2b8fc;
    goto code_r0x0c72e27e;
  case 0x6f:
    puVar23 = (undefined4 *)0x2cc2b90c;
    goto code_r0x0c72e27e;
  case 0x70:
    puVar23 = (undefined4 *)0x2cc2b91c;
    goto code_r0x0c72e2b2;
  case 0x71:
    *(undefined4 *)(param_1 + iVar18) = uRam2cc2b92c;
    uVar20 = uRam2cc2b93c;
    *(undefined4 *)(iVar25 + 4) = uVar6;
    uVar3 = uRam2cc2b940;
    *(undefined4 *)(iVar25 + 8) = uVar7;
    *(undefined4 *)(iVar25 + 0xc) = uVar8;
    *(undefined4 *)(iVar25 + 0x10) = uVar20;
    *(undefined2 *)(iVar25 + 0x14) = uVar3;
    break;
  case 0x72:
    *(undefined4 *)(param_1 + iVar18) = uRam2cc2b944;
    uVar20 = uRam2cc2b954;
    *(undefined4 *)(iVar25 + 4) = uVar9;
    *(undefined4 *)(iVar25 + 8) = uVar10;
    *(undefined4 *)(iVar25 + 0xc) = uVar11;
    *(undefined4 *)(iVar25 + 0x10) = uVar20;
    break;
  case 0x73:
    puVar23 = (undefined4 *)0x2cc2b958;
    goto code_r0x0c72e260;
  case 0x74:
    puVar23 = (undefined4 *)0x2cc2b96c;
    goto code_r0x0c72e27e;
  case 0x75:
    puVar23 = (undefined4 *)0x2cc2b97c;
code_r0x0c72e27e:
    uVar20 = puVar23[1];
    uVar21 = puVar23[2];
    uVar2 = *(undefined1 *)(puVar23 + 3);
    *(undefined4 *)(param_1 + iVar18) = *puVar23;
    *(undefined4 *)(iVar25 + 4) = uVar20;
    *(undefined4 *)(iVar25 + 8) = uVar21;
    *(undefined1 *)(iVar25 + 0xc) = uVar2;
    break;
  case 0x76:
    puVar23 = (undefined4 *)0x2cc2b98c;
    goto code_r0x0c72e24e;
  case 0x77:
    puVar23 = (undefined4 *)0x2cc2b998;
code_r0x0c72e260:
    uVar20 = puVar23[1];
    uVar21 = puVar23[2];
    uVar22 = puVar23[3];
    *(undefined4 *)(param_1 + iVar18) = *puVar23;
    uVar2 = *(undefined1 *)(puVar23 + 4);
    *(undefined4 *)(iVar25 + 4) = uVar20;
    *(undefined4 *)(iVar25 + 8) = uVar21;
    *(undefined4 *)(iVar25 + 0xc) = uVar22;
    *(undefined1 *)(iVar25 + 0x10) = uVar2;
    break;
  case 0x78:
    puVar23 = (undefined4 *)0x2cc2b9ac;
code_r0x0c72e24e:
    uVar20 = puVar23[1];
    uVar2 = *(undefined1 *)(puVar23 + 2);
    *(undefined4 *)(param_1 + iVar18) = *puVar23;
    *(undefined4 *)(iVar25 + 4) = uVar20;
    *(undefined1 *)(iVar25 + 8) = uVar2;
    break;
  case 0x79:
    puVar23 = (undefined4 *)0x2cc2b9b8;
code_r0x0c72e2b2:
    uVar20 = puVar23[1];
    uVar21 = puVar23[2];
    uVar3 = *(undefined2 *)(puVar23 + 3);
    *(undefined4 *)(param_1 + iVar18) = *puVar23;
    *(undefined4 *)(iVar25 + 4) = uVar20;
    *(undefined4 *)(iVar25 + 8) = uVar21;
    *(undefined2 *)(iVar25 + 0xc) = uVar3;
    break;
  case 0x7a:
    *(undefined4 *)(param_1 + iVar18) = uRam2cc2b9c8;
    *(undefined4 *)(iVar25 + 4) = uVar12;
    *(undefined4 *)(iVar25 + 8) = uVar13;
    uVar21 = uRam2cc2b9dc;
    uVar20 = uRam2cc2b9d8;
    *(undefined4 *)(iVar25 + 0xc) = uVar14;
    *(undefined4 *)(iVar25 + 0x10) = uVar20;
    *(undefined4 *)(iVar25 + 0x14) = uVar21;
    break;
  case 0x7b:
    *(undefined4 *)(param_1 + iVar18) = uRam2cc2b9e0;
    *(undefined4 *)(iVar25 + 4) = uVar15;
    *(undefined4 *)(iVar25 + 8) = uVar16;
    *(undefined4 *)(iVar25 + 0xc) = uVar17;
  }
LAB_0c72e1fe:
  iVar18 = func_0x0c4c85b0(param_1);
  *(undefined2 *)(param_1 + iVar18) = uRam2cb484ac;
  return;
}


