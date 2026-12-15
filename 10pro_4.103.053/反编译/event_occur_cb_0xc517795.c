// event_occur_cb @ 0xc517795  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void event_occur_cb(int param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint unaff_r4;
  int iVar12;
  int unaff_r5;
  int *unaff_r6;
  int *piVar13;
  int iVar14;
  ulonglong uVar15;
  undefined1 auStack_40 [16];
  int aiStack_30 [2];
  int *piStack_28;
  uint *puStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  uint uStack_18;
  
  if (param_3 == 0x12e) {
    func_0x0c4f2668();
    uVar6 = _DAT_0c517814;
LAB_0c5177ba:
    uVar15 = func_0x0c4f2690(param_1,uVar6,0);
    func_0x0c4f267c(param_1);
  }
  else {
    if (param_3 == 0x12f) {
      func_0x0c4f2668();
      uVar6 = _DAT_0c517810;
      goto LAB_0c5177ba;
    }
    if (param_3 == 0x12d) {
      func_0x0c4f2668();
      uVar6 = _DAT_0c51780c;
      goto LAB_0c5177ba;
    }
    uStack_20 = 0x2d;
    iStack_1c = param_3;
    func_0x0ca4ef40(4,0,_DAT_0c51781c,_DAT_0c517818);
    uVar15 = 0x300000000;
  }
  uVar9 = (uint)(uVar15 >> 0x20);
  piVar13 = (int *)uVar15;
  iVar8 = *(int *)(param_1 + 0xc);
  if (uVar15 < 0xfffffff500000000) {
    return;
  }
  uStack_18 = unaff_r4;
  func_0x0c271450();
  uVar4 = uStack_18;
  iVar10 = *piVar13;
  *piVar13 = iVar10 + -1;
  if (0 < iVar10 + -1) {
    return;
  }
  iVar8 = *(int *)(iVar8 + 0x10);
  switch(uVar9) {
  case 0xfffffff9:
    uVar9 = (uint)*(byte *)((int)piVar13 + 0xb);
    if (uVar9 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar8 + 4))(iVar8 + 0x10);
      return;
    }
  case 0xfffffff8:
    iVar10 = piVar13[3];
    iVar12 = *(int *)(iVar8 + 0x38);
    piVar7 = unaff_r6;
    uStack_18 = uVar9;
    if ((*(byte *)((int)piVar13 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
      iVar14 = iVar10 << 2;
    }
    else {
      piVar7 = *(int **)(iVar8 + 0x34);
      uVar9 = *(int *)(iVar8 + 0x24) - 1U & piVar13[2] & 0x3fffffffU;
      iVar10 = piVar7[uVar9];
      piVar5 = *(int **)(iVar12 + iVar10 * 4);
      iVar14 = iVar10 << 2;
      if (piVar13 == piVar5) {
        piVar7[uVar9] = piVar13[3];
        iVar12 = *(int *)(iVar8 + 0x38);
      }
      else {
        do {
          piVar3 = piVar5;
          if (iVar10 == 0) {
            func_0x0ca3dfe4(_LAB_0c2102b8,0xbc1);
            iVar10 = extraout_r2;
            goto LAB_0c210272;
          }
          iVar10 = piVar3[3];
          piVar5 = *(int **)(iVar12 + iVar10 * 4);
          iVar14 = iVar10 << 2;
        } while (piVar13 != piVar5);
        piVar3[3] = piVar13[3];
        iVar12 = *(int *)(iVar8 + 0x38);
      }
    }
    *(uint *)(iVar12 + iVar14) = *(int *)(iVar8 + 0x3c) << 1 | 1;
    *(int *)(iVar8 + 0x3c) = iVar10;
    (**(code **)(iVar8 + 4))(iVar8 + 0x10);
    iVar10 = *(int *)(iVar8 + 0x28) + -1;
    *(int *)(iVar8 + 0x28) = iVar10;
    if (-1 < iVar10) {
      return;
    }
    uVar6 = func_0x0ca3dfe4(_LAB_0c2102b8,0xbd5,0);
    aiStack_30[0] = (int)piVar7 >> 0x1d;
    iStack_1c = 0xc2102b7;
    piVar13 = (int *)auStack_40;
    aiStack_30[1] = iVar12;
    piStack_28 = piVar7;
    puStack_24 = &uStack_18;
    if ((extraout_r3 != -1) || (*(short *)(extraout_r2_00 + 6) != 0xf)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc210344);
      (*pcVar1)();
    }
    puVar11 = *(undefined4 **)(extraout_r2_00 + 0x20);
    uVar9 = (uint)*(byte *)(puVar11 + 1);
    piVar7 = unaff_r6;
    if (unaff_r5 < (int)uVar9) {
      piVar13 = (int *)(auStack_40 + uVar9 * -8);
      piVar7 = aiStack_30 + uVar9 * -2;
      if ((unaff_r5 < 1) ||
         (func_0x0c595e30(piVar7,unaff_r6,unaff_r5 << 3),
         unaff_r5 < (int)(uint)*(byte *)(puVar11 + 1))) {
        piVar5 = piVar7 + (unaff_r5 + 0x1fffffff) * 2;
        iVar8 = unaff_r5;
        do {
          *(undefined8 *)(piVar5 + 2) = uRam0c210348;
          iVar8 = iVar8 + 1;
          piVar5 = piVar5 + 2;
        } while (iVar8 < (int)(uint)*(byte *)(puVar11 + 1));
      }
    }
    piVar13[3] = (int)(puVar11 + 2);
    uVar2 = *(ushort *)((int)puVar11 + 6);
    *piVar13 = unaff_r5;
    piVar13[1] = (int)piVar7;
    piVar13[2] = (uint)uVar2;
    (*(code *)*puVar11)(uVar6,(code *)*puVar11,uStack_18,uVar4);
    return;
  default:
LAB_0c2176bc:
    func_0x0ca4ef40(6,0,_DAT_0c2176d8);
  case 0xfffffffd:
    func_0x0ca47fd4();
code_r0x0c2176ca:
    *(undefined1 *)(iVar8 + 0x68) = 0;
    return;
  case 0xfffffffe:
  case 0xffffffff:
    break;
  }
  if (*(char *)(iVar8 + 0x68) != '\x02') {
    iVar10 = piVar13[2];
    piVar7 = (int *)piVar13[3];
    *(int **)(iVar10 + 4) = piVar7;
    *piVar7 = iVar10;
    piVar13[2] = 0;
    piVar13[3] = 0;
    piVar7 = *(int **)(iVar8 + 0x5c);
    *(int **)(iVar8 + 0x5c) = piVar13 + 2;
    piVar13[2] = iVar8 + 0x58;
    piVar13[3] = (int)piVar7;
    *piVar7 = (int)(piVar13 + 2);
    if (*(char *)(iVar8 + 0x68) == '\0') {
      iVar10 = *(int *)(iVar8 + 0x5c);
      *(undefined1 *)(iVar8 + 0x68) = 1;
      while (iVar8 + 0x58 != iVar10) {
        if (*(int *)(iVar10 + -8) != 0) {
          func_0x0ca3dfe4(uRam0c2176d4,0x15df,0);
          goto LAB_0c2176bc;
        }
        func_0x0c216590(iVar8,iVar10 + -8);
        iVar10 = *(int *)(iVar8 + 0x5c);
      }
      goto code_r0x0c2176ca;
    }
  }
  return;
}


