// after_sale_init @ 0xc5182a9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void after_sale_init(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar6 = uRam0c518438;
  uVar9 = uRam0c518428;
  if (param_3 == 0x69) {
LAB_0c518356:
    piVar8 = *(int **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0x15) = 1;
    uVar9 = uRam0c518430;
    if (piVar8 == (int *)0x0) {
      if (*(int *)(param_1 + 0x24) != 0) goto LAB_0c5183e2;
    }
    else {
      do {
        piVar7 = (int *)piVar8[4];
        if (*(char *)(param_1 + 0x14) == '\0') {
          func_0x0c280a18(piVar7 + 2);
        }
        uVar6 = *(undefined4 *)(*piVar7 + 0x10);
        func_0x0c4c1044(uVar6,*piVar7,piVar7[0x20],piVar7[0x21]);
        *(undefined8 *)(piVar7 + 0x20) = uVar9;
        if (0 < piVar7[0x22]) {
          iVar5 = 0;
          uVar2 = extraout_r1;
          piVar4 = piVar7 + 0x22;
          do {
            piVar1 = piVar4 + 2;
            func_0x0c4c1044(uVar6,uVar2,*piVar1,piVar4[3]);
            *(undefined8 *)piVar1 = uVar9;
            iVar5 = iVar5 + 1;
            uVar2 = extraout_r1_00;
            piVar4 = piVar1;
          } while (iVar5 < piVar7[0x22]);
        }
        func_0x0c278508(piVar7 + 2,_DAT_0c51843c);
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
      if (*(int *)(param_1 + 0x24) != 0) {
        piVar8 = (int *)*(int *)(param_1 + 0x20);
        while (piVar8 != (int *)0x0) {
          iVar5 = *piVar8;
          func_0x0c9c1eac(piVar8,0x18);
          piVar8 = (int *)iVar5;
        }
LAB_0c5183e2:
        iVar3 = 0;
        iVar5 = *(int *)(param_1 + 0x1c);
        *(undefined4 *)(param_1 + 0x20) = 0;
        if (iVar5 != 0) {
          do {
            *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar3 * 4) = 0;
            iVar3 = iVar3 + 1;
          } while (iVar5 != iVar3);
        }
        *(undefined4 *)(param_1 + 0x24) = 0;
        return;
      }
    }
  }
  else {
    switch(param_3) {
    case 0xcb:
    case 0xcf:
      if (*(char *)(param_1 + 0x14) != '\0') {
        for (piVar8 = *(int **)(param_1 + 0x20); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
          iVar5 = piVar8[4];
          uVar10 = func_0x0c280dac(iVar5 + 8);
          func_0x0c280bc0(iVar5 + 8,uVar6,*(undefined4 *)(iVar5 + 0x78),
                          *(undefined4 *)(iVar5 + 0x7c),uVar10);
          *(undefined8 *)(iVar5 + 0x78) = uVar9;
        }
        *(undefined1 *)(param_1 + 0x14) = 0;
        return;
      }
      break;
    case 0xcc:
      if (*(char *)(param_1 + 0x14) == '\0') {
        for (piVar8 = *(int **)(param_1 + 0x20); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
          iVar5 = piVar8[4];
          iVar3 = iVar5 + 8;
          uVar9 = func_0x0c280dbc(iVar3);
          *(undefined8 *)(iVar5 + 0x78) = uVar9;
          func_0x0c280a18(iVar3);
        }
        *(undefined1 *)(param_1 + 0x14) = 1;
      }
      break;
    case 0xcd:
      goto LAB_0c518356;
    }
  }
  return;
}


