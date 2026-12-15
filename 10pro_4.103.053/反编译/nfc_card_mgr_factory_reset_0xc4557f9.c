// nfc_card_mgr_factory_reset @ 0xc4557f9  (thumb)

/* WARNING: Possible PIC construction at 0x0c455822: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c455826) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nfc_card_mgr_factory_reset(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *puVar8;
  undefined1 *unaff_r7;
  uint uVar9;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined4 unaff_lr;
  undefined1 auStack_90 [128];
  
  puVar8 = auStack_90 + 0x80;
  *(undefined1 *)(param_1 + 200) = 0;
  if (*(char *)(param_1 + 199) == '\0') {
    uVar5 = 0x100000;
    puVar8 = unaff_r7;
    puVar11 = (undefined1 *)register0x00000054;
  }
  else {
    uVar5 = 0x10000;
    unaff_lr = 0xc455827;
    unaff_r4 = param_1;
    puVar11 = puVar8;
  }
  *(undefined4 *)(puVar11 + -4) = unaff_lr;
  *(undefined4 *)(puVar11 + -8) = unaff_r9;
  *(undefined4 *)(puVar11 + -0xc) = unaff_r8;
  *(undefined1 **)(puVar11 + -0x10) = puVar8;
  *(undefined4 *)(puVar11 + -0x14) = unaff_r6;
  *(undefined4 *)(puVar11 + -0x18) = unaff_r5;
  *(int *)(puVar11 + -0x1c) = unaff_r4;
  uVar12 = *(uint *)(param_1 + 0x48);
  if (uVar12 != 0) {
    uVar2 = _DAT_0c455754 *
            (_DAT_0c455758 ^ _DAT_0c455754 * (_DAT_0c455754 * uVar5 ^ _DAT_0c455754 * uVar5 >> 0x18)
            );
    uVar10 = _DAT_0c455754 * (uVar2 ^ uVar2 >> 0xd);
    uVar2 = uVar12 - 1;
    uVar10 = uVar10 ^ uVar10 >> 0xf;
    if ((uVar12 & uVar2) == 0) {
      uVar9 = uVar10 & uVar2;
    }
    else {
      uVar9 = uVar10;
      if (uVar12 <= uVar10) {
        uVar9 = uVar10 - uVar12 * (uVar10 / uVar12);
      }
    }
    piVar4 = *(int **)(*(int *)(param_1 + 0x44) + uVar9 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uVar12 & uVar2) == 0) {
        do {
          if (uVar10 == piVar4[1]) {
            if (piVar4[3] == 0 && uVar5 == piVar4[2]) goto LAB_0c455690;
          }
          else if (uVar9 != (uVar2 & piVar4[1])) {
            return;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar2 = piVar4[1];
        if (uVar10 == uVar2) goto LAB_0c455680;
        while( true ) {
          if (uVar12 <= uVar2) {
            uVar2 = uVar2 - uVar12 * (uVar2 / uVar12);
          }
          if (uVar9 != uVar2) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) {
              return;
            }
            uVar2 = piVar4[1];
            if (uVar10 != uVar2) break;
LAB_0c455680:
            if (piVar4[3] == 0 && uVar5 == piVar4[2]) goto LAB_0c455690;
          }
        }
      }
    }
  }
  return;
LAB_0c455690:
  *(uint *)(puVar11 + -0x30) = uVar5;
  *(undefined4 *)(puVar11 + -0x2c) = 0;
  *(undefined4 *)(puVar11 + -0x28) = 0;
  *(undefined4 *)(puVar11 + -0x24) = 0;
  if (uVar5 != 0x20000) {
    if (uVar5 < _DAT_0c45575c) {
      if (uVar5 != 0x10000) {
LAB_0c455732:
        *(uint *)(puVar11 + -0x48) = uVar5;
        *(undefined4 *)(puVar11 + -0x44) = 0;
        func_0x0c45f594(2,_DAT_0c455764,_DAT_0c455760);
        return;
      }
      uVar7 = *(undefined4 *)(param_1 + 8);
      uVar3 = func_0x0c595f78(uVar7);
      *(undefined4 *)(puVar11 + -0x3c) = uVar3;
      uVar3 = func_0x0c597318(uVar7);
      cVar1 = *(char *)(param_1 + 199);
      *(undefined4 *)(puVar11 + -0x38) = uVar3;
      iVar6 = 0;
      if (cVar1 != '\0') {
        iVar6 = 2 - (uint)*(byte *)(param_1 + 200);
      }
      *(int *)(puVar11 + -0x34) = iVar6;
      *(undefined1 **)(puVar11 + -0x28) = puVar11 + -0x3c;
    }
    else if (((uVar5 != 0x80000) && (uVar5 != 0x100000)) && (uVar5 != 0x40000)) goto LAB_0c455732;
  }
  (*(code *)piVar4[6])(param_1,puVar11 + -0x30);
  return;
}


