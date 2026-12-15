// FUN_0c8621d4 @ 0xc8621d4  (thumb)

void FUN_0c8621d4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint unaff_r8;
  int iStack_24;
  
  uVar2 = *(uint *)(param_1 + 0xa0);
  if (4 < uVar2) {
    unaff_r8 = (uint)*(byte *)(param_1 + 0x24);
  }
  if (uVar2 < 5) {
    unaff_r8 = 0;
  }
  iStack_24 = 0;
  if (4 < uVar2) {
    unaff_r8 = unaff_r8 & 1;
  }
  iVar1 = FUN_0c37ae24(&iStack_24,param_2 + 0x44,0xb);
  FUN_0ca4ef40(6,0,0x2cc55edc,0x2cc56d34,0x2cdf8e78,param_1,param_1 + 0x60,param_2 + 0x44,
               param_2 + 4,iVar1,iStack_24,param_3);
  if ((iVar1 == 0) && (iStack_24 != 0)) {
    iRam201166ac = iVar1;
    iRam201166b0 = iVar1;
    iRam201166b4 = iVar1;
    if ((pcRam201166bc != (code *)0x0) && (iVar1 = func_0x0c597140(param_1,0x2ccbfc0c), iVar1 == 0))
    {
      (*pcRam201166bc)(0,unaff_r8);
    }
  }
  return;
}


