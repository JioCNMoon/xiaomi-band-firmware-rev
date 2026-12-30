// FUN_0c46687c @ 0xc46687c  (thumb)

void FUN_0c46687c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar2;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 in_r12;
  
code_r0x0c46687c:
  *(undefined4 *)(param_4 + 4) = in_r12;
  *(undefined4 *)(param_4 + 8) = param_1;
  *(undefined4 *)(param_4 + 0xc) = param_2;
  if (unaff_r4[0x15] != 0) {
    func_0x0c4c7aa8();
  }
  unaff_r4[0x15] = unaff_r10;
  unaff_r5 = unaff_r5 + 1;
  FUN_0c9db360(*unaff_r4,unaff_r4[1],unaff_r4[2],0);
  unaff_r8 = unaff_r8 + 1;
  if (unaff_r6 != unaff_r5) {
    do {
      unaff_r4 = (undefined4 *)FUN_0c9db004(unaff_r5);
      if (unaff_r4 == (undefined4 *)0x0) {
        FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd217d0);
      }
      else if (*(char *)((int)unaff_r4 + 0x52) == '\0') {
        if ((int)unaff_r4[1] < 0) goto code_r0x0c466860;
      }
      else {
        iVar2 = FUN_0c465894();
        if (iVar2 == 0) {
          FUN_0c9dab6c(*unaff_r4,unaff_r4[1]);
        }
      }
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r6 == unaff_r5) break;
    } while( true );
  }
  FUN_0c465190();
  if (0 < unaff_r8) {
    iVar2 = 0;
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
        iVar2 = iVar2 + 1;
        unaff_r9 = unaff_r9 + 0x10;
        if (unaff_r8 == iVar2) {
          func_0x0c4c7aa8();
          FUN_0c9dacb8();
          iVar2 = FUN_0c9daefc();
          goto joined_r0x0c46691e;
        }
      }
      iVar2 = iVar2 + 1;
      func_0x0c4c7aa8();
      *(undefined4 *)(unaff_r9 + 0xc) = 0;
      unaff_r9 = unaff_r9 + 0x10;
    } while (iVar2 != unaff_r8);
  }
  func_0x0c4c7aa8();
  FUN_0c9dacb8();
  iVar2 = FUN_0c9daefc();
joined_r0x0c46691e:
  if (iVar2 != 0) {
    return;
  }
  AidLocationError(1);
  return;
code_r0x0c466860:
  param_4 = unaff_r9 + unaff_r8 * 0x10;
  puVar1 = *(undefined4 **)unaff_r4[0x15];
  param_1 = puVar1[2];
  in_r12 = puVar1[1];
  param_2 = puVar1[3];
  *(undefined4 *)(unaff_r9 + unaff_r8 * 0x10) = *puVar1;
  goto code_r0x0c46687c;
}


