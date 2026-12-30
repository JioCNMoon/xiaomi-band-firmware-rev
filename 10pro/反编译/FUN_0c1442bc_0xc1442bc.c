// FUN_0c1442bc @ 0xc1442bc  (thumb)

int FUN_0c1442bc(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 extraout_r1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  int *piVar3;
  int *extraout_r1_02;
  int *extraout_r1_03;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar5 = piRam200b24d4;
  if (param_2 == 0) {
    piVar3 = (int *)0x0;
    if (-1 < param_4) {
      FUN_0c14a18c(piRam200b24d4 + 0x12);
      piVar3 = extraout_r1_02;
    }
  }
  else {
    FUN_0c1420c4(param_2,&uStack_30);
    FUN_0c14a0d0(piVar5 + 0x12,extraout_r1,uStack_30,uStack_2c,&UNK_0c204291,piVar5);
    piVar3 = extraout_r1_00;
  }
  do {
    piVar2 = piRam200b24d4;
    puVar4 = (undefined4 *)(int)*(short *)(param_1 + 0x22);
    if ((int)puVar4 < (int)*(short *)(param_1 + 0x20)) break;
    piRam200b24d4[0x1b] = param_1;
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    *(undefined2 *)((int)piVar2 + 0x46) = 0;
    if (piVar2[0xb] < 1) {
      FUN_0c124180(0x2cb2bb9c,0xb9,0);
LAB_0c1443c2:
      FUN_0c124180(0x2cb2bbc8,0x1ca);
      piVar3 = extraout_r1_03;
LAB_0c1443cc:
      puVar4 = (undefined4 *)0x0;
      *piVar2 = 0;
      piVar2[1] = 0;
      *(int **)(param_1 + 8) = piVar2;
      *(int **)(param_1 + 0xc) = piVar2;
    }
    else {
      FUN_0c145790(piVar2,piVar3);
      *(undefined1 *)(piVar2 + 0xf) = 8;
      if ((int *)(uint)*(byte *)(piVar2 + 0xc) == (int *)0x0) goto LAB_0c1443c2;
      piVar3 = extraout_r1_01;
      for (piVar5 = *(int **)(param_1 + 8); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        piVar3 = (int *)(uint)*(byte *)(piVar5 + 0xc);
        if (piVar3 < (int *)(uint)*(byte *)(piVar2 + 0xc)) {
          puVar4 = (undefined4 *)piVar5[1];
          if (puVar4 == (undefined4 *)0x0) {
            *piVar2 = (int)piVar5;
            piVar2[1] = 0;
            piVar5[1] = (int)piVar2;
            *(int **)(param_1 + 8) = piVar2;
          }
          else {
            *piVar2 = (int)piVar5;
            piVar2[1] = (int)puVar4;
            *puVar4 = piVar2;
            piVar5[1] = (int)piVar2;
          }
          goto LAB_0c14434a;
        }
      }
      puVar7 = *(undefined4 **)(param_1 + 0xc);
      if (puVar7 == (undefined4 *)0x0) goto LAB_0c1443cc;
      puVar4 = (undefined4 *)0x0;
      piVar2[1] = (int)puVar7;
      *piVar2 = 0;
      *puVar7 = piVar2;
      *(int **)(param_1 + 0xc) = piVar2;
    }
LAB_0c14434a:
    uVar6 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getCurrentExceptionNumber();
      uVar6 = uVar6 & 0x1f;
    }
    if ((uVar6 == 0) && (bRam200b2460 < 7)) {
      piVar3 = piVar2 + 0x2f;
      puVar4 = (undefined4 *)piRam200b24d4[0x2f];
      software_interrupt(0);
    }
    piVar5 = piVar2;
  } while (*(short *)((int)piVar2 + 0x46) == 0);
  if ((param_2 != 0) || (-1 < param_4)) {
    J03n(piVar5 + 0x12,piVar3,puVar4);
  }
  return -(int)*(short *)((int)piVar5 + 0x46);
}


