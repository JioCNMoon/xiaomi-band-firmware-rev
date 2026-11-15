//  @ 0xc264668  (thumb)

void FUN_0c264668(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = func_0x0c25f978(param_2,param_3,param_3,param_4,param_4);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 6) = param_4;
    cVar1 = func_0x0c260a34();
    func_0x0c263ca8(param_1,param_3,'\x02' - cVar1,param_4);
    func_0x0c263c34(param_1,param_2,iVar2,1);
  }
  return;
}


