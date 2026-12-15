// FUN_0c2aed9a @ 0xc2aed9a  (thumb)

uint FUN_0c2aed9a(void)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  uint unaff_r5;
  uint uVar3;
  int unaff_r6;
  int unaff_r8;
  uint unaff_r9;
  undefined1 uVar4;
  
code_r0x0c2aed9a:
  uVar1 = FUN_0c2ca5c4(*(undefined4 *)(unaff_r4 + 0x48),*(undefined4 *)(unaff_r4 + 0x4c));
  if (3 < uVar1) {
    uVar4 = 6;
    *(int *)(unaff_r4 + 0x44) = unaff_r6;
    *(undefined4 *)(unaff_r4 + 0x48) = 0;
    *(undefined4 *)(unaff_r4 + 0x4c) = 0;
    *(undefined1 *)(unaff_r4 + 0x40) = 6;
    goto FUN_0c2aed06;
  }
  uVar3 = 4 - uVar1;
  if (unaff_r5 <= 4 - uVar1) {
    uVar3 = unaff_r5;
  }
  iVar2 = uVar1 + 0x2cbeb3e4;
LAB_0c2aedb4:
  func_0x0c595e30(unaff_r8,iVar2,uVar3);
  uVar1 = *(uint *)(unaff_r4 + 0x48);
  unaff_r5 = unaff_r5 - uVar3;
  *(uint *)(unaff_r4 + 0x48) = uVar1 + uVar3;
  unaff_r9 = unaff_r9 + uVar3;
  unaff_r8 = unaff_r8 + uVar3;
  *(uint *)(unaff_r4 + 0x4c) = *(int *)(unaff_r4 + 0x4c) + (uint)CARRY4(uVar1,uVar3);
joined_r0x0c2aedd2:
  if (unaff_r5 == 0) {
    return unaff_r9;
  }
  unaff_r6 = *(int *)(unaff_r4 + 0x44);
  uVar4 = *(undefined1 *)(unaff_r4 + 0x40);
FUN_0c2aed06:
  do {
    switch(uVar4) {
    case 0:
    case 4:
      uVar4 = 5;
      unaff_r6 = *(int *)(unaff_r4 + 4);
      *(undefined4 *)(unaff_r4 + 0x48) = 2;
      *(undefined4 *)(unaff_r4 + 0x4c) = 0;
      *(int *)(unaff_r4 + 0x44) = unaff_r6;
      *(undefined1 *)(unaff_r4 + 0x40) = 5;
      break;
    case 5:
      goto code_r0x0c2aed9a;
    case 6:
      if (unaff_r6 == 0) {
        uVar1 = FUN_0c2ca5c4(*(undefined4 *)(unaff_r4 + 0x48),*(undefined4 *)(unaff_r4 + 0x4c));
        if (uVar1 < 0x2e) goto LAB_0c2aee0a;
        if (3 < uVar1 - 0x2e) goto LAB_0c2aee1c;
        uVar3 = 0x32 - uVar1;
        iVar2 = uVar1 + 0x2cbeb3be;
      }
      else {
        uVar1 = FUN_0c2ca5c4(*(undefined4 *)(unaff_r4 + 0x48),*(undefined4 *)(unaff_r4 + 0x4c));
        if (uVar1 < 0x2e) {
LAB_0c2aee0a:
          iVar2 = unaff_r4 + 0xc + uVar1;
          uVar3 = 0x2e - uVar1;
        }
        else {
          if (1 < uVar1 - 0x2e) {
LAB_0c2aee1c:
            uVar4 = 7;
            *(int *)(unaff_r4 + 0x44) = unaff_r6;
            *(undefined4 *)(unaff_r4 + 0x48) = 0;
            *(undefined4 *)(unaff_r4 + 0x4c) = 0;
            *(undefined1 *)(unaff_r4 + 0x40) = 7;
            break;
          }
          uVar3 = 0x30 - uVar1;
          iVar2 = uVar1 + 0x2ccf43d6;
        }
      }
      if (unaff_r5 <= uVar3) {
        uVar3 = unaff_r5;
      }
      goto LAB_0c2aedb4;
    case 7:
      if (unaff_r6 == 0) {
        uVar4 = 8;
        *(undefined4 *)(unaff_r4 + 0x44) = 0;
        *(undefined4 *)(unaff_r4 + 0x48) = 0;
        *(undefined4 *)(unaff_r4 + 0x4c) = 0;
        *(undefined1 *)(unaff_r4 + 0x40) = 8;
        break;
      }
      uVar1 = FUN_0c2aee84(unaff_r6,unaff_r8,unaff_r5);
      if (uVar1 < 0x10000002) {
        if (uVar1 < 0x10000000) {
          if (uVar1 != 0) goto LAB_0c2aee60;
          uVar4 = 5;
          unaff_r6 = *(int *)(unaff_r6 + 4);
          *(undefined4 *)(unaff_r4 + 0x48) = 0;
          *(undefined4 *)(unaff_r4 + 0x4c) = 0;
          *(int *)(unaff_r4 + 0x44) = unaff_r6;
          *(undefined1 *)(unaff_r4 + 0x40) = 5;
          break;
        }
      }
      else if (1 < uVar1 + 2) goto LAB_0c2aee60;
      if (unaff_r9 != 0) {
        return unaff_r9;
      }
      return uVar1;
    case 8:
      return unaff_r9;
    }
  } while( true );
LAB_0c2aee60:
  unaff_r5 = unaff_r5 - uVar1;
  unaff_r9 = unaff_r9 + uVar1;
  unaff_r8 = unaff_r8 + uVar1;
  goto joined_r0x0c2aedd2;
}


