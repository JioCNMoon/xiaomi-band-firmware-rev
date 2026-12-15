// FUN_0c80fc48 @ 0xc80fc48  (thumb)

void FUN_0c80fc48(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = iRam201143f0;
  if (iRam201143f0 != 0) {
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_14 = 0;
    uStack_18 = 0x2cc7fbd4;
    FUN_0c8fb0e8(&uStack_24);
    if (*(uint *)(iVar1 + 0xbc) == 0 &&
        (uint)(5 < *(uint *)(iVar1 + 0xb8)) <= *(uint *)(iVar1 + 0xbc)) {
      iVar2 = *(int *)(iVar1 + 0x6c);
    }
    else {
      FUN_0c8edbd8();
      iVar2 = *(int *)(iVar1 + 0x6c);
      *(undefined4 *)(iVar1 + 0xb8) = 5;
      *(undefined4 *)(iVar1 + 0xbc) = 0;
    }
    if (iVar2 != 0) {
      func_0x0c595ea0();
    }
    FUN_0c80fbc8(iVar1 + 0x68);
    FUN_0c810b3c();
    *(undefined1 *)(iVar1 + 0x68) = 0;
    *(undefined4 *)(iVar1 + 0xb4) = 0;
    *(undefined8 *)(iVar1 + 0x70) = 0;
    FUN_0ca4ef40(6,0,0x2ccac590,0x2ccac298,0x2cdeb144,*(undefined4 *)(iVar1 + 0x7c),
                 *(undefined4 *)(iVar1 + 0x80));
  }
  return;
}


