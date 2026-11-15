//  @ 0xc396862  (thumb)

void FUN_0c396862(int param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x254);
  if (iVar5 != 0) {
    if (*(char *)(param_1 + 0x24b) == '\x01') {
      func_0x0c1dbc38(iVar5,*(undefined1 *)(param_1 + 0x24a),0);
    }
    else if (*(char *)(param_1 + 0x24b) == '\x03') {
      if (*(short *)(param_1 + 0x242) < 1) {
        uVar4 = (uint)*(ushort *)(iVar5 + 0x2c) % 0x168;
        sVar3 = (short)uVar4;
        sVar1 = sVar3 - *(ushort *)(iVar5 + 0x2a) % 0x168;
        iVar2 = (int)sVar1;
        if (iVar2 < 0) {
          iVar2 = (int)(short)(sVar1 + 0x168);
        }
        sVar1 = func_0x0c1d8286(*(undefined1 *)(param_1 + 0x24a),0,100,0,iVar2);
        sVar3 = sVar3 - sVar1;
        if (sVar3 < 0) {
          sVar3 = sVar3 + 0x168;
        }
        func_0x0c1dc7ac(iVar5,uVar4);
        func_0x0c1dc728(iVar5,sVar3);
      }
      else {
        func_0x0c1dca2a(iVar5,*(undefined1 *)(param_1 + 0x24a));
      }
    }
  }
  return;
}


