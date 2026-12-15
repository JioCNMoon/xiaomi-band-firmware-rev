// FUN_0c5cf814 @ 0xc5cf814  (thumb)

void FUN_0c5cf814(int param_1)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  char cVar8;
  undefined4 *puVar9;
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 uStack_4;
  
  iVar4 = iRam20104d6c;
  bVar3 = bRam201041cc;
  cVar8 = cRam201041cb;
  puStack_24 = (undefined4 *)(uint)bRam201041cc;
  FUN_0ca4ef40(6,0,0x2cc3c55c,0x2cc30850,cRam201041cb);
  bVar1 = 2 < param_1 - 3U;
  if (bVar1) {
    uStack_20 = 0;
  }
  else {
    uStack_20 = param_1 - 2U & 0xff;
  }
  puStack_24 = (undefined4 *)(uint)!bVar1;
  *(bool *)(iVar4 + 0x72) = !bVar1;
  *(char *)(iVar4 + 0x73) = (char)uStack_20;
  FUN_0ca4ef40(6,0,0x2cc3c574,0x2cc30850,param_1);
  cVar2 = *(char *)(iVar4 + 0x72);
  if (cVar8 == '\0' && bVar3 == 0) {
    if (cVar2 == '\x01') {
      uVar5 = 0x2cc3c598;
      goto LAB_0c5cf928;
    }
  }
  else if (cVar2 == '\x01') {
    if (*(char *)(iVar4 + 0x74) == '\0') {
      cVar8 = *(char *)(iVar4 + 0x73);
      if (cVar8 == '\x02') {
        FUN_0c54f0a8(iVar4,uRam2cdbc564,0x19,400000,2);
        cVar8 = *(char *)(iVar4 + 0x73);
        *(undefined2 *)(iVar4 + 0x74) = 0x201;
      }
      else if (cVar8 == '\x03') {
        FUN_0c54f0a8(iVar4,uRam2cdbc564,0x19,1,0);
        cVar8 = *(char *)(iVar4 + 0x73);
        *(undefined2 *)(iVar4 + 0x74) = 0x301;
      }
      else if (cVar8 == '\x01') {
        FUN_0c54f0a8(iVar4,uRam2cdbc564,0x19,400000,0);
        cVar8 = *(char *)(iVar4 + 0x73);
        *(undefined2 *)(iVar4 + 0x74) = 0x101;
      }
      FUN_0ca4ef40(6,0,0x2cc3c5b0,0x2cc30850,cVar8);
      return;
    }
    if (*(char *)(iVar4 + 0x74) != '\x01') {
      return;
    }
    puVar7 = (undefined4 *)(uint)*(byte *)(iVar4 + 0x75);
    puVar9 = (undefined4 *)(uint)*(byte *)(iVar4 + 0x73);
    if (puVar7 == puVar9) {
      return;
    }
    if (puVar7 == (undefined4 *)0x2) {
      uVar5 = 2;
    }
    else if (puVar7 == (undefined4 *)0x3) {
      uVar5 = 1;
    }
    else {
      if (puVar7 != (undefined4 *)0x1) goto LAB_0c5cf8ca;
      uVar5 = 0;
    }
    FUN_0c54f124(iVar4,uRam2cdbc564,0x19,uVar5);
    puVar7 = (undefined4 *)0x0;
    puVar9 = (undefined4 *)(uint)*(byte *)(iVar4 + 0x73);
    *(undefined2 *)(iVar4 + 0x74) = 0;
LAB_0c5cf8ca:
    if (puVar9 == (undefined4 *)0x2) {
      FUN_0c54f0a8(iVar4,uRam2cdbc564,0x19,400000,2);
      puVar7 = (undefined4 *)0x2;
      puVar9 = (undefined4 *)(uint)*(byte *)(iVar4 + 0x73);
      *(undefined2 *)(iVar4 + 0x74) = 0x201;
    }
    else if (puVar9 == (undefined4 *)0x3) {
      FUN_0c54f0a8(iVar4,uRam2cdbc564,0x19,1,0);
      puVar7 = (undefined4 *)0x3;
      puVar9 = (undefined4 *)(uint)*(byte *)(iVar4 + 0x73);
      *(undefined2 *)(iVar4 + 0x74) = 0x301;
    }
    else if (puVar9 == (undefined4 *)0x1) {
      FUN_0c54f0a8(iVar4,uRam2cdbc564,0x19,400000,0);
      puVar7 = (undefined4 *)0x1;
      puVar9 = (undefined4 *)(uint)*(byte *)(iVar4 + 0x73);
      *(undefined2 *)(iVar4 + 0x74) = 0x101;
    }
    puStack_24 = puVar9;
    FUN_0ca4ef40(6,0,0x2cc3c5d8,0x2cc30850,puVar7);
    return;
  }
  if ((cVar2 != '\0') || (*(char *)(iVar4 + 0x74) != '\x01')) {
    return;
  }
  cVar8 = *(char *)(iVar4 + 0x75);
  if (cVar8 == '\x02') {
    uVar6 = 2;
LAB_0c5cf912:
    FUN_0c54f124(iVar4,uRam2cdbc564,0x19,uVar6);
    *(undefined2 *)(iVar4 + 0x74) = 0;
  }
  else {
    if (cVar8 == '\x03') {
      uVar6 = 1;
      goto LAB_0c5cf912;
    }
    if (cVar8 == '\x01') {
      uVar6 = 0;
      goto LAB_0c5cf912;
    }
  }
  uVar5 = 0x2cc3c5c8;
LAB_0c5cf928:
  uStack_4 = 0x2cc30850;
  iVar4 = FUN_0ca4efc4();
  if (iVar4 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(6,0,uVar5,&puStack_24);
  }
  return;
}


