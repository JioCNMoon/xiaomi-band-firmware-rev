// getComputedAttr @ 0xc33fba4  (thumb)

void getComputedAttr(undefined4 param_1,int *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  
  func_0x0c06b56e(0x200d54c4);
  iVar1 = FUN_0c33e25c(param_1);
  if ((iVar1 == 0) || (param_2 == (int *)0x0)) {
    *param_3 = 0;
  }
  else {
    uVar2 = (uint)*(ushort *)(iVar1 + 0x2c);
    if (*(ushort *)(iVar1 + 0x14) == 0) {
      *param_3 = uVar2;
      iVar1 = func_0x0c071170(uVar2);
      *param_2 = iVar1;
    }
    else {
      *param_3 = uVar2 - *(ushort *)(iVar1 + 0x14);
      *param_2 = *(int *)(iVar1 + 0x18) + (uint)*(ushort *)(iVar1 + 0x14);
    }
  }
  func_0x0c03cc28(0x200d54c4);
  return;
}


