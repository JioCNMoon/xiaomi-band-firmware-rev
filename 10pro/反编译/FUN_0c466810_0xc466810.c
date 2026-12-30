// FUN_0c466810 @ 0xc466810  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c466810(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  
  iVar1 = func_0x0c4c7a40(param_1 << 4);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb9dbf4,0x2cb9d7e0,_FUN_0c466968);
    return;
  }
  func_0x0c4c9520(iVar1,0,param_1 << 4);
  if (param_1 < 1) {
    FUN_0c465190(iVar1,0);
  }
  else {
    iVar7 = 0;
    iVar8 = 0;
    do {
      while (puVar2 = (undefined4 *)FUN_0c9db004(iVar7), puVar2 == (undefined4 *)0x0) {
        FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd217d0);
LAB_0c466840:
        iVar7 = iVar7 + 1;
        if (param_1 == iVar7) goto LAB_0c4668a6;
      }
      if (*(char *)((int)puVar2 + 0x52) != '\0') {
        iVar6 = FUN_0c465894();
        if (iVar6 == 0) {
          FUN_0c9dab6c(*puVar2,puVar2[1]);
        }
        goto LAB_0c466840;
      }
      if (-1 < (int)puVar2[1]) goto LAB_0c466840;
      iVar6 = iVar1 + iVar8 * 0x10;
      puVar5 = *(undefined4 **)puVar2[0x15];
      uVar3 = puVar5[2];
      uVar9 = puVar5[1];
      uVar4 = puVar5[3];
      *(undefined4 *)(iVar1 + iVar8 * 0x10) = *puVar5;
      *(undefined4 *)(iVar6 + 4) = uVar9;
      *(undefined4 *)(iVar6 + 8) = uVar3;
      *(undefined4 *)(iVar6 + 0xc) = uVar4;
      if (puVar2[0x15] != 0) {
        func_0x0c4c7aa8();
      }
      puVar2[0x15] = 0;
      iVar7 = iVar7 + 1;
      FUN_0c9db360(*puVar2,puVar2[1],puVar2[2],0);
      iVar8 = iVar8 + 1;
    } while (param_1 != iVar7);
LAB_0c4668a6:
    FUN_0c465190(iVar1,iVar8);
    if (0 < iVar8) {
      iVar6 = 0;
      iVar7 = iVar1;
      do {
        while( true ) {
          if (*(int *)(iVar7 + 8) != 0) {
            func_0x0c4c7aa8();
          }
          *(undefined4 *)(iVar7 + 8) = 0;
          if (*(int *)(iVar7 + 4) != 0) {
            func_0x0c4c7aa8();
          }
          *(undefined4 *)(iVar7 + 4) = 0;
          if (*(int *)(iVar7 + 0xc) == 0) break;
          iVar6 = iVar6 + 1;
          func_0x0c4c7aa8();
          *(undefined4 *)(iVar7 + 0xc) = 0;
          iVar7 = iVar7 + 0x10;
          if (iVar6 == iVar8) goto LAB_0c4668e2;
        }
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 0x10;
      } while (iVar8 != iVar6);
      func_0x0c4c7aa8(iVar1);
      FUN_0c9dacb8();
      iVar1 = FUN_0c9daefc();
      goto joined_r0x0c46691e;
    }
  }
LAB_0c4668e2:
  func_0x0c4c7aa8(iVar1);
  FUN_0c9dacb8();
  iVar1 = FUN_0c9daefc();
joined_r0x0c46691e:
  if (iVar1 != 0) {
    return;
  }
  AidLocationError(1);
  return;
}


