// FUN_0c6aa4cc @ 0xc6aa4cc  (thumb)

void FUN_0c6aa4cc(undefined4 *param_1)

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
    *(undefined4 *)(iRam20108c44 + 0x74) = *param_1;
    *(undefined4 *)(iVar1 + 0x78) = uVar2;
    *(undefined4 *)(iVar1 + 0x7c) = uVar3;
    *(undefined4 *)(iVar1 + 0x80) = uVar4;
  }
  return;
}


