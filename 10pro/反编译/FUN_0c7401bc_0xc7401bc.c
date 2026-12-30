// FUN_0c7401bc @ 0xc7401bc  (thumb)

void FUN_0c7401bc(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined1 *)(param_2 + 1);
  iVar3 = FUN_0c72afbc(param_3 + 8U & 0xffff);
  uVar2 = *(ushort *)(iVar3 + 2);
  iVar4 = iVar3 + 4 + (uint)uVar2;
  *(char *)(iVar4 + 1) = (char)((uint)(param_3 + 4) >> 8);
  *(char *)(iVar3 + 4 + (uint)uVar2) = (char)param_3 + '\x04';
  *(char *)(iVar4 + 6) = (char)param_3;
  *(undefined2 *)(iVar4 + 2) = 1;
  *(undefined1 *)(iVar4 + 4) = 9;
  *(undefined1 *)(iVar4 + 5) = uVar1;
  *(char *)(iVar4 + 7) = (char)((uint)param_3 >> 8);
  func_0x0c4c8db0(iVar4 + 8,param_2 + 4,param_3);
  FUN_0c73e4d0(iVar3,*(ushort *)(param_1 + 0x26) | 0x10000,0);
  return;
}


