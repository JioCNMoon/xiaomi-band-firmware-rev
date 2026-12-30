// FUN_0c5eef80 @ 0xc5eef80  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5eef80(uint param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r4;
  undefined1 *puVar7;
  undefined2 *puVar8;
  undefined2 *unaff_r7;
  undefined2 *puVar9;
  
  *(uint *)(unaff_r7 + 0x3e) =
       param_3 & 0xff | (param_2 & 0xff) << 8 | (uint)*(byte *)((int)unaff_r7 + 0x51) << 0x10 |
       (uint)*(byte *)(unaff_r7 + 0x29) << 0x18;
  *(uint *)(unaff_r7 + 0x40) =
       param_1 & 0xff | (uint)*(byte *)((int)unaff_r7 + 0x55) << 8 |
       (uint)*(byte *)((int)unaff_r7 + 0x57) << 0x10 | (uint)*(byte *)(unaff_r7 + 0x2c) << 0x18;
  *(uint *)(unaff_r7 + 0x3c) =
       CONCAT13(*(undefined1 *)(unaff_r7 + 0x26),
                CONCAT12(*(undefined1 *)((int)unaff_r7 + 0x4b),
                         CONCAT11(*(undefined1 *)((int)unaff_r7 + 0x49),
                                  *(undefined1 *)(unaff_r7 + 0x24))));
  func_0x0c4c8980();
  iVar2 = FUN_0c31adb0(0x2cb5d3e8);
  if (iVar2 < 1) {
    FUN_0c5ed29c(_FUN_0c5ef10c);
  }
  else {
    FUN_0c12c240();
    FUN_0c12a8bc();
    uVar4 = unaff_r4[1];
    uVar5 = unaff_r4[2];
    uVar6 = unaff_r4[3];
    *(undefined4 *)(unaff_r7 + 0x42) = *unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x46) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x48) = uVar6;
    func_0x0c4c8980();
    iVar2 = FUN_0c31adb0(0x2cbfa9dc);
    if (iVar2 < 1) {
      FUN_0c5ed29c(0x2cbfb604);
    }
    else {
      puVar8 = unaff_r7 + 0x12;
      puVar7 = (undefined1 *)((int)unaff_r7 + 0x47);
      do {
        puVar7 = puVar7 + 1;
        FUN_0c12a8bc(puVar8,3,0x2cc1736c,*puVar7);
        puVar8 = puVar8 + 1;
      } while (puVar7 != (undefined1 *)((int)unaff_r7 + 0x57));
      *(undefined1 *)(unaff_r7 + 0x22) = 0;
      *(undefined4 *)(unaff_r7 + 0x4a) = *(undefined4 *)(unaff_r7 + 0x12);
      *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x4e) = *(undefined4 *)(unaff_r7 + 0x16);
      *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x52) = *(undefined4 *)(unaff_r7 + 0x1a);
      *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x56) = *(undefined4 *)(unaff_r7 + 0x1e);
      *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x20);
      iVar2 = func_0x0c4c85b0(unaff_r7 + 0x3c);
      if (iVar2 < 0x3c) {
        FUN_0c5ed29c(0x2cbfb618,unaff_r7 + 0x3c,0);
      }
      else {
        puVar7 = (undefined1 *)((int)unaff_r7 + 3);
        puVar8 = unaff_r7 + 0x3c;
        do {
          puVar9 = puVar8 + 1;
          *unaff_r7 = *puVar8;
          *(undefined1 *)(unaff_r7 + 1) = 0;
          uVar1 = sgateway();
          puVar7 = puVar7 + 1;
          *puVar7 = uVar1;
          puVar8 = puVar9;
        } while (puVar9 != unaff_r7 + 0x5a);
        iVar2 = FUN_0c31afe0(_FUN_0c5ef108,0);
        iVar3 = FUN_0c127048(unaff_r7 + 2,0x1e);
        if (iVar2 == iVar3) {
          return 1;
        }
        FUN_0c5ed29c(0x2cbfb644,iVar2,iVar3);
      }
    }
  }
  return 0;
}


