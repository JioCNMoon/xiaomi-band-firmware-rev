// FUN_0c4b3178 @ 0xc4b3178  (thumb)

undefined4 FUN_0c4b3178(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  byte bStack_f0;
  byte bStack_ef;
  byte bStack_ee;
  byte bStack_ed;
  byte bStack_ec;
  byte bStack_eb;
  byte bStack_ea;
  byte bStack_e9;
  byte bStack_e8;
  byte bStack_e7;
  byte bStack_e6;
  byte bStack_e5;
  byte bStack_e4;
  byte bStack_e3;
  byte bStack_e2;
  byte bStack_e1;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [48];
  undefined1 auStack_90 [116];
  
  func_0x0c596bc8();
  iVar3 = *param_1;
  func_0x0c596e18(auStack_c0,0,0x30);
  uVar1 = func_0x0c5975d8(param_2);
  FUN_0c200b68(param_2,uVar1,&bStack_f0);
  uStack_dc = CONCAT13(*(undefined1 *)((bStack_ed & 0xf) + 0x2cd93d68),
                       CONCAT12(*(undefined1 *)((bStack_ed >> 4) + 0x2cd93d68),
                                CONCAT11(*(undefined1 *)((bStack_ee & 0xf) + 0x2cd93d68),
                                         *(undefined1 *)((bStack_ee >> 4) + 0x2cd93d68))));
  uStack_d8 = CONCAT13(*(undefined1 *)((bStack_eb & 0xf) + 0x2cd93d68),
                       CONCAT12(*(undefined1 *)((bStack_eb >> 4) + 0x2cd93d68),
                                CONCAT11(*(undefined1 *)((bStack_ec & 0xf) + 0x2cd93d68),
                                         *(undefined1 *)((bStack_ec >> 4) + 0x2cd93d68))));
  uStack_d4 = CONCAT13(*(undefined1 *)((bStack_e9 & 0xf) + 0x2cd93d68),
                       CONCAT12(*(undefined1 *)((bStack_e9 >> 4) + 0x2cd93d68),
                                CONCAT11(*(undefined1 *)((bStack_ea & 0xf) + 0x2cd93d68),
                                         *(undefined1 *)((bStack_ea >> 4) + 0x2cd93d68))));
  uStack_d0 = CONCAT13(*(undefined1 *)((bStack_e7 & 0xf) + 0x2cd93d68),
                       CONCAT12(*(undefined1 *)((bStack_e7 >> 4) + 0x2cd93d68),
                                CONCAT11(*(undefined1 *)((bStack_e8 & 0xf) + 0x2cd93d68),
                                         *(undefined1 *)((bStack_e8 >> 4) + 0x2cd93d68))));
  uStack_cc = CONCAT13(*(undefined1 *)((bStack_e5 & 0xf) + 0x2cd93d68),
                       CONCAT12(*(undefined1 *)((bStack_e5 >> 4) + 0x2cd93d68),
                                CONCAT11(*(undefined1 *)((bStack_e6 & 0xf) + 0x2cd93d68),
                                         *(undefined1 *)((bStack_e6 >> 4) + 0x2cd93d68))));
  uStack_c8 = CONCAT13(*(undefined1 *)((bStack_e3 & 0xf) + 0x2cd93d68),
                       CONCAT12(*(undefined1 *)((bStack_e3 >> 4) + 0x2cd93d68),
                                CONCAT11(*(undefined1 *)((bStack_e4 & 0xf) + 0x2cd93d68),
                                         *(undefined1 *)((bStack_e4 >> 4) + 0x2cd93d68))));
  uStack_c4 = CONCAT13(*(undefined1 *)((bStack_e1 & 0xf) + 0x2cd93d68),
                       CONCAT12(*(undefined1 *)((bStack_e1 >> 4) + 0x2cd93d68),
                                CONCAT11(*(undefined1 *)((bStack_e2 & 0xf) + 0x2cd93d68),
                                         *(undefined1 *)((bStack_e2 >> 4) + 0x2cd93d68))));
  uStack_e0 = CONCAT13(*(undefined1 *)((bStack_ef & 0xf) + 0x2cd93d68),
                       CONCAT12(*(undefined1 *)((bStack_ef >> 4) + 0x2cd93d68),
                                CONCAT11(*(undefined1 *)((bStack_f0 & 0xf) + 0x2cd93d68),
                                         *(undefined1 *)((bStack_f0 >> 4) + 0x2cd93d68))));
  if (iVar3 != 0) {
    puVar4 = *(undefined1 **)(iVar3 + 0xc);
    while (puVar4 != (undefined1 *)0x0) {
      iVar2 = FUN_0ca4e820(&uStack_e0,puVar4);
      if (iVar2 < 0) {
        puVar4 = *(undefined1 **)(puVar4 + 0x40);
      }
      else {
        if (iVar2 == 0) {
          if (puVar4[0x28] == '\0') {
            return 0;
          }
          uVar6 = *(uint *)(puVar4 + 0x30);
          iVar5 = *(int *)(puVar4 + 0x34);
          uVar9 = FUN_0ca4fa14();
          iVar2 = (int)((ulonglong)uVar9 >> 0x20);
          bVar8 = uVar6 < (uint)uVar9;
          if (((int)((iVar5 - iVar2) - (uint)bVar8) < 0 ==
               (SBORROW4(iVar5,iVar2) != SBORROW4(iVar5 - iVar2,(uint)bVar8))) &&
             (iVar2 = FUN_0ca29d0c(*(undefined4 *)(puVar4 + 0x24),auStack_90), -1 < iVar2)) {
            return *(undefined4 *)(puVar4 + 0x24);
          }
          iVar5 = *(int *)(iVar3 + 0x10);
          FUN_0ca2a488(*(undefined4 *)(puVar4 + 0x24));
          FUN_0ca57f88(*(undefined4 *)(puVar4 + 0x24));
          *(undefined4 *)(puVar4 + 0x24) = 0;
          FUN_0c284c20(iVar3 + 0xc,puVar4);
          iVar5 = iVar5 + 1;
          *puVar4 = 0;
          iVar7 = iVar5 * 4;
          iVar2 = norflash_calib_magic_word_valid_3(*(undefined4 *)(iVar3 + 0x14),iVar7);
          *(int *)(iVar3 + 0x14) = iVar2;
          *(undefined1 **)(iVar7 + iVar2 + -4) = puVar4;
          *(int *)(iVar3 + 0x10) = iVar5;
          return 0;
        }
        puVar4 = *(undefined1 **)(puVar4 + 0x44);
      }
    }
  }
  return 0;
}


