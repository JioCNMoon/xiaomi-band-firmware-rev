// FUN_0cb96ddc @ 0xcb96ddc  (thumb)

int FUN_0cb96ddc(undefined1 param_1,uint param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_4 + 1U & 0xffff;
  if (param_2 <= uVar3) {
    uVar3 = param_2;
  }
  iVar2 = FUN_0cb5ffa4(uVar3,0xc);
  uVar1 = *(ushort *)(iVar2 + 2);
  *(undefined1 *)(iVar2 + 8) = 1;
  *(undefined1 *)(iVar2 + 4 + (uint)uVar1) = param_1;
  if (1 < uVar3) {
    func_0x0cbbb388(iVar2 + 4 + (uint)uVar1 + 1,param_3,uVar3 - 1);
  }
  return iVar2;
}


