// FUN_0c499d78 @ 0xc499d78  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c499d2a) */
/* WARNING: Removing unreachable block (ram,0x0c499c26) */
/* WARNING: Removing unreachable block (ram,0x0c499c1e) */
/* WARNING: Removing unreachable block (ram,0x0c499c12) */
/* WARNING: Removing unreachable block (ram,0x0c499c18) */
/* WARNING: Removing unreachable block (ram,0x0c499c20) */
/* WARNING: Removing unreachable block (ram,0x0c499c86) */
/* WARNING: Removing unreachable block (ram,0x0c499cc4) */
/* WARNING: Removing unreachable block (ram,0x0c499cee) */

undefined4 FUN_0c499d78(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  
  iVar2 = iRam200e3190;
  if (cRam200e3198 == '\0') {
    return 0;
  }
  if (param_1 != 0) {
    if (param_1 != 1) {
      return 0;
    }
    if (iRam200e3190 == 0) {
      uVar6 = 0x24c;
      uVar5 = 0x2c7a1fed;
    }
    else {
      iVar3 = FUN_0c499ad4();
      if (iVar3 != 0) {
        uVar7 = (uint)*(byte *)(iVar3 + 1);
        uVar9 = *(undefined2 *)(iVar3 + (uVar7 + 4) * 2);
        cVar1 = *(char *)(iVar3 + uVar7 + 0x10);
        iVar8 = iVar3 + uVar7 * 0x400 + 0x14;
        while( true ) {
          if (cVar1 != '\x01') {
            return 0;
          }
          iVar4 = FUN_0c499a88(iVar2,0x500,iVar8,uVar9);
          if (0x400 < iVar4) break;
          func_0x0c4349f0(iVar8,iVar2,iVar4);
          *(short *)(iVar3 + (uVar7 + 4) * 2) = (short)iVar4;
          *(undefined1 *)(uVar7 + iVar3 + 0x10) = 2;
          uVar7 = (uint)(byte)(*(char *)(iVar3 + 1) + 1);
          if (3 < uVar7) {
            uVar7 = 0;
          }
          *(char *)(iVar3 + 1) = (char)uVar7;
          cVar1 = *(char *)(iVar3 + uVar7 + 0x10);
          uVar9 = *(undefined2 *)(iVar3 + (uVar7 + 4) * 2);
          iVar8 = iVar3 + uVar7 * 0x400 + 0x14;
          iVar4 = func_0x0c516738(0xa1);
          if (iVar4 != 0) {
            func_0x0c434630(0x44,0x2c7a2056,0x2c7a2441,0x276,2,iVar4);
          }
        }
        func_0x0c434630(0x44,0x2c7a2014,0x2c7a2441,0x260,iVar4,0x400);
        return 0;
      }
      uVar6 = 0x251;
      uVar5 = 0x2c7a1f88;
    }
    func_0x0c434630(0x42,uVar5,0x2c7a2441,uVar6);
    return 1;
  }
  uRam200e31c0 = 0x287;
  uVar5 = FUN_0c499c08(1);
  uRam200e31c0 = 0x289;
  return uVar5;
}


