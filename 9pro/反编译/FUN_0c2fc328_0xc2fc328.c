// FUN_0c2fc328 @ 0xc2fc328  (thumb)

uint FUN_0c2fc328(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c2fc2d8();
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = (uint)*(byte *)(iVar1 + 0x20);
    if (uVar2 != 0) {
      uVar2 = FUN_0c064b8a(0x2c6f021f,0x8c,0,iVar1,param_4);
    }
    *(undefined1 *)(iVar1 + 0x20) = 1;
    *(int *)(param_1 + 4) = iVar1;
    *(int *)(iVar1 + 0xf0) = param_1;
  }
  return uVar2;
}


