// widgets @ 0xc77873d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void widgets(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  puVar1 = _DAT_0c77886c;
  func_0x0c596470(*_DAT_0c77886c);
  func_0x0ca61a5c(5,&uStack_28);
  piVar2 = _DAT_0c778874;
  uVar6 = (int)((longlong)_DAT_0c778870 * (longlong)iStack_20 >> 0x32) - (iStack_20 >> 0x1f);
  *_DAT_0c778874 = uStack_28 * 1000 + uVar6;
  piVar2[1] = ((iStack_24 +
               ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
              ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar6);
  uVar4 = func_0x0c76ba24();
  uVar3 = _DAT_0c77887c;
  switch(uVar4) {
  case 0x81:
  case 0x83:
    func_0x0c596148(*puVar1);
    func_0x0ca4ef40(6,0,uRam0c778888,_DAT_0c778880,uVar3);
    return;
  case 0x82:
  case 0x84:
    if (*(short *)(iRam0c778878 + 8) == 0x94) {
      iVar5 = 0;
    }
    else if (*(short *)(iRam0c778878 + 0x3c) == 0x94) {
      iVar5 = 1;
    }
    else if (*(short *)(iRam0c778878 + 0x70) == 0x94) {
      iVar5 = 2;
    }
    else if (*(short *)(iRam0c778878 + 0xa4) == 0x94) {
      iVar5 = 3;
    }
    else if (*(short *)(iRam0c778878 + 0xd8) == 0x94) {
      iVar5 = 4;
    }
    else {
      if (*(short *)(iRam0c778878 + 0x10c) != 0x94) break;
      iVar5 = 5;
    }
    iVar5 = *(int *)(iRam0c77888c + iVar5 * 0x34 + 0x10);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0x34) = 0;
      *(undefined4 *)(iVar5 + 0x38) = 0;
      *(undefined4 *)(iVar5 + 0x78) = 0;
      *(undefined4 *)(iVar5 + 0x80) = 0;
      *(undefined4 *)(iVar5 + 0x18) = 0;
      *(undefined4 *)(iVar5 + 0x2c) = 0;
      *(undefined4 *)(iVar5 + 0x30) = 0;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 8) = 0;
      *(undefined2 *)(iVar5 + 2) = 0;
      *(undefined2 *)(iVar5 + 6) = 0;
      *(undefined4 *)(iVar5 + 0x10) = 0;
      *(undefined1 *)(iVar5 + 0x14) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 0;
      *(undefined2 *)(iVar5 + 0x7c) = 0;
    }
  }
  uVar3 = _DAT_0c77887c;
  func_0x0c595ea0(*puVar1);
  func_0x0ca4ef40(6,0,_DAT_0c778884,_DAT_0c778880,uVar3);
  return;
}


