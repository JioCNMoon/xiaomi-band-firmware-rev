// FUN_0c688c48 @ 0xc688c48  (thumb)

void FUN_0c688c48(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_158 [80];
  undefined1 auStack_108 [80];
  undefined1 auStack_b8 [80];
  undefined1 auStack_68 [40];
  int iStack_40;
  
  if ((iRam201081d4 == 0) || (*(int *)(iRam201081d4 + 0x48) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc612a8,0x2cc606bc,0x2cdce0d0);
    return;
  }
  (**(code **)(*(int *)(iRam201081d4 + 0x48) + 0x44))();
  pcVar1 = (char *)func_0x0c595db0();
  FUN_0c895e70(uRam201081cc,1);
  FUN_0c895e30(uRam201081cc,1);
  FUN_0c687340(auStack_158);
  FUN_0c687ca8(auStack_108);
  FUN_0c6879a4(auStack_b8);
  FUN_0c685fe8(auStack_68);
  iVar3 = iRam201081d4;
  *(undefined4 *)(iRam201081d4 + 0x2c) = 0;
  *(undefined4 *)(iVar3 + 0x30) = 0;
  *(undefined4 *)(iVar3 + 0x34) = 0;
  *(undefined4 *)(iVar3 + 0x38) = 0;
  *(undefined4 *)(iVar3 + 0x3c) = 0;
  *(undefined4 *)(iVar3 + 0x40) = 0;
  *(undefined4 *)(iVar3 + 0x44) = 0;
  uVar2 = FUN_0c894748(uRam201081cc,auStack_158);
  *(undefined4 *)(iVar3 + 0x34) = uVar2;
  iVar3 = iRam201081d4;
  uVar2 = FUN_0c894748(uRam201081cc,auStack_108);
  *(undefined4 *)(iVar3 + 0x2c) = uVar2;
  iVar3 = iRam201081d4;
  if (*pcVar1 == '\x01') {
    (**(code **)(*(int *)(iRam201081d4 + 0x48) + 0x4c))();
    puVar4 = (undefined4 *)func_0x0c595db0();
    iVar3 = iRam201081d4;
    if (puVar4 == (undefined4 *)0x0) {
      *(undefined4 *)(iRam201081d4 + 0x18) = 0;
      uVar2 = 0;
    }
    else {
      *(undefined4 *)(iRam201081d4 + 0x18) = puVar4[1];
      uVar2 = *puVar4;
    }
    *(undefined4 *)(iVar3 + 0x1c) = uVar2;
    FUN_0ca4ef40(6,0,0x2cc612d0,0x2cc606bc,0x2cdce0d0,uVar2);
    iVar3 = iRam201081d4;
    if (0 < *(int *)(iRam201081d4 + 0x1c)) {
      iVar5 = 0;
      do {
        iStack_40 = iVar5;
        uVar2 = FUN_0c894748(uRam201081cc,auStack_68);
        *(undefined4 *)(iVar3 + iVar5 * 4 + 0x38) = uVar2;
        iVar3 = iRam201081d4;
        iVar5 = iVar5 + 1;
        *(int *)(iRam201081d4 + 0x44) = *(int *)(iRam201081d4 + 0x44) + 1;
        if (*(int *)(iVar3 + 0x1c) <= iVar5) break;
      } while (iVar5 != 3);
    }
  }
  uVar2 = FUN_0c894748(uRam201081cc,auStack_b8);
  iVar5 = iRam201081d4;
  *(undefined4 *)(iVar3 + 0x30) = uVar2;
  *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar5 + 0x2c);
  func_0x0c595e50(uRam201081cc,0xc688b29,0);
  FUN_0c894cf0(uRam201081cc);
  iVar3 = FUN_0c895424(uRam201081cc);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5a980,0x2cc606bc,0x2cdce0a4);
    return;
  }
  FUN_0c885e8c(iVar3,1);
  FUN_0c88626c(iVar3,5);
  FUN_0c886488(iVar3,1);
  FUN_0c886028(iVar3,0);
  func_0x0c597290(iVar3,8,0xfffffffc,0);
  return;
}


