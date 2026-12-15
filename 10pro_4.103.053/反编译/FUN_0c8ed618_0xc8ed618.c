// FUN_0c8ed618 @ 0xc8ed618  (thumb)

undefined8 FUN_0c8ed618(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined8 uStack_58;
  undefined1 auStack_4c [44];
  
  lVar12 = FUN_0c8fad8c();
  if ((param_1 != (undefined4 *)0x0) && (param_1[0xc] != 0)) {
    uStack_58 = FUN_0ca4fa14(0);
    FUN_0ca52f8c(&uStack_58,auStack_4c);
    lVar13 = FUN_0ca532a0(param_1);
    iVar8 = (int)((ulonglong)lVar13 >> 0x20);
    uVar9 = (uint)lVar13;
    lVar14 = FUN_0ca532a0(auStack_4c);
    iVar3 = (int)((ulonglong)lVar14 >> 0x20);
    uVar1 = (uint)lVar14;
    if ((int)((iVar8 - iVar3) - (uint)(uVar9 < uVar1)) < 0 !=
        (SBORROW4(iVar8,iVar3) != SBORROW4(iVar8 - iVar3,(uint)(uVar9 < uVar1)))) {
      FUN_0ca4ef40(3,0,0x2ccd1618,0x2ccd0ed4,0x2ce022c4,uVar1,uVar9);
      FUN_0ca4ef40(3,0,0x2ccd166c,0x2ccd0ed4,0x2ce022d8);
      return 3;
    }
    uVar9 = (uint)(lVar13 - lVar14);
    iVar8 = (int)((ulonglong)(lVar13 - lVar14) >> 0x20);
    puVar2 = (undefined4 *)ps_record_2(1,0x98);
    if (puVar2 != (undefined4 *)0x0) {
      iVar3 = ps_record_2(1,0x34);
      puVar2[0x1c] = iVar3;
      uVar4 = uRam200fdf10;
      if (iVar3 != 0) {
        *puVar2 = 5;
        puVar2[1] = 0;
        puVar2[2] = puVar2;
        FUN_0c2809d0(uVar4,puVar2 + 2);
        puVar11 = param_1 + 0xc;
        puVar2[0x1a] = 0x20118208;
        puVar2[0x1b] = puRam2011820c;
        *puRam2011820c = puVar2 + 0x1a;
        puVar6 = (undefined4 *)puVar2[0x1c];
        puRam2011820c = puVar2 + 0x1a;
        do {
          uVar10 = *param_1;
          uVar7 = param_1[1];
          uVar4 = param_1[2];
          uVar5 = param_1[3];
          param_1 = param_1 + 4;
          *puVar6 = uVar10;
          puVar6[1] = uVar7;
          puVar6[2] = uVar4;
          puVar6[3] = uVar5;
          puVar6 = puVar6 + 4;
        } while (param_1 != puVar11);
        *puVar6 = *param_1;
        *(undefined2 *)(puVar2 + 0x1f) = 0xffff;
        *(longlong *)(puVar2 + 0x20) =
             lVar12 + CONCAT44((iVar8 + ((((iVar8 * 0x20 | uVar9 >> 0x1b) - iVar8) -
                                         (uint)(uVar9 * 0x20 < uVar9)) * 4 | uVar9 * 0x1f >> 0x1e) +
                                        (uint)CARRY4(uVar9 * 0x7c,uVar9)) * 8 | uVar9 * 0x7d >> 0x1d
                               ,uVar9 * 1000);
        *(undefined1 *)(puVar2 + 0x24) = 1;
        uVar4 = 0;
        uVar15 = FUN_0c8ec5f8(puVar2);
        FUN_0ca4ef40(6,0,0x2ccd1588,0x2ccd0ed4,0x2ce022d8,uVar4,uVar15,1,uVar9);
        return uVar15;
      }
      FUN_0ca57f88(puVar2);
    }
    FUN_0ca4ef40(3,0,0x2ccd15c4,0x2ccd0ed4,0x2ce022d8);
    return 2;
  }
  FUN_0ca4ef40(3,0,0x2ccd15e4,0x2ccd0ed4,0x2ce022d8);
  return 1;
}


