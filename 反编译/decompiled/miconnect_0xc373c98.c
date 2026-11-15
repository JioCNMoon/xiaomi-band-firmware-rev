/* miconnect @ 0xc373c98 */

void miconnect(void)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined1 in_r3;
  code *pcVar4;
  int *unaff_r4;
  undefined4 *unaff_r7;
  
  *(undefined1 *)((int)unaff_r7 + 6) = in_r3;
  func_0x0c36f5b4();
  uVar3 = func_0x0c36f5d4();
  *unaff_r7 = uVar3;
  uVar2 = func_0x0c370804();
  pcVar1 = pcRam0c373ce8;
  pcVar4 = *(code **)(*unaff_r4 + 0x24);
  *(undefined1 *)(unaff_r7 + 1) = uVar2;
  if (pcVar4 == pcVar1) {
    uVar2 = 2;
  }
  else {
    uVar2 = (*pcVar4)();
  }
  *(undefined1 *)((int)unaff_r7 + 5) = uVar2;
  func_0x0c5fd0c4();
  *(undefined1 *)((int)unaff_r4 + 0x51) = 1;
  return;
}

