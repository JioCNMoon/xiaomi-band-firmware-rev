//  @ 0xc4a3de4  (thumb)

int FUN_0c4a3de4(void)

{
  undefined4 uVar1;
  int iVar2;
  int aiStack_2c [6];
  int iStack_14;
  
  if (cRam200ae4d8 == '\0') {
    return iRam200e9b74;
  }
  uVar1 = func_0x0c4349d0();
  iVar2 = func_0x0c044bfc(0x200ae3c0,aiStack_2c);
  if (iVar2 == 0) {
    if (iRam200e9b74 == 1) goto LAB_0c4a3e2e;
    iRam200e9b74 = 1;
    iVar2 = iRam200ae41c;
    if (iStack_14 != 0) {
      iVar2 = iStack_14 * (uint)uRam200ae424 + iRam200ae41c;
    }
    func_0x0c4ad50c(0,iVar2);
LAB_0c4a3e24:
    FUN_0c4a3d8c();
  }
  else if (0 < iRam200ae4c0) {
    if (iRam200e9b74 == 1) goto LAB_0c4a3e2e;
    iRam200e9b74 = 1;
    goto LAB_0c4a3e24;
  }
  func_0x0c4347c8(uVar1);
LAB_0c4a3e2e:
  uRam200ae3b4 = 0;
  if (pcRam200ae3bc != (code *)0x0) {
    (*pcRam200ae3bc)(0);
  }
  aiStack_2c[0] = 0;
  func_0x0c0649fe(uRam200ae3b8,aiStack_2c);
  if (aiStack_2c[0] < 1) {
    func_0x0c03caf8(uRam200ae3b8);
  }
  if (aiStack_2c[0] < 0) {
    func_0x0c434630(0xa90,0x2c7a449c);
  }
  return iRam200e9b74;
}


