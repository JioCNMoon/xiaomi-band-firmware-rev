// refresh_layout_cache @ 0xc41f58d  (thumb)

/* WARNING: Possible PIC construction at 0x0c41f5b6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c41f5ba) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void refresh_layout_cache(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  uint uVar7;
  undefined4 unaff_r5;
  undefined4 uVar8;
  undefined4 unaff_r6;
  undefined1 *puVar9;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined4 unaff_lr;
  undefined1 auStack_90 [128];
  
  puVar9 = auStack_90 + 0x80;
  *(undefined1 *)(param_1 + 0xac) = 0;
  if (*(char *)(param_1 + 0xab) == '\0') {
    uVar5 = 0x100000;
    puVar9 = unaff_r7;
    puVar11 = (undefined1 *)register0x00000054;
  }
  else {
    uVar5 = 0x10000;
    unaff_lr = 0xc41f5bb;
    unaff_r4 = param_1;
    puVar11 = puVar9;
  }
  *(undefined4 *)(puVar11 + -4) = unaff_lr;
  *(undefined4 *)(puVar11 + -8) = unaff_r9;
  *(undefined4 *)(puVar11 + -0xc) = unaff_r8;
  *(undefined1 **)(puVar11 + -0x10) = puVar9;
  *(undefined4 *)(puVar11 + -0x14) = unaff_r6;
  *(undefined4 *)(puVar11 + -0x18) = unaff_r5;
  *(int *)(puVar11 + -0x1c) = unaff_r4;
  uVar4 = *(uint *)(param_1 + 0x48);
  if (uVar4 != 0) {
    uVar7 = _DAT_0c41f4dc *
            (_DAT_0c41f4e0 ^ _DAT_0c41f4dc * (_DAT_0c41f4dc * uVar5 ^ _DAT_0c41f4dc * uVar5 >> 0x18)
            );
    uVar10 = _DAT_0c41f4dc * (uVar7 ^ uVar7 >> 0xd);
    uVar7 = uVar4 - 1;
    uVar10 = uVar10 ^ uVar10 >> 0xf;
    if ((uVar4 & uVar7) == 0) {
      uVar12 = uVar10 & uVar7;
    }
    else {
      uVar12 = uVar10;
      if (uVar4 <= uVar10) {
        uVar12 = uVar10 - uVar4 * (uVar10 / uVar4);
      }
    }
    piVar3 = *(int **)(*(int *)(param_1 + 0x44) + uVar12 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uVar4 & uVar7) == 0) {
        do {
          if (uVar10 == piVar3[1]) {
            if (piVar3[3] == 0 && uVar5 == piVar3[2]) goto LAB_0c41f40a;
          }
          else if (uVar12 != (uVar7 & piVar3[1])) {
            return;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar7 = piVar3[1];
        if (uVar10 == uVar7) goto LAB_0c41f3fa;
        while( true ) {
          if (uVar4 <= uVar7) {
            uVar7 = uVar7 - uVar4 * (uVar7 / uVar4);
          }
          if (uVar12 != uVar7) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) {
              return;
            }
            uVar7 = piVar3[1];
            if (uVar10 != uVar7) break;
LAB_0c41f3fa:
            if (piVar3[3] == 0 && uVar5 == piVar3[2]) goto LAB_0c41f40a;
          }
        }
      }
    }
  }
  return;
LAB_0c41f40a:
  *(uint *)(puVar11 + -0x30) = uVar5;
  *(undefined4 *)(puVar11 + -0x2c) = 0;
  *(undefined4 *)(puVar11 + -0x28) = 0;
  *(undefined4 *)(puVar11 + -0x24) = 0;
  if (uVar5 != 0x20000) {
    if (uVar5 < _DAT_0c41f4e4) {
      if (uVar5 != 0x10000) {
LAB_0c41f4bc:
        *(uint *)(puVar11 + -0x48) = uVar5;
        *(undefined4 *)(puVar11 + -0x44) = 0;
        func_0x0c45f594(2,_DAT_0c41f4ec,_DAT_0c41f4e8);
        return;
      }
      uVar8 = *(undefined4 *)(param_1 + 8);
      uVar2 = func_0x0c595f78(uVar8);
      uVar2 = func_0x0c43ede8(param_1,uVar2,0);
      *(undefined4 *)(puVar11 + -0x3c) = uVar2;
      uVar2 = func_0x0c597318(uVar8);
      uVar2 = func_0x0c43ede8(param_1,uVar2,0);
      cVar1 = *(char *)(param_1 + 0xab);
      *(undefined4 *)(puVar11 + -0x38) = uVar2;
      iVar6 = 0;
      if (cVar1 != '\0') {
        iVar6 = 2 - (uint)*(byte *)(param_1 + 0xac);
      }
      *(int *)(puVar11 + -0x34) = iVar6;
      *(undefined1 **)(puVar11 + -0x28) = puVar11 + -0x3c;
    }
    else if ((uVar5 != 0x40000) && (uVar5 != 0x80000)) goto LAB_0c41f4bc;
  }
  (*(code *)piVar3[6])(param_1,puVar11 + -0x30);
  return;
}


