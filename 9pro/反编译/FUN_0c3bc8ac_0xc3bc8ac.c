//  @ 0xc3bc8ac  (thumb)

void FUN_0c3bc8ac(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_2 + 0x54) != 0) {
    func_0x0c1d8498();
    *(undefined4 *)(param_2 + 0x54) = 0;
  }
  piVar2 = piRam200adb10;
  do {
    if (piVar2 == (int *)0x0) {
LAB_0c3bc8dc:
      iVar1 = func_0x0c1d7f7a(0x200adb0c);
      if ((iVar1 == 0) && (iRam200d6ad4 != 0)) {
        func_0x0c1d8698();
        iRam200d6ad4 = 0;
      }
      return;
    }
    if (*piVar2 == param_2) {
      func_0x0c1d7ece(0x200adb0c,piVar2);
      func_0x0c1d8498(piVar2);
      goto LAB_0c3bc8dc;
    }
    piVar2 = *(int **)((int)piVar2 + iRam200adb0c + 4);
  } while( true );
}


