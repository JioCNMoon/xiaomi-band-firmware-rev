// FUN_0c9cc638 @ 0xc9cc638  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9cc6f8) */

undefined4 FUN_0c9cc638(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  
  uVar3 = uRam20120564;
  uVar2 = uRam2012053c;
  iVar4 = FUN_0ca4ef40(1,0,0x2ce1422a,0x2ce1cfc9,param_4,param_2);
LAB_0c9cc658:
  iVar6 = iRam20120540;
  if (-1 < iRam20120544 << 0x1d) goto LAB_0c9cc66c;
  uVar5 = 0x274;
  do {
    iVar4 = FUN_0ca3dfe4(0x2ce14262,uVar5,0);
LAB_0c9cc66c:
    if (iVar6 < 1) {
LAB_0c9cc670:
      FUN_0ca67ca8(0x20120540);
    }
    else {
      bVar7 = iRam20120540 == iVar6;
      if (bVar7) {
        bVar1 = (bool)hasExclusiveAccess(0x20120540);
        iVar4 = 1;
        if (bVar1) {
          iVar4 = 0;
          iRam20120540 = iVar6 + -1;
        }
      }
      if (!bVar7 || iVar4 != 0) goto LAB_0c9cc670;
    }
    if ((cRam20120573 == '\0') && (-1 < (int)((uint)bRam20120530 << 0x1d))) break;
    FUN_0ca4ef40(1,0,0x2ce142ac,0x2ce1cfc9,0x134,param_2);
    if (-1 < iRam20120554 << 0x1d) {
      if (iRam20120550 < 0) {
        FUN_0ca67ffc(0x20120550);
      }
      else if (iRam20120550 != 0x7fffffff) {
        iRam20120550 = iRam20120550 + 1;
        ExclusiveAccess(0x20120550);
      }
      FUN_0ca4ef40(1,0,0x2ce142dc,0x2ce1cfc9,0x15c);
      return 0;
    }
    uVar5 = 0x2a5;
    iVar6 = iRam20120550;
  } while( true );
  iVar4 = iRam2012052c;
  if ((iRam2012052c != 0) && (iVar4 = FUN_0c9cc090(iRam2012052c,uVar2,uVar3), 0 < iVar4)) {
    if ((pcRam20120574 == (code *)0x0) || (iVar4 = (*pcRam20120574)(uVar2,uVar3), iVar4 == 0)) {
      iVar4 = func_0x0cbbb480(uVar2,uVar3);
      if (iVar4 == 0) {
        sRam20120568 = sRam20120568 + 1;
        goto LAB_0c9cc658;
      }
      if (cRam20120573 == '\0') {
        iVar4 = FUN_0ca4ef40(1,0,0x2ce14302,0x2ce1cfc9,0x14f);
      }
      else {
        sRam2012056c = sRam2012056c + 1;
      }
    }
    else {
      sRam2012056e = sRam2012056e + 1;
    }
    sRam2012056a = sRam2012056a + 1;
  }
  goto LAB_0c9cc658;
}


