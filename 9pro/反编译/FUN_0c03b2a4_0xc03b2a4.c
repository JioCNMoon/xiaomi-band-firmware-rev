// FUN_0c03b2a4 @ 0xc03b2a4  (thumb)

int FUN_0c03b2a4(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  iVar1 = param_1;
  if (param_1 == 0) {
    iVar1 = FUN_0c064b8a(0x2c5d8c9c,0x40,0);
  }
  uVar2 = (uint)*(byte *)(iVar1 + 0xd);
  do {
    bVar3 = uVar2 == 0;
    uVar2 = uVar2 - 1;
    if (bVar3) {
      return 0;
    }
    iVar1 = (*param_2)(*(undefined4 *)(*(int *)(param_1 + 0x10) + uVar2 * 4),param_3);
  } while (iVar1 == 0);
  return iVar1;
}


