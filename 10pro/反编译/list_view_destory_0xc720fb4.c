// list_view_destory @ 0xc720fb4  (FUN_0c3a2658)

void list_view_destory(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(ushort *)(param_1 + 0x10) & 0xf;
  if ((((*(ushort *)(param_1 + 0x10) & 0xf) == 0) && (iVar2 = *(int *)(param_1 + 0x274), iVar2 != 0)
      ) && (*(char *)(iVar2 + 0x7c) != '\0')) {
    func_0x0c72211c(iVar2);
    func_0x0c721960(iVar2,uVar1);
    func_0x0c721760(iVar2);
    *(uint *)(iVar2 + 0x78) = uVar1;
    *(char *)(iVar2 + 0x7c) = (char)uVar1;
    func_0x0c5f9cf0(iVar2);
    *(uint *)(param_1 + 0x274) = uVar1;
    return;
  }
  return;
}


