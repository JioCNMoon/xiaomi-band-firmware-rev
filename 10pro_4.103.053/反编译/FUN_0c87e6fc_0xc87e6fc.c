// FUN_0c87e6fc @ 0xc87e6fc  (thumb)

void FUN_0c87e6fc(undefined4 param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_2 + 0x78) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_2 + 0x78) = 0;
  }
  iVar3 = *(int *)(param_2 + 0x68);
  *(byte *)(param_2 + 0x90) = *(byte *)(param_2 + 0x90) & 0xfe;
  if (iVar3 != 0) {
    uVar2 = (uint)*(ushort *)(param_2 + 100);
    if (uVar2 != 0) {
      uVar4 = 0;
      do {
        while (*(int *)(iVar3 + uVar4 * 0x2c) != 0) {
          FUN_0ca57f88();
          uVar4 = uVar4 + 1;
          uVar2 = (uint)*(ushort *)(param_2 + 100);
          iVar3 = *(int *)(param_2 + 0x68);
          if (uVar2 <= (uVar4 & 0xffff)) goto LAB_0c87e742;
        }
        uVar4 = uVar4 + 1;
      } while ((uVar4 & 0xffff) < uVar2);
    }
LAB_0c87e742:
    func_0x0c596b38(iVar3);
    *(undefined4 *)(param_2 + 0x68) = 0;
    *(undefined2 *)(param_2 + 100) = 0;
  }
  iVar3 = *(int *)(param_2 + 0x98);
  if (iVar3 != 0) {
    bVar1 = *(byte *)(iVar3 + 0x150);
    if ((bVar1 & 4) == 0) {
      func_0x0c596b38(*(undefined4 *)(iVar3 + 0x164));
      func_0x0c596b38(*(undefined4 *)(*(int *)(param_2 + 0x98) + 0x14c));
      func_0x0c596b38(*(undefined4 *)(param_2 + 0x98));
      *(uint *)(param_2 + 0x98) = bVar1 & 4;
    }
    else {
      *(undefined4 *)(iVar3 + 0x170) = 0;
    }
  }
  if (*(int *)(param_2 + 0x94) != 0) {
    func_0x0c595e08(*(int *)(param_2 + 0x94) + 0x154);
    func_0x0c596b38(*(undefined4 *)(*(int *)(param_2 + 0x94) + 0x164));
    func_0x0c596b38(*(undefined4 *)(*(int *)(param_2 + 0x94) + 0x14c));
    func_0x0c596b38(*(undefined4 *)(param_2 + 0x94));
    *(undefined4 *)(param_2 + 0x94) = 0;
  }
  return;
}


