// destroyPage @ 0xc2fd364  (thumb)

int destroyPage(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r5;
  undefined4 uVar5;
  undefined1 auStack_34 [20];
  
  if ((param_1 == 0) || (unaff_r5 = *(int *)(param_1 + 4), unaff_r5 == 0)) {
    func_0x0c064b8a(0x2c6f031b,0xaa,0);
  }
  if ((int)(*(uint *)(unaff_r5 + 0x14) << 0x1d) < 0) {
    uVar5 = 0x2c6f0835;
  }
  else if ((*(uint *)(unaff_r5 + 0x14) & 2) == 0) {
    uVar5 = 0x2c70ded5;
  }
  else {
    uVar5 = 0x2c5e8588;
  }
  cVar1 = *(char *)(unaff_r5 + 0x18);
  if (cVar1 == '\x03') {
    uVar4 = 0x2c6f085e;
  }
  else {
    if ((cVar1 == '\x05') || (cVar1 == '\0')) {
      func_0x0c068300(auStack_34,0x2c5ea6e0,*(undefined1 *)(unaff_r5 + 0x1e),
                      *(undefined1 *)(unaff_r5 + 0x1f),*(undefined1 *)(unaff_r5 + 0x20),
                      *(undefined1 *)(unaff_r5 + 0x21),*(undefined1 *)(unaff_r5 + 0x22),
                      *(undefined1 *)(unaff_r5 + 0x23));
      iVar2 = func_0x0c068350(param_1 + 0xc,0x50,0x2c6f083d,unaff_r5 + 4,auStack_34);
      goto LAB_0c2fd3e0;
    }
    uVar4 = 0x2c6f0870;
  }
  iVar2 = func_0x0c068350(param_1 + 0xc,0x50,uVar4,unaff_r5 + 4);
LAB_0c2fd3e0:
  iVar3 = func_0x0c068350(iVar2 + 0xc + param_1,0x50 - iVar2,0x2c65e136,uVar5);
  iVar2 = iVar2 + iVar3;
  iVar3 = func_0x0c068350(iVar2 + 0xc + param_1,0x50 - iVar2,0x2c6f0885,
                          (uint)*(ushort *)(unaff_r5 + 0x1c) - (uint)*(byte *)(unaff_r5 + 0x19));
  return iVar3 + iVar2;
}


