// FUN_0c548af8 @ 0xc548af8  (thumb)

int FUN_0c548af8(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  
  iVar2 = func_0x0c5975d8();
  iVar3 = FUN_0ca58054(iVar2 * 3 + 1);
  if ((iVar3 != 0) && (iVar2 != 0)) {
    pbVar7 = (byte *)(param_1 + -1);
    pbVar8 = pbVar7 + iVar2;
    iVar2 = 0;
    do {
      pbVar7 = pbVar7 + 1;
      bVar5 = *pbVar7;
      uVar6 = (uint)bVar5;
      iVar9 = iVar2 + 1;
      iVar4 = FUN_0ca3e08c(uVar6);
      if ((((iVar4 == 0) && (1 < uVar6 - 0x2d)) && (uVar6 != 0x5f)) && (uVar6 != 0x7e)) {
        if (uVar6 == 0x20) {
          bVar5 = 0x2b;
          goto LAB_0c548b48;
        }
        *(byte *)(iVar3 + iVar2) = 0x25;
        uVar1 = FUN_0c542c58(bVar5 >> 4);
        *(undefined1 *)(iVar3 + iVar9) = uVar1;
        uVar1 = FUN_0c542c58(uVar6 & 0xf);
        *(undefined1 *)(iVar3 + iVar2 + 2) = uVar1;
        iVar9 = iVar2 + 3;
      }
      else {
LAB_0c548b48:
        *(byte *)(iVar3 + iVar2) = bVar5;
      }
      iVar2 = iVar9;
    } while (pbVar8 != pbVar7);
  }
  return iVar3;
}


