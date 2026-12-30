// FUN_0c664110 @ 0xc664110  (thumb)

void FUN_0c664110(undefined2 *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  char cVar8;
  undefined1 auStack_94 [28];
  ushort uStack_78;
  char cStack_76;
  undefined1 uStack_75;
  undefined1 auStack_74 [3];
  undefined1 uStack_71;
  undefined1 auStack_70 [12];
  undefined1 uStack_64;
  
  iVar5 = *(int *)(param_1 + 4);
  func_0x0c4c8980(&uStack_78,0,0x50);
  cVar8 = cRam20127fd8;
  if (cRam20127fda != '\0') {
    cRam20127fda = cRam20127fda + -1;
  }
  cVar1 = *(char *)(iVar5 + 1);
  if (((cVar1 != -0x40) && (cVar1 != '\x01')) && (cVar1 != '\x10')) {
    return;
  }
  if (cRam20127fd8 == '\0') {
    uVar4 = (uint)bRam20127fdb;
    if (2 < uVar4) {
      if (cRam20127fda != '\0') {
        return;
      }
      cRam20127fd8 = '\x01';
      if (uVar4 != bRam200e09bc) {
        cRam20127fd8 = 1;
        return;
      }
LAB_0c6642f8:
      if (cRam20127fba == '\0') {
        return;
      }
      battery_touch_palm(0x20127fa4);
      *param_1 = 0x218;
      FUN_0c66579c(param_1);
      return;
    }
    bRam20127fdb = bRam20127fdb + 1;
    iVar3 = uVar4 * 0x3c + 0x20127e98;
    if (cRam20127fda == '\0') {
      uVar7 = 1;
      cRam20127fd8 = '\x01';
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    if (cRam20127fd8 != '\x01') {
      return;
    }
    iVar3 = FUN_0c66597c();
    if (iVar3 == 0) {
      iVar3 = FUN_0c66597c(0xff);
      if (iVar3 == 0) {
        if (bRam20127fdb != bRam200e09bc) {
          return;
        }
        if (cRam20127fd8 != '\x01') {
          return;
        }
        goto LAB_0c6642f8;
      }
    }
    else if (-1 < *(char *)(iVar3 + 0x2f)) {
      if ((*(byte *)(iVar3 + 0x1a) == 0) || ((*(byte *)(iVar3 + 0x1a) & 0xf0) == 0x90)) {
        FUN_0c66cfa4(*(undefined1 *)(iVar3 + 0x18),3);
        FUN_0c66c604(*(undefined1 *)(iVar3 + 0x18),1);
      }
      cVar8 = '\0';
      uVar7 = 0;
      goto LAB_0c66418a;
    }
    uVar7 = 0;
    bRam20127fdb = bRam20127fdb + 1;
  }
LAB_0c66418a:
  *(undefined1 *)(iVar3 + 0x18) = *(undefined1 *)(iVar5 + 1);
  *(undefined1 *)(iVar3 + 0x19) = *(undefined1 *)(iVar5 + 2);
  *(undefined1 *)(iVar3 + 0x2d) = *(undefined1 *)(iVar5 + 3);
  func_0x0c4c8db0(iVar3 + 0x1c,iVar5 + 4);
  bVar2 = *(byte *)(iVar5 + 7);
  *(byte *)(iVar3 + 0x2e) = bVar2;
  func_0x0c4c8db0(iVar3 + 0x20,iVar5 + 8,(uint)bVar2 * 0xc);
  *(undefined1 *)(iVar3 + 0x2c) = *(undefined1 *)(iVar5 + 0x14);
  if ((iRam20127fcc == 0) && (cVar8 == '\x01')) {
    iVar5 = FUN_0c6637e0();
    if ((iVar5 != 0) && (*(char *)(iVar3 + 0x19) != '\x02')) {
      uStack_75 = *(undefined1 *)(iVar3 + 0x2d);
      uStack_78 = *(byte *)(iVar3 + 0x18) | 0x400;
      uStack_71 = *(undefined1 *)(iVar3 + 0x2e);
      cStack_76 = *(char *)(iVar3 + 0x19);
      func_0x0c4c8db0(auStack_74,iVar3 + 0x1c);
      func_0x0c4c8db0(auStack_70,iVar3 + 0x20,(uint)*(byte *)(iVar3 + 0x2e) * 0xc);
      puVar6 = (undefined4 *)0x20127fbc;
      uStack_64 = *(undefined1 *)(iVar3 + 0x2c);
      do {
        puVar6 = puVar6 + 1;
        if ((code *)*puVar6 != (code *)0x0) {
          (*(code *)*puVar6)(0xd,&uStack_78);
        }
      } while (puVar6 != (undefined4 *)0x20127fc8);
    }
  }
  else {
    FUN_0c663f40(uVar7);
  }
  if (*(char *)(iVar3 + 0x2f) < '\0') {
    *(byte *)(iVar3 + 0x2f) = *(byte *)(iVar3 + 0x2f) & 0x7f;
    if (pcRam20127fd4 != (code *)0x0) {
      (*pcRam20127fd4)(2);
    }
    iVar5 = FUN_0c6637e0();
    if (iVar5 != 0) {
      FUN_0c663b5c(auStack_94);
      puVar6 = (undefined4 *)0x20127fbc;
      do {
        puVar6 = puVar6 + 1;
        if ((code *)*puVar6 != (code *)0x0) {
          (*(code *)*puVar6)(0xf,auStack_94);
        }
      } while (puVar6 != (undefined4 *)0x20127fc8);
    }
  }
  if (((bRam20127fdb == bRam200e09bc) && (cRam20127fd8 == '\x01')) && (cRam20127fba != '\0')) {
    battery_touch_palm(0x20127fa4);
    *param_1 = 0x218;
    FUN_0c66579c(param_1);
  }
  if ((cRam20127fe8 == '\x02') && (*(char *)(iVar3 + 0x19) != '\0')) {
    battery_touch_palm(0x20128048);
    FUN_0c66b680(0x20128048,0x514,0x96);
  }
  return;
}


