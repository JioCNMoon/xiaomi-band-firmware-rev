// FUN_0c9cc7ec @ 0xc9cc7ec  (thumb)

undefined4 FUN_0c9cc7ec(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar5 = 0x20120530;
  if (cRam20120572 == '\0') {
    if (cRam20120573 == '\0') {
      if ((bRam20120530 & 6) == 2) {
        if (cRam20120570 == '\x02') {
          for (iVar1 = 0; (int)(param_2 >> 1) >> 1 != iVar1; iVar1 = iVar1 + 1) {
            *(undefined2 *)(param_1 + iVar1 * 2) = *(undefined2 *)(param_1 + iVar1 * 4);
          }
        }
        sRam20120566 = sRam20120566 + 1;
        iVar1 = FUN_0c9cc788(1,param_1);
        if (0 < iVar1) {
          piVar4 = (int *)0x20120540;
          if (9 < iRam20120540) {
            return 0;
          }
          iVar1 = iRam20120540;
          if (iRam20120544 << 0x1d < 0) {
            iVar1 = 0;
            FUN_0ca3dfe4(0x2ce14262,0x2a5);
          }
          if (-1 < iVar1) {
            if (iVar1 == 0x7fffffff) {
              return 0;
            }
            ExclusiveAccess(piVar4);
            iVar2 = *piVar4;
            if (iVar2 == iVar1) {
              *piVar4 = iVar1 + 1;
              iVar5 = 0;
            }
            if (iVar2 == iVar1 && iVar5 == 0) {
              return 0;
            }
          }
          FUN_0ca67ffc(0x20120540);
          return 0;
        }
        uVar3 = 0x2ce1437d;
        uVar6 = 0x1cf;
      }
      else {
        uVar3 = 0x2ce14355;
        uVar6 = 0x1c4;
      }
      FUN_0ca4ef40(1,0,uVar3,0x2ce1d354,uVar6,param_2,param_3);
    }
    else {
      sRam2012056c = sRam2012056c + 1;
      sRam2012056a = sRam2012056a + 1;
    }
  }
  else {
    FUN_0ca4ef40(1,0,0x2ce14330,cRam20120572,param_1,param_2,param_3);
    cRam20120572 = cRam20120572 + -1;
  }
  return 0;
}


