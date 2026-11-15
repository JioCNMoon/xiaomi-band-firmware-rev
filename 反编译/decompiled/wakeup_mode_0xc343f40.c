/* wakeup_mode @ 0xc343f40 */

int wakeup_mode(void)

{
  int iVar1;
  int iVar2;
  int in_r3;
  int unaff_r7;
  int *unaff_r8;
  
  do {
    iVar2 = (**(code **)(in_r3 + 4))();
    if (iVar2 < 0) {
      func_0x0c130d74(3,uRam0c343f88);
      func_0x0c135d60(1000);
    }
    func_0x0c135d60(1000);
    iVar2 = 2;
    while( true ) {
      iVar1 = func_0x0c0e1b98(*(undefined4 *)(*unaff_r8 + 0x20),unaff_r7 + 0xc,unaff_r7 + 8,2);
      if (-1 < iVar1) {
        return iVar1;
      }
      func_0x0c130d74(3);
      if (iVar2 == 1) break;
      if (iVar2 == 2) {
        func_0x0c130d74(3,uRam0c343f80,iVar1);
        return iVar1;
      }
      iVar2 = 1;
    }
    in_r3 = **(int **)(*unaff_r8 + 0x20);
  } while( true );
}

