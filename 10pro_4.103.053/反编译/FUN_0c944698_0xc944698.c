// FUN_0c944698 @ 0xc944698  (thumb)

int FUN_0c944698(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  piVar1 = *(int **)(*param_1 + 0x14);
  uVar4 = (uint)*(byte *)(param_1 + 1) + *(int *)(*param_1 + 0xc);
  uVar5 = uVar4 & 0xff;
  iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,uVar5,param_2);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cce3800,0x2ce0c474,0x2cce3780,uVar4);
  }
  else {
    iVar3 = (**(code **)(**(int **)(*param_1 + 0x14) + 4))
                      (*(int **)(*param_1 + 0x14),uVar5,2,param_3);
    if (-1 < iVar3) {
      *(char *)((int)param_1 + 5) = (char)param_3;
      return iVar2;
    }
    (**(code **)(**(int **)(*param_1 + 0x14) + 0x18))(*(int **)(*param_1 + 0x14),iVar2);
    FUN_0ca4ef40(3,0,0x2cce3824,0x2ce0c474,0x2cce3780,iVar3);
  }
  return 0;
}


