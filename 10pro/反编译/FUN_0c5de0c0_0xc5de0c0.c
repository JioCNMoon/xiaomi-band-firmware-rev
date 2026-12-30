// FUN_0c5de0c0 @ 0xc5de0c0  (thumb)

void FUN_0c5de0c0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_14;
  
  iVar2 = param_2 + 4;
  FUN_0c130d20(6,0x2cbf78b0,0x2cbf71b0,0x2cd42590,param_1,param_2 + 0x24,iVar2);
  iStack_14 = 0;
  iVar1 = FUN_0c78bae8(&iStack_14,param_2 + 0x24,0xb);
  iVar3 = iVar1;
  iVar4 = iStack_14;
  FUN_0c130d20(6,0x2cbf7824,0x2cbf71b0,0x2cd4257c,iVar1,iStack_14);
  if ((iVar1 == 0) && (iStack_14 != 0)) {
    FUN_0c5de03c();
    return;
  }
  FUN_0c130d20(4,0x2cbf78f0,0x2cbf71b0,0x2cd42590,iVar3,iVar4,iVar2);
  return;
}


