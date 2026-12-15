// FUN_0c569200 @ 0xc569200  (thumb)

undefined4 FUN_0c569200(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  uint uStack_1f8;
  undefined4 auStack_1f4 [27];
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  undefined2 uStack_178;
  undefined4 *puStack_174;
  
  FUN_0ca4ef40(6,0,0x2cc31180,0x2cc3113c);
  iVar1 = FUN_0ca284b8(0x2cc31194,1);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc311c0,0x2cc3113c,*puVar3);
  }
  else {
    uVar11 = FUN_0ca27eb8(iVar1,2,0,0,2);
    uVar2 = (uint)(uVar11 >> 0x20);
    uVar9 = (uint)uVar11;
    if (uVar11 != 0xffffffffffffffff) {
      uVar6 = ((int)(uVar11 & 0xfffffff3fffffff) +
               (uVar9 >> 0x1e | (int)((uVar11 & 0xfffffff3fffffff) >> 0x20) << 2) + (uVar2 >> 0x1c))
              - ((int)uVar2 >> 0x1f);
      uVar6 = (uVar6 - (((uint)((ulonglong)uVar6 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + uVar6 / 3)) +
              ((int)uVar2 >> 0x1f & 0xfffffffeU);
      iVar4 = (uVar2 - ((int)uVar6 >> 0x1f)) - (uint)(uVar9 < uVar6);
      lVar12 = (ulonglong)(uVar9 - uVar6) * 0xaaaaaaab;
      uVar2 = (uint)lVar12;
      iVar7 = iVar4 * -0x55555555 + (uVar9 - uVar6) * -0x55555556 + (int)((ulonglong)lVar12 >> 0x20)
      ;
      if (iVar7 < 0) {
        bVar10 = 0xfffffffc < uVar2;
        uVar2 = uVar2 + 3;
        iVar7 = iVar7 + (uint)bVar10;
      }
      uVar2 = uVar2 >> 2 | iVar7 << 0x1e;
      uVar9 = uVar2;
      if (8 < (int)uVar2) {
        uVar9 = 9;
      }
      uVar6 = 0;
      lVar12 = FUN_0ca27eb8(iVar1,iVar4,(uVar2 - uVar9) * 0xc,0,0);
      if (lVar12 != -1) {
        func_0x0c596e18(auStack_188,0,0x160);
        uStack_180 = 0x4f;
        puVar3 = auStack_1f4;
        auStack_188[0] = 0xa6408;
        uVar8 = uVar6;
        puStack_174 = puVar3;
        if (0 < (int)uVar2) {
          do {
            iVar4 = FUN_0ca28e80(iVar1,&uStack_200,0xc);
            if (iVar4 != 0xc) {
              puVar3 = (undefined4 *)FUN_0ca40254();
              uVar5 = 0x2cc311ec;
              goto LAB_0c569342;
            }
            *puVar3 = uStack_200;
            puVar3[1] = uStack_1fc;
            puVar3[2] = uStack_1f8;
            uVar8 = uVar8 + 1;
            FUN_0ca4ef40(6,0,0x2cc31200,0x2cc3113c,uStack_200,uStack_1fc,uStack_1f8 & 0xff,
                         uStack_1f8 >> 8 & 0xff);
            puVar3 = puVar3 + 3;
          } while ((int)uVar8 < (int)uVar9);
          uVar6 = uVar8 & 0xffff;
        }
        uStack_178 = (undefined2)uVar6;
        FUN_0c566824(param_1,auStack_188,0);
        FUN_0ca2661c(iVar1);
        FUN_0ca4ef40(6,0,0x2cc31230,0x2cc3113c,uVar8);
        iVar1 = FUN_0ca2a488(0x2cc31194);
        if (iVar1 != 0) {
          puVar3 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc31248,0x2cc3113c,*puVar3);
        }
        return 0;
      }
    }
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar5 = 0x2cc311d4;
LAB_0c569342:
    FUN_0ca4ef40(3,0,uVar5,0x2cc3113c,*puVar3);
    FUN_0ca2661c(iVar1);
  }
  return 0xffffffff;
}


