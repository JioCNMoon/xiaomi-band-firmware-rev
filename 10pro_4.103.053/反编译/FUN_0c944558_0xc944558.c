// FUN_0c944558 @ 0xc944558  (thumb)

undefined1 FUN_0c944558(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 uStack_11;
  
  uStack_11 = 0;
  piVar1 = *(int **)(*param_1 + 0x14);
  uVar3 = (uint)*(byte *)(param_1 + 1) + *(int *)(*param_1 + 0xc);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,uVar3 & 0xff,&uStack_11);
  if (-1 < iVar2) {
    return uStack_11;
  }
  FUN_0ca4ef40(3,0,0x2cce37b8,0x2ce0c4c0,0x2cce3780,uVar3);
  return uStack_11;
}


