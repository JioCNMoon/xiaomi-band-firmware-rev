// FUN_0c7821ac @ 0xc7821ac  (thumb)

void FUN_0c7821ac(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x88))(*(undefined4 *)(iVar1 + 0x8c));
    if (param_1[0x1e] == 0 && param_1[0x1f] == 0) {
      FUN_0c2239dc(param_1);
      FUN_0c21b874(iVar1,&UNK_0c842191);
      return;
    }
  }
  return;
}


