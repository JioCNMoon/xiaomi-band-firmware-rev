// FUN_0c4b0a30 @ 0xc4b0a30  (thumb)

void FUN_0c4b0a30(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if (!in_CY || in_ZR) goto LAB_0c4b0a48;
  func_0x0c434630(0x11,0x2c7acffa);
  uVar1 = 0x324;
  param_3 = 0x2c7ad00e;
  while( true ) {
    uVar4 = FUN_0c064b8a(0x2c7ad39a,uVar1);
LAB_0c4b0a48:
    iVar2 = (int)((ulonglong)uVar4 >> 0x20);
    iVar3 = *(int *)((int)uVar4 * 0xc + 0x2c7ad3c0);
    if (((*(int *)(iVar3 + 0x38) << 0x19 < 0) || (-1 < iVar2 << 0x19)) ||
       (*(char *)(param_3 + 0x200eaec8) == -1)) break;
    func_0x0c434630(0x11,0x2c7ad0a9,0x2c7ad39a);
    uVar1 = 0x32a;
    param_3 = 0x2c7ad209;
  }
  *(int *)(iVar3 + 0x38) = iVar2;
  return;
}


