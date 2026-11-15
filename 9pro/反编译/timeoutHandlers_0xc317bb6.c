// timeoutHandlers @ 0xc317bb6  (thumb)

int timeoutHandlers(undefined1 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c30eac0(param_3 + 5U & 0xffff,0xc,param_3,param_4,param_4);
  *(undefined1 *)(iVar1 + 8) = 1;
  iVar2 = iVar1 + 4 + (uint)*(ushort *)(iVar1 + 2);
  *(undefined1 *)(iVar1 + 4 + (uint)*(ushort *)(iVar1 + 2)) = param_1;
  *(char *)(iVar2 + 1) = (char)((uint)param_2 >> 8);
  *(char *)(iVar2 + 2) = (char)param_2;
  *(char *)(iVar2 + 3) = (char)((uint)param_3 >> 8);
  *(char *)(iVar2 + 4) = (char)param_3;
  return iVar2 + 5;
}


