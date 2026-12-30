// FUN_0c499c08 @ 0xc499c08  (thumb)

undefined4 FUN_0c499c08(uint param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  
  uVar8 = param_1 & 1;
  if (uVar8 == 0) {
    iVar10 = 0;
  }
  else {
    uRam200e31c0 = 0x247;
    iVar10 = iRam200e3194;
  }
  uVar5 = param_1 & 2;
  if (uVar5 != 0) {
    iVar10 = iRam200e3190;
  }
  if (iVar10 == 0) {
    uVar6 = 0x24c;
    uVar4 = 0x2c7a1fed;
  }
  else {
    iVar2 = FUN_0c499ad4();
    if (iVar2 != 0) {
      uVar7 = (uint)*(byte *)(iVar2 + 1);
      uVar11 = *(undefined2 *)(iVar2 + (uVar7 + 4) * 2);
      cVar1 = *(char *)(iVar2 + uVar7 + 0x10);
      iVar9 = iVar2 + uVar7 * 0x400 + 0x14;
      do {
        if (cVar1 != '\x01') {
LAB_0c499cc2:
          if (uVar8 != 0) {
            uRam200e31c0 = 0x27a;
          }
          return 0;
        }
        if (uVar8 == 0) {
          if (uVar5 != 0) goto LAB_0c499cd0;
          iVar3 = 0;
        }
        else {
          uRam200e31c0 = 0x236;
          iVar3 = FUN_0c49994c(iVar10,iVar9,uVar11);
          uRam200e31c0 = 0x238;
          if (uVar5 != 0) {
LAB_0c499cd0:
            iVar3 = FUN_0c499a88(iVar10,0x500,iVar9,uVar11);
          }
          if (0x400 < iVar3) {
            func_0x0c434630(0x44,0x2c7a2014,0x2c7a2441,0x260,iVar3,0x400);
            goto LAB_0c499cc2;
          }
        }
        func_0x0c4349f0(iVar9,iVar10,iVar3);
        *(short *)(iVar2 + (uVar7 + 4) * 2) = (short)iVar3;
        *(undefined1 *)(uVar7 + iVar2 + 0x10) = 2;
        uVar7 = (uint)(byte)(*(char *)(iVar2 + 1) + 1);
        if (3 < uVar7) {
          uVar7 = 0;
        }
        *(char *)(iVar2 + 1) = (char)uVar7;
        cVar1 = *(char *)(iVar2 + uVar7 + 0x10);
        uVar11 = *(undefined2 *)(iVar2 + (uVar7 + 4) * 2);
        iVar9 = iVar2 + uVar7 * 0x400 + 0x14;
        if (uVar8 == 0) {
          iVar3 = func_0x0c516738(0xa1);
        }
        else {
          uRam200e31c0 = 0x26f;
          iVar3 = func_0x0c516738(0xa4);
          uRam200e31c0 = 0x271;
        }
        if (iVar3 != 0) {
          func_0x0c434630(0x44,0x2c7a2056,0x2c7a2441,0x276,param_1,iVar3);
        }
      } while( true );
    }
    uVar6 = 0x251;
    uVar4 = 0x2c7a1f88;
  }
  func_0x0c434630(0x42,uVar4,0x2c7a2441,uVar6);
  return 1;
}


