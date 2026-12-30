// FUN_0c466898 @ 0xc466898  (thumb)

void FUN_0c466898(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int unaff_r5;
  int iVar5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 uVar6;
  
code_r0x0c466898:
  unaff_r5 = unaff_r5 + 1;
  FUN_0c9db360(param_1,param_2,param_3,param_4);
  unaff_r8 = unaff_r8 + 1;
  if (unaff_r6 != unaff_r5) {
    do {
      puVar1 = (undefined4 *)FUN_0c9db004(unaff_r5);
      if (puVar1 == (undefined4 *)0x0) {
        FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd217d0);
      }
      else if (*(char *)((int)puVar1 + 0x52) == '\0') {
        if ((int)puVar1[1] < 0) goto code_r0x0c466860;
      }
      else {
        iVar5 = FUN_0c465894();
        if (iVar5 == 0) {
          FUN_0c9dab6c(*puVar1,puVar1[1]);
        }
      }
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r6 == unaff_r5) break;
    } while( true );
  }
  FUN_0c465190();
  if (0 < unaff_r8) {
    iVar5 = 0;
    do {
      while( true ) {
        if (*(int *)(unaff_r9 + 8) != 0) {
          func_0x0c4c7aa8();
        }
        *(undefined4 *)(unaff_r9 + 8) = 0;
        if (*(int *)(unaff_r9 + 4) != 0) {
          func_0x0c4c7aa8();
        }
        *(undefined4 *)(unaff_r9 + 4) = 0;
        if (*(int *)(unaff_r9 + 0xc) != 0) break;
        iVar5 = iVar5 + 1;
        unaff_r9 = unaff_r9 + 0x10;
        if (unaff_r8 == iVar5) {
          func_0x0c4c7aa8();
          FUN_0c9dacb8();
          iVar5 = FUN_0c9daefc();
          goto joined_r0x0c46691e;
        }
      }
      iVar5 = iVar5 + 1;
      func_0x0c4c7aa8();
      *(undefined4 *)(unaff_r9 + 0xc) = 0;
      unaff_r9 = unaff_r9 + 0x10;
    } while (iVar5 != unaff_r8);
  }
  func_0x0c4c7aa8();
  FUN_0c9dacb8();
  iVar5 = FUN_0c9daefc();
joined_r0x0c46691e:
  if (iVar5 != 0) {
    return;
  }
  AidLocationError(1);
  return;
code_r0x0c466860:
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
  param_1 = *puVar1;
  param_2 = puVar1[1];
  param_4 = 0;
  param_3 = puVar1[2];
  puVar1[0x15] = unaff_r10;
  goto code_r0x0c466898;
}


