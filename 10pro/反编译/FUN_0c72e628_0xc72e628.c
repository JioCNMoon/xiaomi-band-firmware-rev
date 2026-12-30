// FUN_0c72e628 @ 0xc72e628  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c72e628(int param_1,int param_2,byte *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  
  iVar9 = FUN_0c73f5c4(param_3,0,8);
  if (iVar9 == 0) {
    iVar9 = func_0x0c4c85b0(param_1);
    *(undefined2 *)(param_1 + iVar9) = uRam2cb2d600;
    if (param_2 != 0) {
      FUN_0c12a83c(iVar9 + 1 + param_1,0x2cc01300,param_2);
    }
    iVar9 = func_0x0c4c85b0(param_1);
    uVar11 = (uint)*param_3;
    uVar14 = (uint)param_3[1];
    uVar12 = (uint)param_3[2];
    uVar15 = (uint)param_3[3];
    FUN_0c12a83c(iVar9 + param_1,0x2cc2baa8,param_3[5],param_3[4],uVar15,uVar12,uVar14,uVar11);
    iVar9 = func_0x0c4c85b0(param_1);
    *(undefined2 *)(param_1 + iVar9) = uRam2cc2b850;
    if (((param_3[2] == 0x9e) && (param_3[1] == 0x8b)) && (*param_3 < 0x40)) {
      puVar13 = _FUN_0c72e7fc;
      if (*param_3 != 0x33) {
        puVar13 = (undefined4 *)0x2cc2bad0;
      }
      iVar16 = param_1 + iVar9 + 1;
      *(undefined4 *)(param_1 + iVar9 + 1) = *puVar13;
      uVar1 = *(undefined1 *)((int)puVar13 + 6);
      *(undefined2 *)(iVar16 + 4) = *(undefined2 *)(puVar13 + 1);
      *(undefined1 *)(iVar16 + 6) = uVar1;
      iVar9 = func_0x0c4c85b0(param_1);
      uVar3 = uRam2cc2badc;
      if (param_3[3] != 0) {
        *(undefined4 *)(param_1 + iVar9) = uRam2cc2bad8;
        *(undefined2 *)(param_1 + iVar9 + 4) = uVar3;
      }
    }
    iVar9 = func_0x0c4c85b0(param_1);
    uVar8 = uRam2cc2bb28;
    uVar5 = uRam2cc2bb24;
    uVar4 = uRam2cc2bb1c;
    uVar2 = uRam2cc2bb18;
    uVar1 = uRam2cc2bae8;
    iVar16 = param_1 + iVar9;
    switch(param_3[6]) {
    case 0:
      *(undefined4 *)(param_1 + iVar9) = uRam2cc2bae0;
      break;
    case 1:
      *(undefined4 *)(param_1 + iVar9) = uRam2cc2bae4;
      *(undefined1 *)(iVar16 + 4) = uVar1;
      uVar7 = uRam2cc2bb12;
      uVar6 = uRam2cc2bb10;
      uVar5 = uRam2cc2bb0c;
      uVar4 = uRam2cc2bafc;
      uVar2 = uRam2cc2baf8;
      uVar1 = uRam2cc2baf2;
      uVar3 = uRam2cc2baf0;
      bVar10 = param_3[5] & 0xc0;
      if (bVar10 == 0x40) {
        *(undefined4 *)(param_1 + iVar9 + 4) = uRam2cc2bb04;
      }
      else if (bVar10 == 0xc0) {
        iVar16 = param_1 + iVar9 + 4;
        *(undefined4 *)(param_1 + iVar9 + 4) = uRam2cc2baec;
        *(undefined2 *)(iVar16 + 4) = uVar3;
        *(undefined1 *)(iVar16 + 6) = uVar1;
      }
      else if ((param_3[5] & 0xc0) == 0) {
        iVar16 = param_1 + iVar9 + 4;
        *(undefined4 *)(param_1 + iVar9 + 4) = uRam2cc2baf4;
        uVar3 = uRam2cc2bb00;
        *(undefined4 *)(iVar16 + 4) = uVar2;
        *(undefined2 *)(iVar16 + 0xc) = uVar3;
        uVar1 = uRam2cc2bb02;
        *(undefined4 *)(iVar16 + 8) = uVar4;
        *(undefined1 *)(iVar16 + 0xe) = uVar1;
      }
      else {
        iVar16 = param_1 + iVar9 + 4;
        *(undefined4 *)(param_1 + iVar9 + 4) = uRam2cc2bb08;
        *(undefined4 *)(iVar16 + 4) = uVar5;
        *(undefined2 *)(iVar16 + 8) = uVar6;
        *(undefined1 *)(iVar16 + 10) = uVar7;
      }
      break;
    case 2:
      *(undefined4 *)(param_1 + iVar9) = uRam2cc2bb14;
      *(undefined4 *)(iVar16 + 4) = uVar2;
      *(undefined4 *)(iVar16 + 8) = uVar4;
      break;
    case 3:
      *(undefined4 *)(param_1 + iVar9) = uRam2cc2bb20;
      *(undefined4 *)(iVar16 + 4) = uVar5;
      *(undefined4 *)(iVar16 + 8) = uVar8;
      break;
    default:
      FUN_0c12a83c(iVar16,0x2cb7d724,param_3[6],iVar9,uVar15,uVar12,uVar14,uVar11);
    }
    iVar9 = func_0x0c4c85b0(param_1);
    *(undefined2 *)(param_1 + iVar9) = uRam2cb484ac;
    return;
  }
  iVar9 = func_0x0c4c85b0(param_1);
  uVar2 = uRam2cc2baa0;
  iVar16 = param_1 + iVar9;
  if (param_2 != 0) {
    FUN_0c12a83c(iVar16,0x2cc2ba8c,param_2);
    return;
  }
  *(undefined4 *)(param_1 + iVar9) = uRam2cc2ba9c;
  uVar1 = uRam2cc2baa6;
  uVar3 = uRam2cc2baa4;
  *(undefined4 *)(iVar16 + 4) = uVar2;
  *(undefined2 *)(iVar16 + 8) = uVar3;
  *(undefined1 *)(iVar16 + 10) = uVar1;
  return;
}


