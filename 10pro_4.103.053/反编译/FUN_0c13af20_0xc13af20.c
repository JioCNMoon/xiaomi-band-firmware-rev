// FUN_0c13af20 @ 0xc13af20  (thumb)

undefined4 FUN_0c13af20(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  uint uVar9;
  char cVar10;
  
  uVar9 = param_1 & 1;
  iVar7 = iRam20120640;
  if (uVar9 == 0) {
    iVar7 = 0;
  }
  if ((param_1 & 2) != 0) {
    iVar7 = iRam20120644;
  }
  if (iVar7 == 0) {
    uVar4 = 0x1fc;
    uVar1 = 0x2ce14819;
  }
  else {
    iVar2 = FUN_0c13af0c();
    if (iVar2 != 0) {
      uVar5 = (uint)*(byte *)(iVar2 + 1);
      uVar8 = *(undefined2 *)(iVar2 + (uVar5 + 4) * 2);
      cVar10 = *(char *)(iVar2 + uVar5 + 0x10);
      iVar6 = iVar2 + uVar5 * 0x400 + 0x14;
      do {
        if (cVar10 != '\x01') {
          return 0;
        }
        if (uVar9 == 0) {
LAB_0c13b038:
          iVar3 = FUN_0c13bdf8(iVar7,0x500,iVar6,uVar8);
LAB_0c13b018:
          if (0x400 < iVar3) {
            func_0x0c195bcc(0x2ce148b6,0x2ce1d939,0x20f,iVar3,0x400);
            return 0;
          }
          if (iVar3 != 0) {
            func_0x0c196304(iVar6,iVar7,iVar3);
          }
        }
        else {
          if ((pcRam20120680 == (code *)0x0) || (iVar3 = (*pcRam20120680)(iVar6,uVar8), iVar3 == 0))
          {
            iVar3 = FUN_0c13bcbc(iVar7,iVar6,uVar8);
            if ((param_1 & 2) != 0) goto LAB_0c13b038;
            goto LAB_0c13b018;
          }
          func_0x0c195bcc(0x2ce14867,iVar3);
          func_0x0c195bcc(0x2ce1488a,0x2ce1d939,0x20c);
          iVar3 = 0;
        }
        *(short *)(iVar2 + (uVar5 + 4) * 2) = (short)iVar3;
        *(undefined1 *)(uVar5 + iVar2 + 0x10) = 2;
        uVar5 = (uint)(byte)(*(char *)(iVar2 + 1) + 1);
        if (3 < uVar5) {
          uVar5 = 0;
        }
        *(char *)(iVar2 + 1) = (char)uVar5;
        cVar10 = *(char *)(iVar2 + uVar5 + 0x10);
        uVar8 = *(undefined2 *)(iVar2 + (uVar5 + 4) * 2);
        iVar6 = iVar2 + uVar5 * 0x400 + 0x14;
        if (uVar9 == 0) {
          uVar1 = 0xa1;
        }
        else {
          uVar1 = 0xa4;
        }
        iVar3 = FUN_0c13a8b8(uVar1);
        if (iVar3 != 0) {
          func_0x0c195bcc(0x2ce148f8,0x2ce1d939,0x225,param_1,iVar3);
        }
      } while( true );
    }
    uVar4 = 0x201;
    uVar1 = 0x2ce14840;
  }
  func_0x0c195bcc(uVar1,0x2ce1d939,uVar4);
  return 1;
}


