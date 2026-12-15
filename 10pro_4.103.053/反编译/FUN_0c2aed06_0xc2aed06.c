// FUN_0c2aed06 @ 0xc2aed06  (thumb)

uint FUN_0c2aed06(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r8;
  uint unaff_r9;
  uint in_r12;
  
code_r0x0c2aed06:
  switch(in_r12) {
  case 0:
  case 4:
    in_r12 = 5;
    unaff_r6 = *(int *)(unaff_r4 + 4);
    *(undefined4 *)(unaff_r4 + 0x48) = 2;
    *(undefined4 *)(unaff_r4 + 0x4c) = 0;
    *(int *)(unaff_r4 + 0x44) = unaff_r6;
    *(undefined1 *)(unaff_r4 + 0x40) = 5;
  default:
    goto code_r0x0c2aed06;
  case 5:
    uVar2 = FUN_0c2ca5c4(*(undefined4 *)(unaff_r4 + 0x48),*(undefined4 *)(unaff_r4 + 0x4c));
    if (3 < uVar2) {
      in_r12 = 6;
      *(int *)(unaff_r4 + 0x44) = unaff_r6;
      *(undefined4 *)(unaff_r4 + 0x48) = 0;
      *(undefined4 *)(unaff_r4 + 0x4c) = 0;
      *(undefined1 *)(unaff_r4 + 0x40) = 6;
      goto code_r0x0c2aed06;
    }
    uVar1 = 4 - uVar2;
    if (unaff_r5 <= 4 - uVar2) {
      uVar1 = unaff_r5;
    }
    iVar3 = uVar2 + 0x2cbeb3e4;
    break;
  case 6:
    if (unaff_r6 == 0) {
      uVar2 = FUN_0c2ca5c4(*(undefined4 *)(unaff_r4 + 0x48),*(undefined4 *)(unaff_r4 + 0x4c));
      if (uVar2 < 0x2e) goto code_r0x0c2aee0a;
      if (3 < uVar2 - 0x2e) goto code_r0x0c2aee1c;
      uVar1 = 0x32 - uVar2;
      iVar3 = uVar2 + 0x2cbeb3be;
    }
    else {
      uVar2 = FUN_0c2ca5c4(*(undefined4 *)(unaff_r4 + 0x48),*(undefined4 *)(unaff_r4 + 0x4c));
      if (uVar2 < 0x2e) {
code_r0x0c2aee0a:
        iVar3 = unaff_r4 + 0xc + uVar2;
        uVar1 = 0x2e - uVar2;
      }
      else {
        if (1 < uVar2 - 0x2e) {
code_r0x0c2aee1c:
          in_r12 = 7;
          *(int *)(unaff_r4 + 0x44) = unaff_r6;
          *(undefined4 *)(unaff_r4 + 0x48) = 0;
          *(undefined4 *)(unaff_r4 + 0x4c) = 0;
          *(undefined1 *)(unaff_r4 + 0x40) = 7;
          goto code_r0x0c2aed06;
        }
        uVar1 = 0x30 - uVar2;
        iVar3 = uVar2 + 0x2ccf43d6;
      }
    }
    if (unaff_r5 <= uVar1) {
      uVar1 = unaff_r5;
    }
    break;
  case 7:
    if (unaff_r6 == 0) {
      in_r12 = 8;
      *(undefined4 *)(unaff_r4 + 0x44) = 0;
      *(undefined4 *)(unaff_r4 + 0x48) = 0;
      *(undefined4 *)(unaff_r4 + 0x4c) = 0;
      *(undefined1 *)(unaff_r4 + 0x40) = 8;
    }
    else {
      uVar1 = FUN_0c2aee84(unaff_r6,unaff_r8,unaff_r5);
      if (0x10000001 < uVar1) {
        if (uVar1 + 2 < 2) goto code_r0x0c2aed6a;
        goto joined_r0x0c2aee68;
      }
      if (0xfffffff < uVar1) {
code_r0x0c2aed6a:
        if (unaff_r9 != 0) {
          return unaff_r9;
        }
        return uVar1;
      }
      if (uVar1 != 0) goto joined_r0x0c2aee68;
      in_r12 = 5;
      unaff_r6 = *(int *)(unaff_r6 + 4);
      *(undefined4 *)(unaff_r4 + 0x48) = 0;
      *(undefined4 *)(unaff_r4 + 0x4c) = 0;
      *(int *)(unaff_r4 + 0x44) = unaff_r6;
      *(undefined1 *)(unaff_r4 + 0x40) = 5;
    }
    goto code_r0x0c2aed06;
  case 8:
    goto FUN_0c2aed72;
  }
  func_0x0c595e30(unaff_r8,iVar3,uVar1);
  uVar2 = *(uint *)(unaff_r4 + 0x48);
  *(uint *)(unaff_r4 + 0x48) = uVar2 + uVar1;
  *(uint *)(unaff_r4 + 0x4c) = *(int *)(unaff_r4 + 0x4c) + (uint)CARRY4(uVar2,uVar1);
joined_r0x0c2aee68:
  unaff_r5 = unaff_r5 - uVar1;
  unaff_r9 = unaff_r9 + uVar1;
  if (unaff_r5 == 0) {
    return unaff_r9;
  }
  unaff_r8 = unaff_r8 + uVar1;
  unaff_r6 = *(int *)(unaff_r4 + 0x44);
  in_r12 = (uint)*(byte *)(unaff_r4 + 0x40);
  goto code_r0x0c2aed06;
FUN_0c2aed72:
  return unaff_r9;
}


