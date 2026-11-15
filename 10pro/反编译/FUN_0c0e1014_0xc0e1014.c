// FUN_0c0e1014 @ 0xc0e1014  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c0e1014(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 uVar4;
  
  uVar2 = uRam200ee88c;
  if ((param_1 != (undefined4 *)0x0) && (param_2 != (undefined4 *)0x0)) {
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
    *param_1 = uRam200ee890;
    *param_2 = uVar2;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
    return;
  }
  func_0x0c124180(0x2cb23e28,99,0,param_4,param_4);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


