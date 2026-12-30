// FUN_0c466938 @ 0xc466938  (thumb)

void FUN_0c466938(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 uVar6;
  
  do {
    FUN_0c130d20(param_1,param_2,param_3,param_4);
    while( true ) {
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r6 == unaff_r5) {
        FUN_0c465190();
        if (unaff_r8 < 1) goto LAB_0c4668e2;
        iVar5 = 0;
        goto LAB_0c4668ba;
      }
      puVar1 = (undefined4 *)FUN_0c9db004(unaff_r5);
      if (puVar1 == (undefined4 *)0x0) break;
      if (*(char *)((int)puVar1 + 0x52) == '\0') {
        if ((int)puVar1[1] < 0) {
          iVar5 = unaff_r9 + unaff_r8 * 0x10;
          puVar4 = *(undefined4 **)puVar1[0x15];
          uVar2 = puVar4[2];
          uVar6 = puVar4[1];
          uVar3 = puVar4[3];
          *(undefined4 *)(unaff_r9 + unaff_r8 * 0x10) = *puVar4;
          *(undefined4 *)(iVar5 + 4) = uVar6;
          *(undefined4 *)(iVar5 + 8) = uVar2;
          *(undefined4 *)(iVar5 + 0xc) = uVar3;
          if (puVar1[0x15] != 0) {
            func_0x0c4c7aa8();
          }
          puVar1[0x15] = unaff_r10;
          FUN_0c9db360(*puVar1,puVar1[1],puVar1[2],0);
          unaff_r8 = unaff_r8 + 1;
        }
      }
      else {
        iVar5 = FUN_0c465894();
        if (iVar5 == 0) {
          FUN_0c9dab6c(*puVar1,puVar1[1]);
        }
      }
    }
    param_3 = 0x2cb9d7e0;
    param_1 = 3;
    param_4 = 0x2cd217d0;
    param_2 = 0x2cb9c264;
  } while( true );
LAB_0c4668e2:
  func_0x0c4c7aa8();
  FUN_0c9dacb8();
  iVar5 = FUN_0c9daefc();
  goto joined_r0x0c4668f0;
  while( true ) {
    iVar5 = iVar5 + 1;
    unaff_r9 = unaff_r9 + 0x10;
    if (unaff_r8 == iVar5) break;
LAB_0c4668ba:
    if (*(int *)(unaff_r9 + 8) != 0) {
      func_0x0c4c7aa8();
    }
    *(undefined4 *)(unaff_r9 + 8) = 0;
    if (*(int *)(unaff_r9 + 4) != 0) {
      func_0x0c4c7aa8();
    }
    *(undefined4 *)(unaff_r9 + 4) = 0;
    if (*(int *)(unaff_r9 + 0xc) != 0) {
      iVar5 = iVar5 + 1;
      func_0x0c4c7aa8();
      *(undefined4 *)(unaff_r9 + 0xc) = 0;
      unaff_r9 = unaff_r9 + 0x10;
      if (iVar5 == unaff_r8) goto LAB_0c4668e2;
      goto LAB_0c4668ba;
    }
  }
  func_0x0c4c7aa8();
  FUN_0c9dacb8();
  iVar5 = FUN_0c9daefc();
joined_r0x0c4668f0:
  if (iVar5 == 0) {
    AidLocationError(1);
    return;
  }
  return;
}


