// FUN_0c202ef8 @ 0xc202ef8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c202ef8(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  uint uStack_8c;
  uint uStack_84;
  undefined4 uStack_80;
  undefined1 uStack_7c;
  
  if (1 < param_2) {
    iVar6 = func_0x0c597140(*(undefined4 *)(param_3 + 4),0x2cbd8c88);
    if (iVar6 == 0) {
      bVar14 = param_2 == 2;
      if (bVar14) {
        param_2 = 0;
      }
      if (!bVar14) {
        param_2 = *(int *)(param_3 + 8);
      }
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8c8c);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8ca0);
      (**(code **)(param_1 + 0x1c))(param_1,_FUN_0c2032a4);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8cdc);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8ce8);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8cf0);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8d0c);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8cf0);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8d14);
      (**(code **)(param_1 + 0x1c))(param_1,_FUN_0c2032a4);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8d1c);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8d2c);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8cf0);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8d34);
      (**(code **)(param_1 + 0x1c))(param_1,_FUN_0c2032a4);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8d40);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8d2c);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8cf0);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8d34);
      if (param_2 != 0) {
LAB_0c203144:
        FUN_0c202e84(param_1,param_2);
        return 0;
      }
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8d50);
      piVar7 = (int *)0x2cd80838;
      iVar6 = 0x2cc774f8;
      do {
        pcVar10 = *(code **)(param_1 + 0x1c);
        iVar2 = piVar7[3];
        while (iVar2 != 0) {
          (*pcVar10)(param_1,0x2cbd8c7c,iVar6);
          iVar6 = piVar7[4];
          if (iVar6 == 0) goto LAB_0c203014;
          pcVar10 = *(code **)(param_1 + 0x1c);
          iVar2 = piVar7[7];
          piVar7 = piVar7 + 4;
        }
        (*pcVar10)(param_1,0x2ccf6d78);
        piVar7 = piVar7 + 4;
        iVar6 = *piVar7;
      } while (iVar6 != 0);
      goto LAB_0c203014;
    }
    param_2 = *(int *)(param_3 + 4);
    if (param_2 != 0) goto LAB_0c203144;
  }
  iVar6 = 0;
  FUN_0c202e84(param_1,0x2cbc3a9c);
  (**(code **)(param_1 + 0x1c))(param_1,0x2cd03408);
  uVar11 = 0;
  do {
    uVar1 = func_0x0c5975d8(*(undefined4 *)(iVar6 * 4 + 0x2cd80838));
    iVar6 = iVar6 + 4;
    if (uVar11 < uVar1) {
      uVar11 = uVar1;
    }
  } while (iVar6 != 0x138);
  uVar11 = uVar11 + 4;
  if (uVar11 < 0x51) {
    uVar1 = 0x50 / uVar11;
    uStack_84 = (uVar1 + 0x4d) / uVar1;
  }
  else {
    uStack_84 = 0x4e;
    uVar1 = 1;
  }
  uVar8 = 0;
  uVar5 = uStack_84 - 1;
  if (0x4c < uVar5) {
    uVar5 = 0x4d;
  }
  do {
    uVar12 = 0;
    iVar6 = 4;
    uStack_80 = 0x20202020;
    uVar13 = uVar8;
    do {
      uVar9 = *(undefined4 *)(uVar13 * 0x10 + 0x2cd80838);
      iVar2 = FUN_0ca4ecfc((int)&uStack_80 + iVar6,uVar9,0x55 - iVar6);
      iVar6 = iVar6 + iVar2;
      uVar3 = func_0x0c5975d8(uVar9);
      if (uVar3 < uVar11) {
        func_0x0c596e18((int)&uStack_80 + iVar6,0x20,uVar11 - uVar3);
        iVar6 = (iVar6 + uVar11) - uVar3;
      }
      uVar12 = uVar12 + 1;
      uVar13 = uVar13 + uStack_84;
    } while ((uVar12 != uVar1) && (uVar13 < 0x4e));
    *(undefined1 *)((int)&uStack_80 + iVar6) = 10;
    (**(code **)(param_1 + 0xc))(param_1,&uStack_80,iVar6 + 1);
    uVar8 = uVar8 + 1;
  } while (uVar8 <= uVar5);
  if (uVar8 < uStack_84) {
    do {
      uStack_80 = 0x20202020;
      uStack_7c = 10;
      uVar8 = uVar8 + 1;
      (**(code **)(param_1 + 0xc))(param_1,&uStack_80,5);
    } while (uStack_84 != uVar8);
  }
LAB_0c203014:
  iVar6 = 0;
  uVar11 = 0;
  uVar1 = 0;
  while (puVar4 = (undefined4 *)FUN_0ca3e068(iVar6), puVar4 != (undefined4 *)0x0) {
    if (puVar4[3] != 0) {
      uVar5 = func_0x0c5975d8(*puVar4);
      if (uVar11 < uVar5) {
        uVar11 = uVar5;
      }
      uVar1 = uVar1 + 1;
    }
    iVar6 = iVar6 + 1;
  }
  if (uVar1 == 0) {
    return 0;
  }
  uVar11 = uVar11 + 4;
  if (uVar11 < 0x51) {
    uStack_8c = 0x50 / uVar11;
    uVar5 = uVar1 - 1;
    uVar1 = (uVar5 + uStack_8c) / uStack_8c;
    (**(code **)(param_1 + 0xc))(param_1,0x2cbd8d68,0xf);
    if (CARRY4(uVar5,uStack_8c)) {
      return 0;
    }
  }
  else {
    (**(code **)(param_1 + 0xc))(param_1,0x2cbd8d68,0xf);
    uStack_8c = 1;
  }
  uVar5 = 0;
  do {
    uVar13 = 0;
    iVar6 = 4;
    uStack_80 = 0x20202020;
    uVar8 = uVar5;
    do {
      while( true ) {
        puVar4 = (undefined4 *)FUN_0ca3e068(uVar8);
        if (puVar4 == (undefined4 *)0x0) goto LAB_0c2030fa;
        if (puVar4[3] != 0) break;
LAB_0c2030a0:
        uVar13 = uVar13 + 1;
        uVar8 = uVar8 + uVar1;
        if (uVar13 == uStack_8c) goto LAB_0c2030fa;
      }
      iVar2 = FUN_0ca4ecfc((int)&uStack_80 + iVar6,*puVar4,0x55 - iVar6);
      iVar6 = iVar6 + iVar2;
      uVar12 = func_0x0c5975d8(*puVar4);
      if (uVar11 <= uVar12) goto LAB_0c2030a0;
      func_0x0c596e18((int)&uStack_80 + iVar6,0x20,uVar11 - uVar12);
      uVar13 = uVar13 + 1;
      iVar6 = (iVar6 + uVar11) - uVar12;
      uVar8 = uVar8 + uVar1;
    } while (uVar13 != uStack_8c);
LAB_0c2030fa:
    *(undefined1 *)((int)&uStack_80 + iVar6) = 10;
    uVar5 = uVar5 + 1;
    (**(code **)(param_1 + 0xc))(param_1,&uStack_80,iVar6 + 1);
    if (uVar1 <= uVar5) {
      return 0;
    }
  } while( true );
}


