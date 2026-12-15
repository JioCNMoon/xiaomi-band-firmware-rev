// FUN_0c7459ac @ 0xc7459ac  (thumb)

void FUN_0c7459ac(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_9c [4];
  undefined4 uStack_98;
  undefined *puStack_88;
  undefined1 auStack_7c [64];
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  
  iVar1 = func_0x0c597408();
  if (iVar1 == 0) {
    if (iRam2010d00c == 0) {
      uVar2 = 0x2cdd9a3c;
    }
    else {
      if ((*(int *)(iRam2010d00c + 0xc) != 0) && (*(int *)(iRam2010d00c + 0x10) != 0)) {
        (**(code **)(*(int *)(iRam2010d00c + 0xc) + 0xc))();
        iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d00c + 0x10));
        if (iVar1 != 0) {
          func_0x0c596e18(auStack_3c,0,0x2c);
          uStack_38 = 0xd;
          uStack_36 = 0x16;
          (*pcRam200eae94)(auStack_3c);
          return;
        }
      }
      FUN_0c5f7a48(*(undefined4 *)(*(int *)(iRam2010d00c + 8) + 8),0);
      if (iRam2010d00c != 0) {
        uVar2 = (**(code **)(*(int *)(iRam2010d00c + 0xc) + 0xb0))();
        func_0x0c596e18(auStack_7c,0,100);
        uVar3 = FUN_0c5f91d0(*(undefined4 *)(iRam2010d00c + 4),0x200e0908);
        func_0x0c596e18(auStack_9c,0,0x20);
        uStack_98 = 0xc74599d;
        puStack_88 = &UNK_0c745abd;
        uVar4 = FUN_0ca41990(0x2cc861b8,0x2cc86194,uVar2);
        FUN_0ca46938(auStack_7c,100,uVar4,uVar2);
        FUN_0c5f9294(uVar3,1,0,auStack_7c,0,auStack_9c,2);
        return;
      }
      uVar2 = 0x2cdd9a1c;
    }
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,uVar2,0x2cc87264,0x2cc52434);
  }
  return;
}


