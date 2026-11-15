// FUN_0c142908 @ 0xc142908  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c142908(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  int iVar5;
  undefined4 uVar4;
  
  iVar5 = param_4;
  if ((param_1 != 0) && (iVar5 = *(int *)(param_1 + 8), iVar5 != 0)) {
    bVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
      bVar3 = (byte)uVar4;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar2 = *(int *)(iVar5 + 0xc);
    *(int *)(param_1 + 0xc) = iVar2;
    if (iVar2 == 0) {
      *(int *)(iVar5 + 0x10) = param_1 + 0xc;
    }
    *(int *)(iVar5 + 0xc) = param_1 + 0xc;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
    return;
  }
  func_0x0c124180(0x2cb2b628,0x61,0,iVar5,param_4);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


