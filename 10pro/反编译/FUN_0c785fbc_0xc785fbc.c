// FUN_0c785fbc @ 0xc785fbc  (thumb)

void FUN_0c785fbc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  iVar5 = iRam2013c4e4;
  if ((iRam2013c4e4 == 0) && (iVar5 = FUN_0c784070(), iVar5 == 0)) {
    return;
  }
  FUN_0c21ce44(iVar5 + 0x1074);
  iVar2 = iRam2013c4e4;
  if ((iRam2013c4e4 != 0) || (iVar2 = FUN_0c784070(), iVar2 != 0)) {
    iVar1 = FUN_0c782728(param_1);
    for (piVar6 = *(int **)(iVar2 + (((uint)(iVar1 * 0x61c88647) >> 0x18) + 0x100) * 8);
        piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      iVar2 = func_0x0c4c9518(param_1,piVar6[2]);
      if (iVar2 == 0) {
        piVar7 = (int *)piVar6[0x3d];
        goto joined_r0x0c786012;
      }
    }
  }
LAB_0c78603e:
  font_manager_check_font_file(iVar5 + 0x1074);
  return;
joined_r0x0c786012:
  if (piVar7 == (int *)0x0) goto LAB_0c78604c;
  iVar2 = func_0x0c4c9518(piVar7[1],param_2);
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2cc85944,0x2cda0ef4,0x219,param_2);
    if (*(char *)(piVar7 + 2) == '\x02') {
      *(undefined1 *)(piVar7 + 2) = 1;
      FUN_0c130d20(6,0x2cc85970,0x2cda0f10,0x392,param_2);
    }
    goto LAB_0c78603e;
  }
  piVar7 = (int *)*piVar7;
  goto joined_r0x0c786012;
LAB_0c78604c:
  puVar3 = (undefined4 *)async_complete_screen_state_change(1,0xc);
  if (puVar3 != (undefined4 *)0x0) {
    uVar4 = FUN_0c1306b4(param_2);
    *(undefined1 *)(puVar3 + 2) = 1;
    puVar3[1] = uVar4;
    *puVar3 = 0;
    if (piVar6[0x3d] == 0) {
      piVar6[0x3d] = (int)puVar3;
    }
    else {
      *(undefined4 **)piVar6[0x3e] = puVar3;
    }
    piVar6[0x3e] = (int)puVar3;
    FUN_0c130d20(6,0x2cc8599c,0x2cda0f10,0x3a1,param_2,param_1);
  }
  goto LAB_0c78603e;
}


