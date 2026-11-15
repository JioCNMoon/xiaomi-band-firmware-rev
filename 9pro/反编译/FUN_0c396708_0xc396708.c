//  @ 0xc396708  (thumb)

void FUN_0c396708(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = *(int *)(param_1 + 0x254);
  if (iVar1 != 0) {
    if (*(byte *)(param_1 + 0x24b) - 2 < 2) {
      if ((*(byte *)(param_1 + 0x25a) & 1) != 0) {
        func_0x0c1c301a(iVar1,*(undefined4 *)(param_1 + 0x24c),0x20000);
        func_0x0c1c302a(iVar1,*(undefined1 *)(param_1 + 0x24f),0x20000);
      }
      if ((int)((uint)*(byte *)(param_1 + 0x25a) << 0x1e) < 0) {
        func_0x0c1c301a(iVar1,*(undefined4 *)(param_1 + 0x250),0);
        func_0x0c1c302a(iVar1,*(undefined1 *)(param_1 + 0x253),0);
      }
      if ((int)((uint)*(byte *)(param_1 + 0x25a) << 0x1d) < 0) {
        func_0x0c1c300a(iVar1,(int)*(short *)(param_1 + 600),0);
        func_0x0c1c300a(iVar1,(int)*(short *)(param_1 + 600),0x20000);
      }
      if (((int)((uint)*(byte *)(param_1 + 0x25a) << 0x1c) < 0) &&
         (*(char *)(param_1 + 0x24b) == '\x03')) {
        iVar6 = (int)*(short *)(param_1 + 0x242);
        iVar3 = -0x167;
        if (-0x167 < iVar6) {
          iVar3 = iVar6;
        }
        if (0x166 < iVar3) {
          iVar3 = 0x167;
        }
        uVar2 = (uint)(short)(*(short *)(param_1 + 0x240) + -0x5a);
        if ((int)uVar2 < 0) {
          uVar2 = (uint)(short)(*(short *)(param_1 + 0x240) + 0x10e);
        }
        iVar3 = (int)(iVar3 + uVar2) % 0x168;
        if (iVar3 < 0) {
          iVar3 = iVar3 + 0x168;
        }
        uVar5 = 0x168;
        if (iVar6 < 0) {
          uVar5 = uVar2;
        }
        uVar4 = (int)(short)iVar3;
        if (iVar6 < 0) {
          uVar4 = uVar5;
          uVar2 = (int)(short)iVar3;
        }
        func_0x0c1dc944(iVar1,uVar2 & 0xffff,uVar4 & 0xffff);
      }
    }
    else {
      if ((*(byte *)(param_1 + 0x25a) & 1) != 0) {
        func_0x0c1c2f3a(iVar1,*(undefined4 *)(param_1 + 0x24c),0x20000);
        func_0x0c1c2f4a(iVar1,*(undefined1 *)(param_1 + 0x24f),0x20000);
      }
      if ((int)((uint)*(byte *)(param_1 + 0x25a) << 0x1e) < 0) {
        func_0x0c1c2f3a(iVar1,*(undefined4 *)(param_1 + 0x250),0);
        func_0x0c1c2f4a(iVar1,*(undefined1 *)(param_1 + 0x253),0);
      }
      if ((int)((uint)*(byte *)(param_1 + 0x25a) << 0x1d) < 0) {
        func_0x0c1b916c(iVar1,(int)*(short *)(param_1 + 600));
      }
    }
    *(undefined1 *)(param_1 + 0x25a) = 0;
  }
  return;
}


