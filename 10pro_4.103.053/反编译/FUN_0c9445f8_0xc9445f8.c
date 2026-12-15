// FUN_0c9445f8 @ 0xc9445f8  (thumb)

int FUN_0c9445f8(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = *(int **)(*param_1 + 0x14);
  uVar3 = (uint)*(byte *)(param_1 + 1) + *(int *)(*param_1 + 0xc);
  iVar2 = (**(code **)(*piVar1 + 4))(piVar1,uVar3 & 0xff,2,*(undefined1 *)((int)param_1 + 5));
  if (-1 < iVar2) {
    return iVar2;
  }
  FUN_0ca4ef40(3,0,0x2cce37dc,0x2ce0c49c,0x2cce3780,uVar3);
  return iVar2;
}


