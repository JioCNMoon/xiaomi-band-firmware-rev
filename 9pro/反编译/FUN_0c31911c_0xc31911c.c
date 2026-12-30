// FUN_0c31911c @ 0xc31911c  (thumb)

int FUN_0c31911c(int *param_1,undefined1 param_2,undefined4 param_3,int param_4,undefined1 param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0c30eac0(param_4 + 8U & 0xffff,8,param_3,param_4,param_4);
  uVar1 = *(ushort *)(iVar2 + 2);
  iVar3 = iVar2 + 4 + (uint)uVar1;
  *(char *)(iVar3 + 1) = (char)((uint)(param_4 + 4) >> 8);
  *(char *)(iVar2 + 4 + (uint)uVar1) = (char)param_4 + '\x04';
  *(undefined1 *)(iVar3 + 3) = 0;
  *(undefined1 *)(iVar3 + 2) = param_5;
  *(undefined1 *)(iVar3 + 4) = param_2;
  *(char *)(iVar3 + 5) = (char)param_3;
  *(char *)(iVar3 + 7) = (char)((uint)param_4 >> 8);
  *(char *)(iVar3 + 6) = (char)param_4;
  *param_1 = iVar2;
  return iVar3 + 8;
}


