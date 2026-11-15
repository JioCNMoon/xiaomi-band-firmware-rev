// miwear_unlock_add_cancel_by_hdl @ 0xc4c96c8  (thumb)

/* WARNING: Possible PIC construction at 0x0c4c9858: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4c985c) */

void miwear_unlock_add_cancel_by_hdl
               (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  byte bVar12;
  int iVar13;
  int *unaff_r7;
  int *piVar14;
  code *pcVar15;
  undefined4 in_lr;
  undefined8 uVar16;
  
  uVar10 = param_4;
  iVar4 = func_0x0c4cd4ac();
  if (iVar4 == 0) {
    iVar4 = func_0x0c4ca1c8(0x2c7b0960);
    if (iVar4 == 0) {
      return;
    }
    uVar8 = 0x2c7b0d24;
    uVar6 = 0x2c7b0c40;
    goto SUB_0c0ec318;
  }
  puVar11 = *(undefined4 **)(iVar4 + 0x334);
  piVar14 = (int *)(iVar4 + 0x330);
  if (puVar11 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)func_0x0c0e0a8c(0x168);
    if (puVar11 == (undefined4 *)0x0) {
      puVar11 = *(undefined4 **)(iVar4 + 0x334);
    }
    else {
      func_0x0c4349c0(puVar11,0,0x168);
      puVar11[2] = 0xc54902d;
      puVar11[5] = 0xc548fdd;
      puVar11[3] = 0xc548fd1;
      uVar10 = func_0x0c0ec33c();
      puVar11[1] = uVar10;
      FUN_0c4c734c(puVar11);
      puVar11[0x59] = piVar14;
      *puVar11 = 0;
      *(undefined4 **)(iVar4 + 0x334) = puVar11;
    }
  }
  FUN_0c4c7188(piVar14,0x21);
  puVar11[0x58] = param_4;
  if ((param_2 == 0) || ((char)param_3 < '\x01')) {
    uVar10 = 0;
    *(undefined1 *)(puVar11 + 6) = 0;
  }
  else {
    uVar10 = 1;
    *(undefined1 *)(puVar11 + 6) = 1;
    func_0x0c4349c0((int)puVar11 + 0x19,0,0x80);
    func_0x0c4349f0((int)puVar11 + 0x19,param_2,param_3);
    *(char *)((int)puVar11 + 0x99) = (char)param_3;
  }
  iVar5 = FUN_0c4c7288(piVar14);
  iVar13 = *(int *)(iVar4 + 0x334);
  pcVar15 = *(code **)(iVar13 + 0x160);
  if (iVar5 == 0) {
    if (pcVar15 != (code *)0x0) {
      uVar10 = 5;
LAB_0c4c9724:
      *(char *)(iVar13 + 0x10c) = (char)uVar10;
      uVar6 = FUN_0c4c73a8(piVar14);
      (*pcVar15)(uVar6,iVar13 + 0x10c);
    }
  }
  else if (pcVar15 != (code *)0x0) {
    uVar10 = 6;
    goto LAB_0c4c9724;
  }
  miwear_rcvr_unlock_data(puVar11,60000);
  piVar7 = (int *)FUN_0c4c6fd8();
  if (piVar7 == (int *)0x0) {
    *(undefined1 *)(puVar11 + 0x44) = 8;
LAB_0c4c97cc:
    iVar5 = *(int *)(iVar4 + 0x334);
    pcVar15 = *(code **)(iVar5 + 0x160);
    if (pcVar15 != (code *)0x0) {
      *(undefined1 *)(iVar5 + 0x10c) = 8;
      uVar10 = FUN_0c4c73a8(piVar14);
      (*pcVar15)(uVar10,iVar5 + 0x10c);
    }
    func_0x0c0ec354(*(undefined4 *)(iVar4 + 0x344));
    bVar1 = *(byte *)(iVar4 + 0x348);
    func_0x0c0ec37c(*(undefined4 *)(iVar4 + 0x344));
    if ((bVar1 & 0xf0) == 0) {
      return;
    }
    piVar7 = piVar14;
    if ((bVar1 & 0xf0) != 0x10) {
      piVar7 = (int *)(iVar4 + 0x334);
    }
    func_0x0c0e9410(*(undefined4 *)(*piVar7 + 0x10));
    uVar10 = 0;
  }
  else {
    func_0x0c0eb660((int)puVar11 + 0xaa,0x10);
    func_0x0c4349f0(*piVar7 + 2,(int)puVar11 + 0xaa,0x10);
    puVar9 = puVar11 + 0x3f;
    iVar5 = func_0x0c4d3c74(iVar4 + 0x338,piVar7[1]);
    if (iVar5 != 0) {
      uVar16 = func_0x0c4ca1c8(0x2c7b0960);
      uVar8 = (undefined4)((ulonglong)uVar16 >> 0x20);
      if ((int)uVar16 != 0) {
        uVar6 = 0x2c7b0c6c;
        in_lr = 0xc4c985d;
        param_1 = puVar9;
        unaff_r7 = piVar14;
        register0x00000054 = (BADSPACEBASE *)&stack0xffffffe0;
        goto SUB_0c0ec318;
      }
      *(undefined1 *)(puVar11 + 0x44) = 8;
      FUN_0c4c701c(piVar7);
      goto LAB_0c4c97cc;
    }
    cVar2 = *(char *)(puVar11 + 6);
    if (cVar2 != '\0') {
      *(undefined1 *)((int)piVar7 + 9) = 1;
    }
    *(char *)(piVar7 + 2) = cVar2;
    FUN_0c4c6878(param_1,0x1a,0x1e,piVar7);
    FUN_0c4c701c(piVar7);
    uVar10 = 1;
  }
  func_0x0c0ec354(*(undefined4 *)(iVar4 + 0x344));
  bVar1 = *(byte *)(iVar4 + 0x348);
  func_0x0c0ec37c(*(undefined4 *)(iVar4 + 0x344));
  bVar12 = bVar1 & 0xf0;
  if ((bVar1 & 0xf0) != 0) {
    piVar7 = (int *)(iVar4 + 0x334);
    if (bVar12 == 0x10) {
      piVar7 = piVar14;
    }
    puVar11 = (undefined4 *)*piVar7;
    func_0x0c0ec354(puVar11[1]);
    param_1 = (undefined4 *)*puVar11;
    *puVar11 = uVar10;
    func_0x0c0ec37c(puVar11[1]);
    if (puVar11[3] == 0) {
      uVar3 = func_0x0c4ca1c8(0x2c7af8bc);
      if (2 < uVar3) {
        uVar8 = 0x2c7af900;
        if (bVar12 == 0x10) {
          uVar8 = 0x2c7af8f8;
        }
        uVar6 = 0x2c7af930;
        goto SUB_0c0ec318;
      }
    }
    else {
      uVar3 = func_0x0c4ca1c8(0x2c7af8bc);
      if (2 < uVar3) {
        uVar8 = 0x2c7af8f8;
        if (bVar12 != 0x10) {
          uVar8 = 0x2c7af900;
        }
        param_1 = (undefined4 *)(*(code *)puVar11[3])(param_1);
        uVar10 = (*(code *)puVar11[3])(uVar10);
        uVar6 = 0x2c7af908;
SUB_0c0ec318:
        *(undefined4 *)((int)register0x00000054 + -4) = uVar10;
        *(undefined4 **)((int)register0x00000054 + -8) = param_1;
        *(undefined4 *)((int)register0x00000054 + -0xc) = uVar8;
        *(undefined4 *)((int)register0x00000054 + -0x10) = uVar6;
        *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
        *(int **)((int)register0x00000054 + -0x18) = unaff_r7;
        *(undefined1 **)((int)register0x00000054 + -0x1c) =
             (undefined1 *)((int)register0x00000054 + -0xc);
        func_0x0c06aeb8(6,*(undefined4 *)((int)register0x00000054 + -0x10));
        return;
      }
    }
  }
  return;
}


