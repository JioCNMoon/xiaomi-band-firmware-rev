//  @ 0xc233d78  (thumb)

void FUN_0c233d78(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  
  func_0x0c06b0e8(6,0x2c6a36ef,0x2c6a2d1d,0x2c6a444f);
  pcVar6 = *(char **)(param_1 + 0x18);
  uVar4 = (uint)(byte)pcVar6[1];
  func_0x0c06b0e8(6,0x2c6a371c,0x2c6a2d1d,0x2c6a444f,*pcVar6,uVar4);
  if (*pcVar6 == '\a') goto LAB_0c233db4;
  uVar2 = 0xc3;
  while( true ) {
    func_0x0c064b8a(0x2c6a311b,uVar2,0);
LAB_0c233db4:
    if (pcVar6[1] == '\x01') break;
    uVar2 = 0xc4;
  }
  func_0x0c06b0e8(3,0x2c6a3744,0x2c6a2d1d,0x2c6a444f,*(undefined2 *)(pcVar6 + 8),uVar4);
  if (*(short *)(pcVar6 + 8) == 4) {
    for (iVar7 = 0; iVar7 < (int)(uint)*(ushort *)(pcVar6 + 0xc); iVar7 = iVar7 + 1) {
      iVar1 = func_0x0c2e6b90();
      iVar3 = *(int *)(pcVar6 + 0x10);
      iVar5 = iVar7 * 0x10;
      if (iVar1 == 1) {
        iVar1 = *(int *)(iVar3 + iVar5 + 4);
        if ((iVar1 != 0) && (*(int *)(iVar3 + iVar5) == 0)) {
          uVar2 = func_0x0c434888(0x2c6a2d1d);
          iVar1 = func_0x0c066608(iVar1,0x2c6a2d1d,uVar2);
          goto joined_r0x0c233dde;
        }
      }
      else {
        iVar1 = *(int *)(iVar3 + iVar5);
joined_r0x0c233dde:
        if (iVar1 == 0) goto LAB_0c233e1c;
      }
    }
  }
  else if (*(short *)(pcVar6 + 8) == 2) {
    iVar7 = func_0x0c2e6b90();
    if (iVar7 == 1) {
      iVar7 = *(int *)(pcVar6 + 0x10);
      if (iVar7 == 0) {
        return;
      }
      if (*(int *)(pcVar6 + 0xc) != 0) {
        return;
      }
      uVar2 = func_0x0c434888(0x2c6a2d1d);
      iVar7 = func_0x0c066608(iVar7,0x2c6a2d1d,uVar2);
    }
    else {
      iVar7 = *(int *)(pcVar6 + 0xc);
    }
    if (iVar7 == 0) {
LAB_0c233e1c:
      FUN_0c231768();
    }
  }
  return;
}


