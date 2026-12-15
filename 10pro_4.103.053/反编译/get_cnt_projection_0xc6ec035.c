// get_cnt_projection @ 0xc6ec035  (thumb)

/* WARNING: Possible PIC construction at 0x0c6ec102: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6ec106) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_cnt_projection(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  undefined1 *unaff_r7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 unaff_lr;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  piVar1 = _DAT_0c6ec15c;
  puVar9 = &uStack_60;
  puVar8 = auStack_50;
  if (param_1 == (int *)0x0) {
    uStack_5c = _DAT_0c6ec180;
LAB_0c6ec12c:
    uStack_60 = _DAT_0c6ec160;
    func_0x0ca4ef40(3,0,_DAT_0c6ec184,_DAT_0c6ec164);
    return;
  }
  if (*param_1 != 0xb) {
    return;
  }
  if (*(char *)param_1[2] != '\0') {
    if (*_DAT_0c6ec158 == '\0') {
      iVar4 = 2;
      puVar8 = unaff_r7;
      puVar9 = (undefined4 *)register0x00000054;
    }
    else {
      uStack_60 = _DAT_0c6ec160;
      func_0x0ca4ef40(6,0,_DAT_0c6ec174,_DAT_0c6ec164);
      piVar1 = _DAT_0c6ec15c;
      unaff_r4 = *_DAT_0c6ec16c;
      iVar4 = _DAT_0c6ec16c[1];
      *_DAT_0c6ec15c = unaff_r4;
      piVar1[1] = iVar4;
      unaff_lr = 0xc6ec107;
      iVar4 = 1;
    }
    *(undefined4 *)((int)puVar9 + -4) = unaff_lr;
    *(undefined1 **)((int)puVar9 + -8) = puVar8;
    *(int *)((int)puVar9 + -0xc) = unaff_r4;
    iVar6 = func_0x0c597308(_DAT_0c90f018);
    if (iVar6 != 0) {
      do {
        if (iVar4 == *(int *)(iVar6 + 4)) {
          func_0x0c90e2b4(iVar6);
          break;
        }
        iVar6 = func_0x0c597628(_DAT_0c90f018);
      } while (iVar6 != 0);
    }
    if (iVar4 == 2) {
      *(undefined4 *)((int)puVar9 + -0x18) = _DAT_0c90f01c;
      func_0x0ca4ef40(6,0,_DAT_0c90f024,_DAT_0c90f020);
      *(undefined1 *)(_DAT_0c90f028 + 0x30) = 0;
      return;
    }
    return;
  }
  if (*_DAT_0c6ec15c != 0 || _DAT_0c6ec15c[1] != 0) {
    piVar5 = (int *)func_0x0c8a2ff8();
    *piVar1 = 0;
    piVar1[1] = 0;
    uVar2 = _DAT_0c6ec160;
    if (piVar5 == (int *)0x0) {
      uStack_5c = _DAT_0c6ec188;
      goto LAB_0c6ec12c;
    }
    uStack_60 = _DAT_0c6ec160;
    func_0x0ca4ef40(6,0,_DAT_0c6ec168,_DAT_0c6ec164);
    piVar1 = _DAT_0c6ec16c;
    uVar3 = _DAT_0c6ec164;
    if (*(char *)((int)piVar5 + 0x67) != '\0') {
      iVar4 = piVar5[0x1a];
      if (*(char *)(iVar4 + 0x15) == '\x01') {
        if (*(byte **)(iVar4 + 4) == (byte *)0x0) goto LAB_0c6ec06c;
        uVar7 = **(byte **)(iVar4 + 4) - 3;
      }
      else {
        if ((*(char *)(iVar4 + 0x15) != '\x02') || (*(byte **)(iVar4 + 8) == (byte *)0x0))
        goto LAB_0c6ec06c;
        uVar7 = **(byte **)(iVar4 + 8) - 1;
      }
      if (uVar7 < 2) {
        iStack_58 = *piVar5;
        iStack_54 = piVar5[1];
        uStack_60 = uVar2;
        *_DAT_0c6ec16c = iStack_58;
        piVar1[1] = iStack_54;
        func_0x0ca4ef40(6,0,_DAT_0c6ec170,uVar3);
        func_0x0c6e7fc8(*piVar1,piVar1[1]);
      }
    }
  }
LAB_0c6ec06c:
  iVar4 = func_0x0c8a2e9c();
  if (iVar4 != 0) {
    func_0x0c596e18(puVar8,0,0x38);
    uStack_4c = 2;
    uStack_48 = 0xc;
    uStack_44 = _DAT_0c6ec178;
    uStack_40 = _DAT_0c6ec17c;
    func_0x0c90ec30(puVar8);
  }
  return;
}


