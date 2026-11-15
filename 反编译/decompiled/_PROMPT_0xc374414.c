/* _PROMPT @ 0xc374414 */

undefined4 _PROMPT(void)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  
  if (0 < *(int *)(unaff_r8 + 4)) {
    func_0x0c366f70();
  }
  *unaff_r7 = 0;
  *(undefined4 *)((int)unaff_r7 + 3) = 0;
  *(byte *)((int)unaff_r7 + 6) = *(byte *)((int)unaff_r7 + 6) & 0x83 | 0x24;
  func_0x0c36f5b4();
  iVar2 = func_0x0c36f5d4();
  *unaff_r7 = unaff_r4 + iVar2;
  uVar1 = func_0x0c370804();
  *(undefined1 *)((int)unaff_r7 + 5) = 2;
  *(undefined1 *)(unaff_r7 + 1) = uVar1;
  func_0x0c5fd0c4();
  iVar2 = func_0x0c367290();
  if (iVar2 < 0) {
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c37445c,uRam0c374458,unaff_r6 + 0xd5);
  }
  else {
    iVar2 = func_0x0c374300();
    if (iVar2 == 0) {
      return 0;
    }
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c374460,uRam0c374458,unaff_r6 + 0xd5);
  }
  return 0xffffffff;
}

