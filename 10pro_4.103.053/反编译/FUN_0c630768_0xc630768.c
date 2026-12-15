// FUN_0c630768 @ 0xc630768  (thumb)

void FUN_0c630768(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_0c62edec();
  if (iVar2 != 1) {
    FUN_0ca4ef40(4,0,0x2cc4f6f8,0x2cc4e0d8,0x2cdc7f84);
    return;
  }
  if (iRam201066f4 == 0) {
    FUN_0ca4ef40(4,0,0x2cc4f5e8,0x2cc4e0d8,0x2cdc7f84);
    return;
  }
  puVar3 = (undefined4 *)func_0x0c595db0(param_2);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc4f718,0x2cc4e0d8,0x2cdc7f84);
    return;
  }
  uVar5 = *puVar3;
  uVar6 = puVar3[1];
  if (iRam201066f4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4f5e8,0x2cc4e0d8,0x2cdc7f6c);
LAB_0c63087e:
    uVar1 = *(undefined1 *)(puVar3 + 2);
    if (iRam201066f4 != 0) {
      cVar4 = *(char *)(iRam201066f4 + 0x14);
      goto LAB_0c6307c8;
    }
    FUN_0ca4ef40(3,0,0x2cc4f5e8,0x2cc4e0d8,0x2cdc7f50);
LAB_0c63086c:
    uVar1 = *(undefined1 *)((int)puVar3 + 9);
    if (iRam201066f4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4f5e8,0x2cc4e0d8,0x2cdc7f34);
      iVar2 = iRam201066f4;
      goto LAB_0c630820;
    }
    cVar4 = *(char *)(iRam201066f4 + 0x14);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc4f734,0x2cc4e0d8,0x2cdc7f6c,*(undefined1 *)(iRam201066f4 + 0x14),uVar5,
                 uVar6,1);
    iVar2 = iRam201066f4;
    cVar4 = *(char *)(iRam201066f4 + 0x14);
    if (cVar4 == '\0') {
      *(undefined4 *)(iRam201066f4 + 0x30) = uVar5;
      *(undefined4 *)(iVar2 + 0x34) = uVar6;
      FUN_0c630218();
      goto LAB_0c63087e;
    }
    *(undefined4 *)(iRam201066f4 + 0x20) = uVar5;
    *(undefined4 *)(iVar2 + 0x24) = uVar6;
    *(undefined1 *)(iVar2 + 0x18) = 1;
    uVar1 = *(undefined1 *)(puVar3 + 2);
LAB_0c6307c8:
    FUN_0ca4ef40(6,0,0x2cc4f760,0x2cc4e0d8,0x2cdc7f50,cVar4,uVar1,1);
    iVar2 = iRam201066f4;
    cVar4 = *(char *)(iRam201066f4 + 0x14);
    if (cVar4 == '\0') {
      *(undefined1 *)(iRam201066f4 + 0x38) = uVar1;
      FUN_0c63055c();
      goto LAB_0c63086c;
    }
    *(undefined1 *)(iRam201066f4 + 0x28) = 1;
    *(undefined1 *)(iVar2 + 0x29) = uVar1;
    uVar1 = *(undefined1 *)((int)puVar3 + 9);
  }
  FUN_0ca4ef40(6,0,0x2cc4f78c,0x2cc4e0d8,0x2cdc7f34,cVar4,uVar1,1);
  iVar2 = iRam201066f4;
  if (*(char *)(iRam201066f4 + 0x14) == '\0') {
    *(undefined1 *)(iRam201066f4 + 0x39) = uVar1;
    FUN_0c63055c();
    iVar2 = iRam201066f4;
  }
  else {
    *(undefined1 *)(iRam201066f4 + 0x2a) = 1;
    *(undefined1 *)(iVar2 + 0x2b) = uVar1;
  }
LAB_0c630820:
  *(undefined1 *)(iVar2 + 0x3a) = *(undefined1 *)((int)puVar3 + 10);
  return;
}


