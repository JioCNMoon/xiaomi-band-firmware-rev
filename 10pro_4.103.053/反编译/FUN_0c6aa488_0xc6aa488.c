// FUN_0c6aa488 @ 0xc6aa488  (thumb)

void FUN_0c6aa488(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = iRam20108c44;
  if ((iRam20108c44 != 0) && (param_1 != (undefined4 *)0x0)) {
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    *(undefined4 *)(iRam20108c44 + 0x5c) = *param_1;
    *(undefined4 *)(iVar1 + 0x60) = uVar2;
    *(undefined4 *)(iVar1 + 100) = uVar3;
    *(undefined4 *)(iVar1 + 0x68) = uVar4;
    uVar2 = param_1[5];
    *(undefined4 *)(iVar1 + 0x6c) = param_1[4];
    *(undefined4 *)(iVar1 + 0x70) = uVar2;
    return;
  }
  return;
}


