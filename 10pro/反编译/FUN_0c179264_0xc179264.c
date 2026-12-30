// FUN_0c179264 @ 0xc179264  (thumb)

undefined4 FUN_0c179264(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uStack_8c;
  uint uStack_84;
  undefined4 uStack_80;
  undefined1 uStack_7c;
  
  if (param_2 < 2) {
    FUN_0c179200(param_1,0x2cc0a074);
    (**(code **)(param_1 + 0x1c))(param_1,0x2cb32300);
    uVar11 = 1;
    puVar1 = (undefined4 *)0x2ccdb2f8;
    do {
      puVar1 = puVar1 + 4;
      uVar12 = func_0x0c4c85b0(*puVar1);
      if (uVar11 < uVar12) {
        uVar11 = uVar12;
      }
    } while (puVar1 != (undefined4 *)0x2ccdb7a8);
    uVar11 = uVar11 + 4;
    if (uVar11 < 0x51) {
      uVar12 = 0x50 / uVar11;
      uStack_84 = (uVar12 + 0x4b) / uVar12;
    }
    else {
      uStack_84 = 0x4c;
      uVar12 = 1;
    }
    uVar8 = 0;
    uVar13 = uStack_84 - 1;
    if (0x4a < uVar13) {
      uVar13 = 0x4b;
    }
    do {
      uVar3 = 0;
      iVar5 = 4;
      uStack_80 = 0x20202020;
      uVar9 = uVar8;
      do {
        uVar10 = *(undefined4 *)(uVar9 * 0x10 + 0x2ccdb2f8);
        iVar2 = FUN_0c130ab8((int)&uStack_80 + iVar5,uVar10,0x55 - iVar5);
        iVar5 = iVar5 + iVar2;
        uVar4 = func_0x0c4c85b0(uVar10);
        if (uVar4 < uVar11) {
          func_0x0c4c8980((int)&uStack_80 + iVar5,0x20,uVar11 - uVar4);
          iVar5 = (iVar5 + uVar11) - uVar4;
        }
        uVar3 = uVar3 + 1;
        uVar9 = uVar9 + uStack_84;
      } while ((uVar3 != uVar12) && (uVar9 < 0x4c));
      *(undefined1 *)((int)&uStack_80 + iVar5) = 10;
      (**(code **)(param_1 + 0xc))(param_1,&uStack_80,iVar5 + 1);
      uVar8 = uVar8 + 1;
    } while (uVar8 <= uVar13);
    if (uVar8 < uStack_84) {
      do {
        uStack_80 = 0x20202020;
        uStack_7c = 10;
        uVar8 = uVar8 + 1;
        (**(code **)(param_1 + 0xc))(param_1,&uStack_80,5);
      } while (uStack_84 != uVar8);
    }
LAB_0c179390:
    iVar5 = 0;
    uVar11 = 0;
    uVar12 = 0;
    while (puVar1 = (undefined4 *)FUN_0c1241e0(iVar5), puVar1 != (undefined4 *)0x0) {
      if (puVar1[3] != 0) {
        uVar13 = func_0x0c4c85b0(*puVar1);
        if (uVar11 < uVar13) {
          uVar11 = uVar13;
        }
        uVar12 = uVar12 + 1;
      }
      iVar5 = iVar5 + 1;
    }
    if (uVar12 != 0) {
      uVar11 = uVar11 + 4;
      if (uVar11 < 0x51) {
        uStack_8c = 0x50 / uVar11;
        uVar13 = uVar12 - 1;
        uVar12 = (uVar13 + uStack_8c) / uStack_8c;
        (**(code **)(param_1 + 0xc))(param_1,0x2cb2d5c0,0xf);
        if (CARRY4(uVar13,uStack_8c)) {
          return 0;
        }
      }
      else {
        (**(code **)(param_1 + 0xc))(param_1,0x2cb2d5c0,0xf);
        uStack_8c = 1;
      }
      uVar13 = 0;
      do {
        uVar9 = 0;
        iVar5 = 4;
        uStack_80 = 0x20202020;
        uVar8 = uVar13;
        do {
          while( true ) {
            puVar1 = (undefined4 *)FUN_0c1241e0(uVar8);
            if (puVar1 == (undefined4 *)0x0) goto LAB_0c179476;
            if (puVar1[3] != 0) break;
LAB_0c17941c:
            uVar9 = uVar9 + 1;
            uVar8 = uVar8 + uVar12;
            if (uVar9 == uStack_8c) goto LAB_0c179476;
          }
          iVar2 = FUN_0c130ab8((int)&uStack_80 + iVar5,*puVar1,0x55 - iVar5);
          iVar5 = iVar5 + iVar2;
          uVar3 = func_0x0c4c85b0(*puVar1);
          if (uVar11 <= uVar3) goto LAB_0c17941c;
          func_0x0c4c8980((int)&uStack_80 + iVar5,0x20,uVar11 - uVar3);
          uVar9 = uVar9 + 1;
          iVar5 = (iVar5 + uVar11) - uVar3;
          uVar8 = uVar8 + uVar12;
        } while (uVar9 != uStack_8c);
LAB_0c179476:
        *(undefined1 *)((int)&uStack_80 + iVar5) = 10;
        uVar13 = uVar13 + 1;
        (**(code **)(param_1 + 0xc))(param_1,&uStack_80,iVar5 + 1);
        if (uVar12 <= uVar13) {
          return 0;
        }
      } while( true );
    }
  }
  else {
    pcVar6 = *(char **)(param_3 + 4);
    if (((*pcVar6 == '-') && (pcVar6[1] == 'v')) && (pcVar6[2] == '\0')) {
      if (param_2 == 2) {
        pcVar6 = (char *)0x0;
      }
      if (param_2 != 2) {
        pcVar6 = *(char **)(param_3 + 8);
      }
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d4e4);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d4f8);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbf433c);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d534);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d540);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d548);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d564);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d548);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d56c);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbf433c);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d574);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d584);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d548);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d58c);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbf433c);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d598);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d584);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d548);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d58c);
      if (pcVar6 == (char *)0x0) {
        (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d5a8);
        piVar7 = (int *)0x2ccdb2f8;
        iVar5 = 0x2cb9e350;
        do {
          while (piVar7[3] == 0) {
            (**(code **)(param_1 + 0x1c))(param_1,0x2cb29a50,iVar5);
            piVar7 = piVar7 + 4;
            iVar5 = *piVar7;
            if (iVar5 == 0) goto LAB_0c179390;
          }
          (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d4d8);
          piVar7 = piVar7 + 4;
          iVar5 = *piVar7;
        } while (iVar5 != 0);
        goto LAB_0c179390;
      }
    }
    FUN_0c179200(param_1,pcVar6);
  }
  return 0;
}


