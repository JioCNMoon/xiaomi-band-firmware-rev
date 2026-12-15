// FUN_0c9c5f18 @ 0xc9c5f18  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c9c5f18(undefined4 *param_1,byte *param_2,int *param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  byte *pbStack_30;
  undefined4 uStack_2c;
  
  uStack_38 = 0x2ccf50f8;
  *param_1 = 0;
  param_1[1] = 0;
  uStack_2c = 0;
  piStack_34 = param_3;
  pbStack_30 = param_2;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
    iVar2 = FUN_0c9c4dc0();
    param_3[1] = iVar2;
  }
  iStack_40 = 0;
  iStack_3c = FUN_0c9c4dc0();
  puVar3 = (undefined4 *)FUN_0c9c1e5c(0x58);
  piVar9 = (int *)0x10;
  if (puVar3 == (undefined4 *)0x0) goto LAB_0c9c5fc4;
  puVar3[1] = 0;
  puVar3[2] = 0;
  piVar9 = puVar3 + 4;
  *puVar3 = 0x2ce13964;
  bVar1 = *param_2;
  puVar3[4] = 0;
  uVar6 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar4 = *(undefined4 *)(param_2 + 4);
    uVar5 = *(undefined4 *)(param_2 + 8);
    puVar3[5] = *(undefined4 *)param_2;
    puVar3[6] = uVar4;
    puVar3[7] = uVar5;
    *(undefined8 *)(puVar3 + 0x10) = 0x8000000000000000;
    *(undefined8 *)(puVar3 + 0x12) = 0xffff0000ffff;
    *(undefined8 *)(puVar3 + 0xc) = 0xffffffffffffffff;
    *(undefined8 *)(puVar3 + 0xe) = 0xffffffffffffffff;
    puVar3[8] = uVar6;
    puVar3[9] = uVar6;
    puVar3[10] = uVar6;
    *(short *)(puVar3 + 0x14) = (short)uVar6;
LAB_0c9c5fac:
    iVar2 = FUN_0ca3e3b0(param_2 + 1);
    puVar3[4] = iVar2;
  }
  else {
    uVar6 = *(uint *)(param_2 + 4);
    uVar4 = *(undefined4 *)(param_2 + 8);
    if (uVar6 < 0xb) {
      *(char *)(puVar3 + 5) = (char)(uVar6 << 1);
      iVar2 = (int)puVar3 + 0x15;
    }
    else {
      if (0xffffffef < uVar6) {
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar7 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c9c1e5c(uVar7);
      puVar3[5] = uVar7 | 1;
      puVar3[6] = uVar6;
      puVar3[7] = iVar2;
    }
    func_0x0cbbb490(iVar2,uVar4,uVar6 + 1);
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    *(undefined2 *)(puVar3 + 0x14) = 0;
    puVar3[0xc] = 0xffffffff;
    puVar3[0xd] = 0xffffffff;
    puVar3[0xe] = 0xffffffff;
    puVar3[0xf] = 0xffffffff;
    puVar3[0x10] = 0;
    puVar3[0x11] = 0x80000000;
    bVar1 = *param_2;
    puVar3[0x12] = 0xffff;
    puVar3[0x13] = 0xffff;
    if (-1 < (int)((uint)bVar1 << 0x1f)) goto LAB_0c9c5fac;
    iVar2 = FUN_0ca3e3b0(*(undefined4 *)(param_2 + 8));
    puVar3[4] = iVar2;
  }
  if (iVar2 == 0) {
    piVar8 = (int *)FUN_0ca40254();
    iVar10 = *piVar8;
    iStack_3c = FUN_0c9c4d78();
    iStack_40 = iVar10;
    if (((param_4 & 2) != 0) && (iVar10 == 0xd)) {
      iStack_40 = iVar2;
      iStack_3c = FUN_0c9c4dc0();
    }
  }
  else {
    FUN_0c9c5620(piVar9,&iStack_40);
  }
LAB_0c9c5fc4:
  piVar8 = (int *)param_1[1];
  *param_1 = piVar9;
  param_1[1] = puVar3;
  if (piVar8 != (int *)0x0) {
    iVar2 = piVar8[1];
    piVar8[1] = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piVar8 + 8))(piVar8);
      FUN_0c9c1c5c(piVar8);
    }
    piVar9 = (int *)*param_1;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iStack_40;
    param_3[1] = iStack_3c;
  }
  if (*piVar9 == 0) {
    piVar9 = (int *)param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
    if ((piVar9 != (int *)0x0) && (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar9 + 8))(piVar9);
      FUN_0c9c1c5c(piVar9);
    }
    if (iStack_40 != 0) {
      if (piStack_34 == (int *)0x0) {
        uVar6 = func_0x0cbbb1f8(uStack_38);
        if (7 < uVar6) goto LAB_0c9c611a;
        do {
          uVar6 = FUN_0c9c5618(&uStack_38);
LAB_0c9c611a:
          uVar6 = uVar6 + 3;
          if (uVar6 < 0x14) {
            uVar6 = 0x14;
          }
          FUN_0c9c1e5c(uVar6 + 0x10 & 0xfffffff0);
        } while( true );
      }
      *piStack_34 = iStack_40;
      piStack_34[1] = iStack_3c;
    }
  }
  return param_1;
}


