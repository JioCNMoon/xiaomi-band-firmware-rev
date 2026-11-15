//  @ 0xc3166b0  (thumb)

void FUN_0c3166b0(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  
  if (*param_2 != '\0') {
    iVar1 = FUN_0c30e1a8();
    if (iVar1 != 0) {
      FUN_0c313cf0();
      return;
    }
    goto LAB_0c316722;
  }
  iVar1 = FUN_0c315f9c(param_2 + 6,param_2[5],0x81);
  if ((param_2[4] == '\0') && (iVar4 = FUN_0c30e850(), iVar4 != 0)) {
    iVar2 = FUN_0c310aa0(param_1,iVar4,0xc2);
    if (iVar2 == 0) {
      iVar2 = FUN_0c31013c(param_1,iVar1);
      *(byte *)(iVar2 + 0x2a) = *(byte *)(iVar2 + 0x2a) | 3;
      *(undefined1 *)(iVar2 + 0x29) = 0x41;
    }
    else if (-1 < (int)((uint)*(byte *)(iVar2 + 0x29) << 0x19)) goto LAB_0c3166d2;
    *(int *)(iVar2 + 4) = iVar1;
    *(ushort *)(iVar1 + 0x50) = *(ushort *)(iVar1 + 0x50) | 0x100;
    FUN_0c310096(iVar2,2);
    *(ushort *)(iVar1 + 0x50) = *(ushort *)(iVar1 + 0x50) & 0xfeff;
    func_0x0c46a6f2(*piRam200d4e84 + 8,iVar4);
    func_0x0c070790(iVar4 + -8);
    func_0x0c46a6f2(*piRam200d4e84 + 0x10,iVar2);
    func_0x0c070790(iVar2 + -8);
  }
  else {
LAB_0c3166d2:
    iVar4 = 0;
  }
  iVar1 = FUN_0c310aa0(param_1,iVar1,0xc2);
  if (iVar1 == 0) {
    iVar1 = FUN_0c31013c(param_1);
    *(byte *)(iVar1 + 0x2a) = *(byte *)(iVar1 + 0x2a) | 8;
    if (iVar4 != 0) {
      *(char *)(iVar1 + 0x28) = *(char *)(iVar1 + 0x28) + '\x01';
    }
  }
  if (param_2[4] == '\0') {
    bVar3 = *(byte *)(iVar1 + 0x2a) & 0xf7 | 3;
  }
  else {
    bVar3 = *(byte *)(iVar1 + 0x2a) & 0xfc | 8;
  }
  *(byte *)(iVar1 + 0x2a) = bVar3;
  *(undefined2 *)(iVar1 + 8) = *(undefined2 *)(param_2 + 2);
  FUN_0c3151cc();
LAB_0c316722:
  FUN_0c314b34(param_1);
  return;
}


