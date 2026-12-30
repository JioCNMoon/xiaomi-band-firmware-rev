// FUN_0c3bf8b4 @ 0xc3bf8b4  (thumb)

void FUN_0c3bf8b4(int param_1,uint *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  iVar7 = *(int *)(param_1 + 0x54);
  if (iVar7 == 0) {
    return;
  }
  uStack_68 = 0;
  func_0x0c4349c0(auStack_64,0,0x3c);
  uVar9 = *param_2;
  uVar10 = param_2[1];
  uVar6 = param_2[2];
  bVar1 = *(byte *)(param_1 + 0x58);
  uVar2 = (uint)bVar1;
  if (uVar6 < 0xc) {
    uVar8 = param_1 + 0x5c;
  }
  else {
    uVar8 = param_1 + 0x9c;
  }
  if ((bVar1 & 1) != 0) {
    if (uVar6 == 0) {
      uVar6 = 0xc;
    }
    else if (0xc < (int)uVar6) {
      uVar6 = uVar6 - 0xc;
    }
  }
  uVar3 = 0;
  iVar4 = 0;
  uStack_74 = 0;
  puStack_70 = (undefined4 *)0x0;
  uStack_6c = 0;
  do {
    if (((bVar1 & 6) != 0) && ((uVar2 << 0x1d) >> 0x1e == uVar3)) {
      (&uStack_74)[iVar4] = uVar6;
      iVar4 = iVar4 + 1;
      if (uVar6 != *(byte *)(param_1 + 0x59)) {
        param_3 = 1;
      }
    }
    if (((bVar1 & 0x18) != 0) && ((uVar2 << 0x1b) >> 0x1e == uVar3)) {
      (&uStack_74)[iVar4] = uVar10;
      iVar4 = iVar4 + 1;
      if (*(byte *)(param_1 + 0x5a) != uVar10) {
        param_3 = 1;
      }
    }
    if (((bVar1 & 0x60) != 0) && ((uVar2 << 0x19) >> 0x1e == uVar3)) {
      (&uStack_74)[iVar4] = uVar9;
      iVar4 = iVar4 + 1;
      if (uVar9 != *(byte *)(param_1 + 0x5b)) {
        param_3 = 1;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 4);
  if (param_3 == 0) goto LAB_0c3bf9dc;
  if (iVar4 == 2) {
    uVar2 = uStack_74;
    puVar5 = puStack_70;
    if ((*(char *)(param_1 + 0x11c) != '\0') && ((bVar1 & 1) != 0)) {
      FUN_0c068300(&uStack_68,iVar7,uStack_74,puStack_70);
      goto LAB_0c3bf9c0;
    }
  }
  else {
    if (iVar4 == 3) {
      if ((*(char *)(param_1 + 0x11c) == '\0') || ((bVar1 & 1) == 0)) {
        check_support_language(param_1,iVar7,uStack_74,puStack_70,uStack_6c);
        goto LAB_0c3bf9dc;
      }
      FUN_0c068300(&uStack_68,iVar7,uStack_74,puStack_70,uStack_6c);
    }
    else {
      if (iVar4 != 1) goto LAB_0c3bf9dc;
      if ((*(char *)(param_1 + 0x11c) == '\0') || ((bVar1 & 1) == 0)) {
        check_support_language(param_1,iVar7,uStack_74);
        goto LAB_0c3bf9dc;
      }
      FUN_0c068300(&uStack_68);
    }
LAB_0c3bf9c0:
    iVar7 = param_1 + 0xdc;
    uVar2 = uVar8;
    puVar5 = &uStack_68;
  }
  check_support_language(param_1,iVar7,uVar2,puVar5);
LAB_0c3bf9dc:
  *(char *)(param_1 + 0x59) = (char)uVar6;
  *(char *)(param_1 + 0x5a) = (char)uVar10;
  *(char *)(param_1 + 0x5b) = (char)uVar9;
  return;
}


