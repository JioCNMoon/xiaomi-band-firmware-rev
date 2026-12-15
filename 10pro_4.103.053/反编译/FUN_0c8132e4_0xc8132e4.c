// FUN_0c8132e4 @ 0xc8132e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8132e4(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x28) == 0) {
    return;
  }
  bVar1 = func_0x0c596428(param_2);
  uVar3 = (uint)bVar1;
  if (uVar3 < 3) {
    if (uVar3 == 0) goto LAB_0c813300;
    if (*(int *)(iVar2 + 0x20) != 0) {
      func_0x0c596cf0(*(int *)(iVar2 + 0x20),1);
    }
    if (*(int *)(iVar2 + 0x24) != 0) {
      func_0x0c596cf0(*(int *)(iVar2 + 0x24),1);
    }
    iVar2 = *(int *)(iVar2 + 0x28);
  }
  else {
    if (1 < uVar3 - 3) goto LAB_0c81331a;
LAB_0c813300:
    func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x28),1);
    func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x20),1);
    iVar2 = *(int *)(iVar2 + 0x24);
  }
  if (iVar2 != 0) {
    func_0x0c5964b8(iVar2,1);
  }
LAB_0c81331a:
  FUN_0ca4ef40(6,0,0x2ccad240,0x2ccac298,_FUN_0c813354,uVar3);
  return;
}


