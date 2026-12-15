// FUN_0cb90264 @ 0xcb90264  (thumb)

undefined1 FUN_0cb90264(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    return 1;
  }
  if ((param_3 != 0) && (param_4 != 0)) {
    iVar2 = FUN_0cbb5f3c(param_4 + 0xd);
    func_0x0cbbb510(iVar2,0,param_4 + 0xd);
    *(short *)(iVar2 + 6) = (short)param_4;
    func_0x0cbbb388(iVar2 + 0xd,param_3,param_4);
    iVar3 = FUN_0cb8630c(param_1);
    *(int *)(iVar3 + 0xc) = iVar2;
    *(int *)(iVar3 + 0x10) = param_2;
    uVar1 = FUN_0cb86450(1,0xcb8f219);
    return uVar1;
  }
  return 1;
}


