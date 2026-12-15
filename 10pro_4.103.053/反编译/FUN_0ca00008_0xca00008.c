// FUN_0ca00008 @ 0xca00008  (thumb)

int FUN_0ca00008(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined1 auStack_a0 [16];
  int aiStack_90 [27];
  
  uVar5 = CONCAT44(param_2,param_1);
  do {
    iVar3 = (int)((ulonglong)uVar5 >> 0x20);
    iVar2 = (int)uVar5;
    bVar4 = uRam200ee544 != 0x7fffffff;
    if (!bVar4) {
      bVar1 = (bool)hasExclusiveAccess(0x200ee544);
      iVar3 = 1;
      if (bVar1) {
        iVar3 = 0;
        uRam200ee544 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if (bVar4 || iVar3 != 0) {
      do {
        iVar2 = FUN_0ca67ca8(0x200ee544);
        if (-1 < iVar2) break;
        if ((iVar2 != -4) && (iVar2 != -0x7d)) {
          FUN_0ca4ef40(0xa03,0,0x2ccf818c,0x2ce26064,iVar2);
          FUN_0ca4ef40(0xa03,0,0x2ccf81b0,0x2ce26074);
          return iVar2;
        }
        bVar4 = uRam200ee544 == 0x7fffffff;
        if (bVar4) {
          bVar1 = (bool)hasExclusiveAccess(0x200ee544);
          iVar2 = 1;
          if (bVar1) {
            iVar2 = 0;
            uRam200ee544 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
      } while (!bVar4 || iVar2 != 0);
    }
    iRam2012e0d4 = iRam2012e0d4 + 1;
    ExclusiveAccess(0x200ee544);
    bVar4 = uRam200ee544 != (uRam200ee544 & 0x7fffffff);
    if (!bVar4) {
      uRam200ee544 = 0x7fffffff;
      iVar2 = 0;
    }
    if (bVar4 || iVar2 != 0) goto LAB_0ca00144;
    while( true ) {
      FUN_0ca46938(auStack_a0,0x10,0x2ccf81e4);
      uVar5 = FUN_0ca29c4c(auStack_a0,aiStack_90,1);
      if (-1 < (int)uVar5) break;
      if ((int)uVar5 == -2) {
        iVar2 = FUN_0c9ffeec(param_1,aiStack_90);
        if (iVar2 < 0) {
          FUN_0ca4ef40(0xa03,0,0x2ccf8218,0x2ce26074,param_1);
          return iVar2;
        }
        iVar2 = FUN_0c9ee060(auStack_a0,*(undefined4 *)(aiStack_90[0] + 0x14),param_2);
        FUN_0ca10174(aiStack_90[0]);
        if (iVar2 < 0) {
          FUN_0ca4ef40(0xa03,0,0x2ccf8244,0x2ce26074,param_1,auStack_a0,iVar2);
          return iVar2;
        }
        iVar2 = FUN_0c9ffe30(auStack_a0,param_2,param_3);
        if (iVar2 < 0) {
          FUN_0ca4ef40(0xa03,0,0x2cbd86dc,0x2ce26074,auStack_a0,iVar2);
          FUN_0ca2a390(auStack_a0);
        }
        else {
          iVar2 = FUN_0ca2a390(auStack_a0);
          if (iVar2 < 0) {
            FUN_0ca4ef40(0xa03,0,0x2ccf827c,0x2ce26074,auStack_a0,iVar2);
          }
        }
        return iVar2;
      }
      FUN_0ca3dfe4(0x2ccf81f4,0x6d,0);
LAB_0ca00144:
      FUN_0ca67ffc(0x200ee544);
    }
  } while( true );
}


