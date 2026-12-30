// FUN_0c08ceb8 @ 0xc08ceb8  (thumb)

int FUN_0c08ceb8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puStack_24;
  int iStack_20;
  int iStack_1c;
  
  if ((*(int *)(param_1 + 4) == 2) && (iVar3 = *(int *)(param_1 + 0xc), iVar3 != 0)) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar3 + 0x48);
    piVar4 = (int *)**(undefined4 **)(iVar3 + 0x20);
    if (*(int *)(iVar3 + 0x18) != 0 || *(int *)(iVar3 + 0x1c) != 0) {
      iStack_20 = *(int *)(iVar3 + 0x18);
      iStack_1c = *(int *)(iVar3 + 0x1c);
      do {
        puVar2 = (undefined4 *)*piVar4;
        iVar1 = (*(code *)puVar2[2])(*puVar2,puVar2,iStack_20,iStack_1c,&puStack_24);
        puVar2 = puStack_24;
        if (iVar1 != 0) {
          return iVar1;
        }
        FUN_0c08b62c(*puStack_24,&iStack_20);
        iVar1 = FUN_0c08b5ec(piVar4,puVar2);
        if (iVar1 != 0) {
          return iVar1;
        }
        (**(code **)(*piVar4 + 0x28))(puStack_24);
      } while (iStack_20 != 0 || iStack_1c != 0);
    }
    iVar3 = FUN_0c08c402(iVar3);
  }
  else {
    iVar3 = -9;
  }
  return iVar3;
}


