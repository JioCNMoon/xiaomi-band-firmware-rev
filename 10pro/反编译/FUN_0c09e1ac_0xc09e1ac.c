// FUN_0c09e1ac @ 0xc09e1ac  (thumb)

void FUN_0c09e1ac(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  bVar1 = *(byte *)(param_1 + 0xd);
  if (bVar1 != param_2) {
    iVar2 = *(int *)(param_1 + 0x28);
    *(char *)(param_1 + 0xd) = (char)param_2;
    if (iVar2 == 0) {
      if (param_2 == 2) {
        return;
      }
    }
    else {
      if (param_2 == 2) {
        FUN_0c0ad544(iVar2,100,param_3,(uint)bVar1,param_4);
        FUN_0c0ad508(*(undefined4 *)(param_1 + 0x28));
        return;
      }
      if (param_2 == 1) {
        FUN_0c0ad4d8(iVar2,0x1c0520f9);
        FUN_0c0ad51c(*(undefined4 *)(param_1 + 0x28));
      }
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_0c0ad508();
    }
  }
  return;
}


