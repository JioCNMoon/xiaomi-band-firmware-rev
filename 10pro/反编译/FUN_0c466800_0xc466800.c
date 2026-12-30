// FUN_0c466800 @ 0xc466800  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c466800(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 unaff_r5;
  int iVar8;
  undefined4 unaff_r6;
  int iVar9;
  undefined4 uVar10;
  
  *(int *)param_3 = param_3;
  *(undefined4 *)(param_3 + 4) = unaff_r5;
  *(undefined4 *)(param_3 + 8) = unaff_r6;
  iVar1 = FUN_0c9daefc();
  iVar2 = func_0x0c4c7a40(iVar1 << 4);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb9dbf4,0x2cb9d7e0,_FUN_0c466968);
    return;
  }
  func_0x0c4c9520(iVar2,0,iVar1 << 4);
  if (iVar1 < 1) {
    FUN_0c465190(iVar2,0);
  }
  else {
    iVar8 = 0;
    iVar9 = 0;
    do {
      while (puVar3 = (undefined4 *)FUN_0c9db004(iVar8), puVar3 == (undefined4 *)0x0) {
        FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd217d0,0x2cb9d7e0);
LAB_0c466840:
        iVar8 = iVar8 + 1;
        if (iVar1 == iVar8) goto LAB_0c4668a6;
      }
      if (*(char *)((int)puVar3 + 0x52) != '\0') {
        iVar7 = FUN_0c465894();
        if (iVar7 == 0) {
          FUN_0c9dab6c(*puVar3,puVar3[1]);
        }
        goto LAB_0c466840;
      }
      if (-1 < (int)puVar3[1]) goto LAB_0c466840;
      iVar7 = iVar2 + iVar9 * 0x10;
      puVar6 = *(undefined4 **)puVar3[0x15];
      uVar4 = puVar6[2];
      uVar10 = puVar6[1];
      uVar5 = puVar6[3];
      *(undefined4 *)(iVar2 + iVar9 * 0x10) = *puVar6;
      *(undefined4 *)(iVar7 + 4) = uVar10;
      *(undefined4 *)(iVar7 + 8) = uVar4;
      *(undefined4 *)(iVar7 + 0xc) = uVar5;
      if (puVar3[0x15] != 0) {
        func_0x0c4c7aa8();
      }
      puVar3[0x15] = 0;
      iVar8 = iVar8 + 1;
      FUN_0c9db360(*puVar3,puVar3[1],puVar3[2],0);
      iVar9 = iVar9 + 1;
    } while (iVar1 != iVar8);
LAB_0c4668a6:
    FUN_0c465190(iVar2,iVar9);
    if (0 < iVar9) {
      iVar8 = 0;
      iVar1 = iVar2;
      do {
        while( true ) {
          if (*(int *)(iVar1 + 8) != 0) {
            func_0x0c4c7aa8();
          }
          *(undefined4 *)(iVar1 + 8) = 0;
          if (*(int *)(iVar1 + 4) != 0) {
            func_0x0c4c7aa8();
          }
          *(undefined4 *)(iVar1 + 4) = 0;
          if (*(int *)(iVar1 + 0xc) == 0) break;
          iVar8 = iVar8 + 1;
          func_0x0c4c7aa8();
          *(undefined4 *)(iVar1 + 0xc) = 0;
          iVar1 = iVar1 + 0x10;
          if (iVar8 == iVar9) goto LAB_0c4668e2;
        }
        iVar8 = iVar8 + 1;
        iVar1 = iVar1 + 0x10;
      } while (iVar9 != iVar8);
      func_0x0c4c7aa8(iVar2);
      FUN_0c9dacb8();
      iVar1 = FUN_0c9daefc();
      goto joined_r0x0c46691e;
    }
  }
LAB_0c4668e2:
  func_0x0c4c7aa8(iVar2);
  FUN_0c9dacb8();
  iVar1 = FUN_0c9daefc();
joined_r0x0c46691e:
  if (iVar1 != 0) {
    return;
  }
  AidLocationError(1);
  return;
}


