// FUN_0c7146a4 @ 0xc7146a4  (thumb)

undefined4
FUN_0c7146a4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c7105b4();
  if ((*(byte *)(iVar1 + 0x40) & 3) == 1) {
    FUN_0c642828(*(undefined4 *)(iVar1 + 0x4c));
    *(byte *)(iVar1 + 0x40) = *(byte *)(iVar1 + 0x40) | 2;
    FUN_0c642850(*(undefined4 *)(iVar1 + 0x4c));
    iVar3 = iVar1;
    if (param_2 == 0) {
      iVar3 = iVar1 + 0x10;
    }
    uVar2 = FUN_0c6425e8(iVar3,iVar3,param_3,param_4,param_5);
    *(byte *)(iVar1 + 0x40) = *(byte *)(iVar1 + 0x40) & 0xfd;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


