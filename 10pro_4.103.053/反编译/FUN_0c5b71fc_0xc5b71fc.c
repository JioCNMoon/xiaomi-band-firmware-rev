// FUN_0c5b71fc @ 0xc5b71fc  (thumb)

undefined4 FUN_0c5b71fc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined4 uVar11;
  undefined1 auStack_84 [112];
  
  FUN_0c561b74(0x2cc385c8);
  FUN_0ca4ef40(6,0,0x2cc385ec,0x2cc37ff0,0x2cc31194);
  iVar1 = FUN_0ca284b8(0x2cc31194,0x16,0x1b6);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc38600,0x2cc37ff0,*puVar3);
  }
  else {
    iVar2 = FUN_0ca2a76c(iVar1,param_2,0xc);
    if (iVar2 == 0xc) {
      uVar9 = FUN_0ca27eb8(iVar1,2,0,0,2);
      uVar4 = (uint)(uVar9 >> 0x20);
      uVar7 = (uint)uVar9;
      FUN_0ca2661c(iVar1);
      if (uVar9 == 0xffffffffffffffff) {
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc3862c,0x2cc37ff0,*puVar3);
      }
      else {
        uVar5 = ((int)(uVar9 & 0xfffffff3fffffff) +
                 (uVar7 >> 0x1e | (int)((uVar9 & 0xfffffff3fffffff) >> 0x20) << 2) + (uVar4 >> 0x1c)
                ) - ((int)uVar4 >> 0x1f);
        uVar5 = (uVar5 - (((uint)((ulonglong)uVar5 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + uVar5 / 3))
                + ((int)uVar4 >> 0x1f & 0xfffffffeU);
        lVar10 = (ulonglong)(uVar7 - uVar5) * 0xaaaaaaab;
        uVar6 = (uint)lVar10;
        iVar1 = ((uVar4 - ((int)uVar5 >> 0x1f)) - (uint)(uVar7 < uVar5)) * -0x55555555 +
                (uVar7 - uVar5) * -0x55555556 + (int)((ulonglong)lVar10 >> 0x20);
        if (iVar1 < 0) {
          bVar8 = 0xfffffffc < uVar6;
          uVar6 = uVar6 + 3;
          iVar1 = iVar1 + (uint)bVar8;
        }
        uVar7 = uVar6 >> 2 | iVar1 << 0x1e;
        uVar11 = 0xc;
        FUN_0ca4ef40(6,0,0x2cc38640,0x2cc37ff0,uVar7,0xc);
        if ((int)uVar7 < 0x14) {
          return 0;
        }
        iVar1 = FUN_0ca284b8(0x2cc31194,1);
        if (-1 < iVar1) {
          lVar10 = FUN_0ca27eb8(iVar1,0,(uVar7 - 9) * 0xc,(int)((uVar7 - 9) * 0xc) >> 0x1f,0);
          if (lVar10 == -1) {
            puVar3 = (undefined4 *)FUN_0ca40254();
            FUN_0ca4ef40(3,0,0x2cc3862c,0x2cc37ff0,*puVar3,uVar11);
            FUN_0ca2661c(iVar1);
            return 0xffffffff;
          }
          iVar2 = FUN_0ca28e80(iVar1,auStack_84,0x6c);
          FUN_0ca2661c(iVar1);
          if (iVar2 != 0x6c) {
            FUN_0ca4ef40(3,0,0x2cc3866c,0x2cc37ff0,iVar2,0x6c);
            return 0xffffffff;
          }
          iVar1 = FUN_0ca284b8(0x2cc31194,0x26,0x1b6);
          if (-1 < iVar1) {
            iVar2 = FUN_0ca2a76c(iVar1,auStack_84,0x6c);
            FUN_0ca2661c(iVar1);
            if (iVar2 != 0x6c) {
              FUN_0ca4ef40(3,0,0x2cc38684,0x2cc37ff0,iVar2,0x6c);
              return 0xffffffff;
            }
            FUN_0ca4ef40(6,0,0x2cc3869c,0x2cc37ff0,0x6c,0x6c);
            return 0;
          }
        }
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc3865c,0x2cc37ff0,*puVar3,uVar11);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc38618,0x2cc37ff0,*puVar3);
      FUN_0ca2661c(iVar1);
    }
  }
  return 0xffffffff;
}


