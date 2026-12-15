// FUN_0c9a0560 @ 0xc9a0560  (thumb)

void FUN_0c9a0560(undefined2 *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  char cVar7;
  undefined4 uStack_9c;
  undefined1 auStack_94 [28];
  ushort uStack_78;
  char cStack_76;
  undefined1 uStack_75;
  undefined1 auStack_74 [3];
  undefined1 uStack_71;
  undefined1 auStack_70 [12];
  undefined1 uStack_64;
  
  iVar5 = *(int *)(param_1 + 4);
  func_0x0cbbb510(&uStack_78,0,0x50);
  cVar7 = cRam2011eb44;
  if (cRam2011eb46 != '\0') {
    cRam2011eb46 = cRam2011eb46 + -1;
  }
  cVar1 = *(char *)(iVar5 + 1);
  if (((cVar1 != -0x40) && (cVar1 != '\x01')) && (cVar1 != '\x10')) {
    return;
  }
  if (cRam2011eb44 == '\0') {
    uVar4 = (uint)bRam2011eb47;
    if (2 < uVar4) {
      if (cRam2011eb46 != '\0') {
        return;
      }
      cRam2011eb44 = '\x01';
      if (uVar4 != bRam200ec1e0) {
        cRam2011eb44 = 1;
        return;
      }
LAB_0c9a0788:
      if (cRam2011eb26 == '\0') {
        return;
      }
      FUN_0c9a7d2c(0x2011eb10);
      *param_1 = 0x218;
      FUN_0c9a1be8(param_1);
      return;
    }
    bRam2011eb47 = bRam2011eb47 + 1;
    iVar3 = uVar4 * 0x3c + 0x2011ea04;
    if (cRam2011eb46 == '\0') {
      cRam2011eb44 = '\x01';
      uStack_9c = 1;
    }
    else {
      uStack_9c = 0;
    }
  }
  else {
    if (cRam2011eb44 != '\x01') {
      return;
    }
    iVar3 = FUN_0c9a1dd0();
    if (iVar3 == 0) {
      iVar3 = FUN_0c9a1dd0(0xff);
      if (iVar3 == 0) {
        if (bRam2011eb47 != bRam200ec1e0) {
          return;
        }
        if (cRam2011eb44 != '\x01') {
          return;
        }
        goto LAB_0c9a0788;
      }
    }
    else if (-1 < *(char *)(iVar3 + 0x2f)) {
      if ((*(byte *)(iVar3 + 0x1a) == 0) || ((*(byte *)(iVar3 + 0x1a) & 0xf0) == 0x90)) {
        FUN_0c9a96f0(*(undefined1 *)(iVar3 + 0x18),3);
        FUN_0c9a8d00(*(undefined1 *)(iVar3 + 0x18),1);
      }
      cVar7 = '\0';
      uStack_9c = 0;
      goto LAB_0c9a05dc;
    }
    uStack_9c = 0;
    bRam2011eb47 = bRam2011eb47 + 1;
  }
LAB_0c9a05dc:
  *(undefined1 *)(iVar3 + 0x18) = *(undefined1 *)(iVar5 + 1);
  *(undefined1 *)(iVar3 + 0x19) = *(undefined1 *)(iVar5 + 2);
  *(undefined1 *)(iVar3 + 0x2d) = *(undefined1 *)(iVar5 + 3);
  func_0x0cbbb388(iVar3 + 0x1c,iVar5 + 4);
  bVar2 = *(byte *)(iVar5 + 7);
  *(byte *)(iVar3 + 0x2e) = bVar2;
  func_0x0cbbb388(iVar3 + 0x20,iVar5 + 8,(uint)bVar2 * 0xc);
  *(undefined1 *)(iVar3 + 0x2c) = *(undefined1 *)(iVar5 + 0x14);
  if ((iRam2011eb38 == 0) && (cVar7 == '\x01')) {
    iVar5 = FUN_0c99fc5c();
    if ((iVar5 != 0) && (*(char *)(iVar3 + 0x19) != '\x02')) {
      uStack_75 = *(undefined1 *)(iVar3 + 0x2d);
      uStack_78 = *(byte *)(iVar3 + 0x18) | 0x400;
      uStack_71 = *(undefined1 *)(iVar3 + 0x2e);
      cStack_76 = *(char *)(iVar3 + 0x19);
      func_0x0cbbb388(auStack_74,iVar3 + 0x1c);
      func_0x0cbbb388(auStack_70,iVar3 + 0x20,(uint)*(byte *)(iVar3 + 0x2e) * 0xc);
      puVar6 = (undefined4 *)0x2011eb28;
      uStack_64 = *(undefined1 *)(iVar3 + 0x2c);
      do {
        puVar6 = puVar6 + 1;
        if ((code *)*puVar6 != (code *)0x0) {
          (*(code *)*puVar6)(0xd,&uStack_78);
        }
      } while (puVar6 != (undefined4 *)0x2011eb34);
    }
  }
  else {
    FUN_0c9a0390(uStack_9c);
  }
  if (*(char *)(iVar3 + 0x2f) < '\0') {
    *(byte *)(iVar3 + 0x2f) = *(byte *)(iVar3 + 0x2f) & 0x7f;
    if (pcRam2011eb40 != (code *)0x0) {
      (*pcRam2011eb40)(2);
    }
    iVar5 = FUN_0c99fc5c();
    if (iVar5 != 0) {
      FUN_0c99ffa8(auStack_94);
      puVar6 = (undefined4 *)0x2011eb28;
      do {
        puVar6 = puVar6 + 1;
        if ((code *)*puVar6 != (code *)0x0) {
          (*(code *)*puVar6)(0xf,auStack_94);
        }
      } while (puVar6 != (undefined4 *)0x2011eb34);
    }
  }
  if (((bRam2011eb47 == bRam200ec1e0) && (cRam2011eb44 == '\x01')) && (cRam2011eb26 != '\0')) {
    FUN_0c9a7d2c(0x2011eb10);
    *param_1 = 0x218;
    FUN_0c9a1be8(param_1);
  }
  if ((cRam2011eb54 == '\x02') && (*(char *)(iVar3 + 0x19) != '\0')) {
    FUN_0c9a7d2c(0x2011ebb4);
    FUN_0c9a7d0c(0x2011ebb4,0x514,0x96);
  }
  return;
}


