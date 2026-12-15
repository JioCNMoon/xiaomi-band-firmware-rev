// FUN_0cb278cc @ 0xcb278cc  (thumb)

void FUN_0cb278cc(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_r5;
  uint auStack_50 [17];
  
  uVar6 = *(uint *)(param_1 + 0x5c);
  uVar5 = *(uint *)(param_1 + 0x60);
  iVar3 = param_1;
  uVar4 = uVar6;
  if (*(char *)(param_1 + 0x9a) == '\0') goto LAB_0cb2798c;
  unaff_r5 = 0x2ce9345d;
  if (-1 < *(int *)(param_1 + 0x1c) << 0x1e) {
    uVar5 = uVar5 + 7 >> 3;
  }
  *(uint *)(param_1 + 100) = uVar5;
  uVar4 = (uint)*(byte *)(*(byte *)(param_1 + 0x9b) + 0x2ce93464);
  uVar4 = (((uVar6 - 1) + uVar4) - (uint)*(byte *)(*(byte *)(param_1 + 0x9b) + 0x2ce9345d)) / uVar4;
  do {
    *(uint *)(param_1 + 0x70) = uVar4;
    bVar1 = *(byte *)(param_1 + 0xa0);
    uVar4 = (uint)bVar1;
    uVar5 = uVar6 + 7 & 0xfffffff8;
    if (uVar4 < 8) {
      unaff_r5 = uVar5 * uVar4;
    }
    *(undefined1 *)(param_1 + 0xa4) = 0;
    if (uVar4 < 8) {
      uVar5 = unaff_r5 >> 3;
    }
    else {
      uVar5 = (bVar1 >> 3) * uVar5;
    }
    *(byte *)(param_1 + 0xa3) = bVar1;
    unaff_r5 = uVar5 + (uVar4 + 7 >> 3) + 0x31;
    if (*(uint *)(param_1 + 0xe4) < unaff_r5) {
      FUN_0cb26c98(param_1,*(undefined4 *)(param_1 + 200));
      FUN_0cb26c98(param_1,*(undefined4 *)(param_1 + 0xf4));
      if (*(char *)(param_1 + 0x9a) == '\0') {
        uVar2 = FUN_0cb26c64(param_1,unaff_r5);
      }
      else {
        uVar2 = FUN_0cb26c78();
      }
      *(undefined4 *)(param_1 + 200) = uVar2;
      iVar3 = FUN_0cb26c64(param_1,unaff_r5);
      *(int *)(param_1 + 0xf4) = iVar3;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 200) + 0x1f;
      *(int *)(param_1 + 0x7c) = iVar3 + 0x1f;
      *(uint *)(param_1 + 0xe4) = unaff_r5;
    }
    uVar5 = *(uint *)(param_1 + 0x6c);
    uVar4 = uVar5 + 1;
    if (uVar4 != 0) {
      func_0x0cbbb510(*(undefined4 *)(param_1 + 0x7c),0,uVar5 + 1);
      if (*(int *)(param_1 + 0xe8) != 0) {
        *(undefined4 *)(param_1 + 0xe8) = 0;
        *(undefined4 *)(param_1 + 0xec) = 0;
        FUN_0cb26c98(param_1);
      }
      uVar6 = *(uint *)(param_1 + 0x20);
      uVar4 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
      uVar5 = uVar4;
      if (uVar6 != 0) {
        uVar5 = 4;
        auStack_50[0] = uVar4;
        FUN_0cb26c00(auStack_50,0x40,4,0x2ce1b9ce);
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
      uVar4 = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      if ((*(uint *)(param_1 + 0x18) & 2) == 0) {
        uVar4 = 0x38;
        uVar5 = 0x2ce1b7ad;
        iVar3 = FUN_0c28d238(param_1 + 0x24);
        if (iVar3 == 0) {
          *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 2;
LAB_0cb279ec:
          *(undefined4 *)(param_1 + 0x20) = 0x49444154;
          *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x40;
          return;
        }
      }
      else {
        iVar3 = FUN_0c28d124(param_1 + 0x24,0);
        if (iVar3 == 0) goto LAB_0cb279ec;
      }
      FUN_0cb26b04(param_1,iVar3);
    }
    iVar3 = FUN_0cb26bec(param_1);
LAB_0cb2798c:
    *(uint *)(iVar3 + 100) = uVar5;
    uVar6 = uVar4;
  } while( true );
}


