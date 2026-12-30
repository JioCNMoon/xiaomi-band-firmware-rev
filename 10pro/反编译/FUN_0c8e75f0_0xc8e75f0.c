// FUN_0c8e75f0 @ 0xc8e75f0  (thumb)

void FUN_0c8e75f0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_a0 [4];
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined1 auStack_84 [28];
  int iStack_68;
  byte bStack_29;
  
  iVar1 = func_0x0ca004b0();
  iVar2 = func_0x0ca001a0(param_1);
  iVar2 = *(int *)(iVar2 + 0x2c8);
  uVar3 = func_0x0ca000d0(param_1);
  pcVar4 = (char *)func_0x0ca00ee8(iVar1);
  if (*pcVar4 == '\0') {
    if ((int)((uint)*(byte *)(iVar2 + 0x18) << 0x1f) < 0) {
      uVar8 = *(uint *)(iVar2 + 0x1c);
    }
    else {
      uVar8 = (uint)(*(byte *)(iVar2 + 0x18) >> 1);
    }
    if (uVar8 != 0) {
      func_0x0ca00b88(auStack_84);
      func_0x0ca007f8(iVar1,0x80000,auStack_84);
      bStack_29 = bStack_29 | 1;
      if ((int)((uint)*(byte *)(iVar2 + 0x18) << 0x1f) < 0) {
        iVar9 = *(int *)(iVar2 + 0x20);
      }
      else {
        iVar9 = iVar2 + 0x19;
      }
      iStack_98 = func_0x0ca00e08(iVar1,0,0x5a);
      func_0x0ca01158(auStack_a0,iVar9,iStack_98,0,0,0x1fffffff,0);
      uVar5 = func_0x0ca00b00(*(undefined4 *)(iVar2 + 8));
      iVar9 = func_0x0ca00e08(uVar5,0,0x12);
      iStack_98 = iVar9;
      iVar6 = func_0x0ca00e08(iVar1,0,0x10);
      iStack_98 = iVar6;
      iVar7 = func_0x0ca00e08(iVar1,0,0x30);
      iStack_8c = *(int *)(iVar1 + 0x28);
      iStack_98 = *(int *)(iVar1 + 0x1c);
      iStack_94 = *(int *)(iVar1 + 0x20);
      uStack_90 = *(undefined4 *)(iVar1 + 0x24);
      func_0x0ca011d8(&iStack_98,iVar7 + iVar9,
                      (iVar7 + iVar6 + ((iStack_8c - iStack_94) + 1) / 2) - iStack_9c / 2);
      if ((int)((uint)*(byte *)(iVar2 + 0x18) << 0x1f) < 0) {
        iStack_68 = *(int *)(iVar2 + 0x20);
      }
      else {
        iStack_68 = iVar2 + 0x19;
      }
      func_0x0ca007f0(uVar3,auStack_84,&iStack_98);
      return;
    }
  }
  return;
}


