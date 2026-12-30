// FUN_0c074094 @ 0xc074094  (thumb)

undefined4 FUN_0c074094(uint param_1)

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
  iVar7 = iRam200f7704;
  if (uVar9 == 0) {
    iVar7 = 0;
  }
  if ((param_1 & 2) != 0) {
    iVar7 = iRam200f7708;
  }
  if (iVar7 == 0) {
    uVar4 = 0x1df;
    uVar1 = 0x2cccc0c7;
  }
  else {
    iVar2 = FUN_0c074080();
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
LAB_0c0741ac:
          iVar3 = FUN_0c0748e8(iVar7,0x500,iVar6,uVar8);
LAB_0c07418c:
          if (0x400 < iVar3) {
            func_0x0c0c7818(0x2cccc164,0x2ccd427a,0x1f2,iVar3,0x400);
            return 0;
          }
          if (iVar3 != 0) {
            func_0x0c0c79b0(iVar6,iVar7,iVar3);
          }
        }
        else {
          if ((pcRam200f773c == (code *)0x0) || (iVar3 = (*pcRam200f773c)(iVar6,uVar8), iVar3 == 0))
          {
            iVar3 = FUN_0c0747c4(iVar7,iVar6,uVar8);
            if ((param_1 & 2) != 0) goto LAB_0c0741ac;
            goto LAB_0c07418c;
          }
          func_0x0c0c7818(0x2cccc115,iVar3);
          func_0x0c0c7818(0x2cccc138,0x2ccd427a,0x1ef);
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
          uVar4 = 0xa1;
        }
        else {
          uVar4 = 0xa4;
        }
        iVar3 = FUN_0c073a34(uVar4);
        if (iVar3 != 0) {
          func_0x0c0c7818(0x2cccc1a6,0x2ccd427a,0x208,param_1,iVar3);
        }
      } while( true );
    }
    uVar4 = 0x1e4;
    uVar1 = 0x2cccc0ee;
  }
  func_0x0c0c7818(uVar1,0x2ccd427a,uVar4);
  return 1;
}


