// FUN_0c466838 @ 0xc466838  (thumb)

void FUN_0c466838(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 uVar5;
  
  do {
    iVar1 = FUN_0c465894();
    if (iVar1 == 0) {
      FUN_0c9dab6c(*unaff_r4,unaff_r4[1]);
    }
    while( true ) {
      while( true ) {
        unaff_r5 = unaff_r5 + 1;
        if (unaff_r6 == unaff_r5) {
          FUN_0c465190();
          if (unaff_r8 < 1) goto LAB_0c4668e2;
          iVar1 = 0;
          goto LAB_0c4668ba;
        }
        unaff_r4 = (undefined4 *)FUN_0c9db004(unaff_r5);
        if (unaff_r4 != (undefined4 *)0x0) break;
        FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd217d0);
      }
      if (*(char *)((int)unaff_r4 + 0x52) != '\0') break;
      if ((int)unaff_r4[1] < 0) {
        iVar1 = unaff_r9 + unaff_r8 * 0x10;
        puVar4 = *(undefined4 **)unaff_r4[0x15];
        uVar2 = puVar4[2];
        uVar5 = puVar4[1];
        uVar3 = puVar4[3];
        *(undefined4 *)(unaff_r9 + unaff_r8 * 0x10) = *puVar4;
        *(undefined4 *)(iVar1 + 4) = uVar5;
        *(undefined4 *)(iVar1 + 8) = uVar2;
        *(undefined4 *)(iVar1 + 0xc) = uVar3;
        if (unaff_r4[0x15] != 0) {
          func_0x0c4c7aa8();
        }
        unaff_r4[0x15] = unaff_r10;
        FUN_0c9db360(*unaff_r4,unaff_r4[1],unaff_r4[2],0);
        unaff_r8 = unaff_r8 + 1;
      }
    }
  } while( true );
LAB_0c4668e2:
  func_0x0c4c7aa8();
  FUN_0c9dacb8();
  iVar1 = FUN_0c9daefc();
  goto joined_r0x0c4668f0;
  while( true ) {
    iVar1 = iVar1 + 1;
    unaff_r9 = unaff_r9 + 0x10;
    if (unaff_r8 == iVar1) break;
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
      iVar1 = iVar1 + 1;
      func_0x0c4c7aa8();
      *(undefined4 *)(unaff_r9 + 0xc) = 0;
      unaff_r9 = unaff_r9 + 0x10;
      if (iVar1 == unaff_r8) goto LAB_0c4668e2;
      goto LAB_0c4668ba;
    }
  }
  func_0x0c4c7aa8();
  FUN_0c9dacb8();
  iVar1 = FUN_0c9daefc();
joined_r0x0c4668f0:
  if (iVar1 == 0) {
    AidLocationError(1);
    return;
  }
  return;
}


