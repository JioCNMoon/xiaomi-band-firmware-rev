// FUN_0c785de0 @ 0xc785de0  (thumb)

void FUN_0c785de0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar4 = iRam2013c4e4;
  if ((iRam2013c4e4 == 0) && (iVar4 = FUN_0c784070(), iVar4 == 0)) {
    return;
  }
  FUN_0c21ce44(iVar4 + 0x1074);
  iVar2 = iRam2013c4e4;
  if ((iRam2013c4e4 != 0) || (iVar2 = FUN_0c784070(), iVar2 != 0)) {
    iVar1 = FUN_0c782728(param_1);
    for (piVar7 = *(int **)(iVar2 + (((uint)(iVar1 * 0x61c88647) >> 0x18) + 0x100) * 8);
        piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
      iVar2 = func_0x0c4c9518(param_1,piVar7[2]);
      if (iVar2 == 0) {
        piVar5 = (int *)piVar7[0x3b];
        if (piVar5 == (int *)0x0) goto LAB_0c785e62;
        piVar10 = (int *)(param_2 + 0x60);
        goto LAB_0c785e42;
      }
    }
  }
  goto LAB_0c785ef8;
  while (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0) {
LAB_0c785e42:
    iVar2 = func_0x0c4c9518(piVar5 + 0x19,piVar10);
    if ((iVar2 == 0) && (iVar2 = func_0x0c4c9518(piVar5 + 1,param_2), iVar2 == 0)) {
      if ((char)piVar5[0x2a] == '\x03') {
        piVar7 = piVar5 + 9;
        piVar9 = (int *)(param_2 + 0x20);
        iVar2 = FUN_0c130b48(piVar7,piVar9,0x40);
        if (iVar2 == 0) {
          *(undefined1 *)(piVar5 + 0x2a) = 1;
        }
        else {
          *(undefined1 *)(piVar5 + 0x2a) = 4;
          do {
            iVar8 = *piVar9;
            iVar6 = piVar9[1];
            iVar2 = piVar9[2];
            iVar1 = piVar9[3];
            piVar9 = piVar9 + 4;
            *piVar7 = iVar8;
            piVar7[1] = iVar6;
            piVar7[2] = iVar2;
            piVar7[3] = iVar1;
            piVar7 = piVar7 + 4;
          } while (piVar9 != piVar10);
        }
      }
      else if ((char)piVar5[0x2a] == '\x05') {
        piVar9 = piVar5 + 9;
        piVar7 = (int *)(param_2 + 0x20);
        *(undefined1 *)(piVar5 + 0x2a) = 0;
        iVar2 = FUN_0c130b48(piVar9,piVar7,0x40);
        if (iVar2 != 0) {
          do {
            iVar8 = *piVar7;
            iVar6 = piVar7[1];
            iVar2 = piVar7[2];
            iVar1 = piVar7[3];
            piVar7 = piVar7 + 4;
            *piVar9 = iVar8;
            piVar9[1] = iVar6;
            piVar9[2] = iVar2;
            piVar9[3] = iVar1;
            piVar9 = piVar9 + 4;
          } while (piVar7 != piVar10);
        }
      }
      goto LAB_0c785ef8;
    }
  }
LAB_0c785e62:
  puVar3 = (undefined4 *)async_complete_screen_state_change(1,0xac);
  if (puVar3 != (undefined4 *)0x0) {
    puVar11 = puVar3 + 1;
    func_0x0c4c8db0(puVar11,param_2,0xa4);
    *(undefined1 *)(puVar3 + 0x2a) = 0;
    *puVar3 = 0;
    if (piVar7[0x3b] == 0) {
      piVar7[0x3b] = (int)puVar3;
    }
    else {
      *(undefined4 **)piVar7[0x3c] = puVar3;
    }
    piVar7[0x3c] = (int)puVar3;
    func_0x0c4c8980(&uStack_80,0,0x40);
    uStack_40 = *puVar11;
    uStack_3c = puVar3[2];
    uStack_38 = puVar3[3];
    uStack_34 = puVar3[4];
    uStack_30 = puVar3[5];
    uStack_2c = puVar3[6];
    uStack_28 = puVar3[7];
    uStack_24 = puVar3[8];
    if (*(char *)(puVar3 + 0x19) != '\0') {
      uStack_80 = puVar3[0x19];
      uStack_7c = puVar3[0x1a];
      uStack_78 = puVar3[0x1b];
      uStack_74 = puVar3[0x1c];
      uStack_70 = puVar3[0x1d];
      uStack_6c = puVar3[0x1e];
      uStack_68 = puVar3[0x1f];
      uStack_64 = puVar3[0x20];
      uStack_60 = puVar3[0x21];
      uStack_5c = puVar3[0x22];
      uStack_58 = puVar3[0x23];
      uStack_54 = puVar3[0x24];
      uStack_50 = puVar3[0x25];
      uStack_4c = puVar3[0x26];
      uStack_48 = puVar3[0x27];
      uStack_44 = puVar3[0x28];
    }
    iVar2 = FUN_0c784428(&uStack_80);
    if (iVar2 != 0) {
      *(undefined1 *)(puVar3 + 0x2a) = 2;
      FUN_0c130d20(6,0x2cc8591c,0x2cda0f2c,0x37a,puVar11);
    }
  }
LAB_0c785ef8:
  font_manager_check_font_file(iVar4 + 0x1074);
  return;
}


