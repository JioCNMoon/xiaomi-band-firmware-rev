// FUN_0c4d9f3c @ 0xc4d9f3c  (thumb)

void FUN_0c4d9f3c(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 auStack_44 [52];
  
  iVar2 = *(int *)(param_1 + 4);
  bVar1 = *(byte *)(param_1 + 8);
  if ((iVar2 != 0) && (bVar1 - 1 < 8)) {
    func_0x0c4c8980(auStack_44,0,0x32);
    FUN_0c12a8bc(auStack_44,0x32,0x2cbb90f4,(uint)bVar1);
    func_0x0c4c7fa0(iVar2,auStack_44);
  }
  return;
}


