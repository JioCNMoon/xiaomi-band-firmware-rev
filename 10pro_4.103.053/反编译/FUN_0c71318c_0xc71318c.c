// FUN_0c71318c @ 0xc71318c  (thumb)

int FUN_0c71318c(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  longlong lVar11;
  
  if ((iRam200de52c != 0) && (iRam200de52c = FUN_0ca53f70(0x2cc7b94c,0), iRam200de52c != 0)) {
    iVar6 = FUN_0c9136f0(0x2cc7b94c);
    if (iVar6 == 0) {
      iRam200de52c = -1;
      FUN_0ca4ef40(3,0,0x2cc7b960,0x2cc452d0,0x2cdd6620);
    }
    else {
      iRam200de52c = 0;
    }
  }
  uVar9 = 0;
  iRam2010a360 = 0;
  uVar10 = FUN_0ca284b8(0x2cc7b9cc,0x401);
  iVar6 = (int)uVar10;
  if (-1 < iVar6) {
    lVar11 = FUN_0ca27eb8(iVar6,(int)((ulonglong)uVar10 >> 0x20),0,0,2);
    iVar8 = (int)((ulonglong)lVar11 >> 0x20);
    uVar1 = (uint)lVar11;
    if (lVar11 < 0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc7b9ec,0x2cc452d0,0x2cdd65ec,*puVar4);
      FUN_0ca2661c(iVar6);
    }
    else if (iVar8 < (int)(uint)(uVar1 < 0x100000)) {
      FUN_0ca27eb8(iVar6,iVar8,0,0,0);
      iVar2 = FUN_0ca57fd4(uVar1 + 1);
      if (iVar2 != 0) {
        if (lVar11 != 0) {
          do {
            iVar3 = FUN_0ca28e80(iVar6,iVar2 + uVar9,uVar1 - uVar9);
            uVar9 = uVar9 + iVar3;
            if (iVar3 < 0) {
              puVar4 = (undefined4 *)FUN_0ca40254();
              FUN_0ca4ef40(3,0,0x2cc7ba2c,0x2cc452d0,0x2cdd65ec,*puVar4);
              FUN_0ca2661c(iVar6);
              FUN_0ca57f88(iVar2);
              goto LAB_0c713238;
            }
          } while (-iVar8 < (int)(uint)(uVar9 < uVar1));
        }
        iRam2010a360 = iVar2;
        *(undefined1 *)(iVar2 + uVar1) = 0;
        uVar5 = FUN_0ca6657c(uRam200b8060);
        iVar6 = FUN_0ca0f7a0(uVar5,iVar6);
        if (iVar6 < 0) {
          piVar7 = (int *)FUN_0ca40254();
          *piVar7 = -iVar6;
          iVar6 = -1;
        }
        return iVar6;
      }
      FUN_0ca4ef40(3,0,0x2cc52170,0x2cc452d0,0x2cdd65ec);
      FUN_0ca2661c(iVar6);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc7ba08,0x2cc452d0,0x2cdd65ec,0x2cc7b9cc,lVar11);
      FUN_0ca2661c(iVar6);
    }
  }
LAB_0c713238:
  iVar6 = FUN_0ca4ef40(3,0,0x2cc7ba48,0x2cc452d0,0x2cdd65f8);
  return iVar6;
}


