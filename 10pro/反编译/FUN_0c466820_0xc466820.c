// FUN_0c466820 @ 0xc466820  (thumb)

void FUN_0c466820(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int unaff_r6;
  int iVar7;
  undefined4 uVar8;
  
  func_0x0c4c9520(param_1,0);
  if (unaff_r6 < 1) {
    FUN_0c465190(param_1,0);
  }
  else {
    iVar6 = 0;
    iVar7 = 0;
    do {
      while (puVar1 = (undefined4 *)FUN_0c9db004(iVar6), puVar1 == (undefined4 *)0x0) {
        FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd217d0);
LAB_0c466840:
        iVar6 = iVar6 + 1;
        if (unaff_r6 == iVar6) goto LAB_0c4668a6;
      }
      if (*(char *)((int)puVar1 + 0x52) != '\0') {
        iVar5 = FUN_0c465894();
        if (iVar5 == 0) {
          FUN_0c9dab6c(*puVar1,puVar1[1]);
        }
        goto LAB_0c466840;
      }
      if (-1 < (int)puVar1[1]) goto LAB_0c466840;
      iVar5 = param_1 + iVar7 * 0x10;
      puVar4 = *(undefined4 **)puVar1[0x15];
      uVar2 = puVar4[2];
      uVar8 = puVar4[1];
      uVar3 = puVar4[3];
      *(undefined4 *)(param_1 + iVar7 * 0x10) = *puVar4;
      *(undefined4 *)(iVar5 + 4) = uVar8;
      *(undefined4 *)(iVar5 + 8) = uVar2;
      *(undefined4 *)(iVar5 + 0xc) = uVar3;
      if (puVar1[0x15] != 0) {
        func_0x0c4c7aa8();
      }
      puVar1[0x15] = 0;
      iVar6 = iVar6 + 1;
      FUN_0c9db360(*puVar1,puVar1[1],puVar1[2],0);
      iVar7 = iVar7 + 1;
    } while (unaff_r6 != iVar6);
LAB_0c4668a6:
    FUN_0c465190(param_1,iVar7);
    if (0 < iVar7) {
      iVar5 = 0;
      iVar6 = param_1;
      do {
        while( true ) {
          if (*(int *)(iVar6 + 8) != 0) {
            func_0x0c4c7aa8();
          }
          *(undefined4 *)(iVar6 + 8) = 0;
          if (*(int *)(iVar6 + 4) != 0) {
            func_0x0c4c7aa8();
          }
          *(undefined4 *)(iVar6 + 4) = 0;
          if (*(int *)(iVar6 + 0xc) == 0) break;
          iVar5 = iVar5 + 1;
          func_0x0c4c7aa8();
          *(undefined4 *)(iVar6 + 0xc) = 0;
          iVar6 = iVar6 + 0x10;
          if (iVar5 == iVar7) goto LAB_0c4668e2;
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x10;
      } while (iVar7 != iVar5);
      func_0x0c4c7aa8(param_1);
      FUN_0c9dacb8();
      iVar6 = FUN_0c9daefc();
      goto joined_r0x0c46691e;
    }
  }
LAB_0c4668e2:
  func_0x0c4c7aa8(param_1);
  FUN_0c9dacb8();
  iVar6 = FUN_0c9daefc();
joined_r0x0c46691e:
  if (iVar6 != 0) {
    return;
  }
  AidLocationError(1);
  return;
}


