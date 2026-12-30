// FUN_0c6144ac @ 0xc6144ac  (thumb)

int FUN_0c6144ac(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_2 + 4) * 4;
  iVar1 = FUN_0c6163cc(param_1,6,iVar2,param_4,param_4);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(char *)(iVar1 + 6) = (char)param_2;
  if (param_2 != 0) {
    func_0x0c4c8980(iVar1 + 0x10,0,iVar2 + -0x10);
  }
  return iVar1;
}


