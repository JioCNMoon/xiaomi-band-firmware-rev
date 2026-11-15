//  @ 0xc1d1ac8  (thumb)

void FUN_0c1d1ac8(undefined4 param_1,int *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined1 *puStack_b0;
  undefined4 uStack_8c;
  undefined1 auStack_78 [4];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_38;
  short sStack_34;
  short sStack_2e;
  
  bVar1 = *(byte *)(param_2 + 2);
  if ((((bVar1 & 0x7f) - 0x16 < 2) || (iVar10 = FUN_0c1c098c(0x2c6834d0), iVar10 == 1)) &&
     (iVar10 = *param_2, (bVar1 & 0x7f) == 0x16)) {
    long_label(auStack_78);
    FUN_0c1ba83a(iVar10,0,auStack_78);
    uVar5 = FUN_0c1c13a8();
    uVar6 = FUN_0c1d1aa8(uStack_74);
    uVar2 = *(undefined1 *)(iVar10 + 0x24);
    uVar3 = *(undefined1 *)(iVar10 + 0x26);
    uVar4 = *(undefined1 *)(iVar10 + 0x25);
    uVar5 = func_0x0c4747bc(uVar2,uVar4,uVar3,uVar5 & 0xff,(uVar5 << 0x10) >> 0x18,
                            (uVar5 << 8) >> 0x18,uVar6);
    uVar7 = FUN_0c1c13a8();
    uVar6 = FUN_0c1d1aa8(uStack_70);
    uVar7 = func_0x0c4747bc(uVar2,uVar4,uVar3,uVar7 & 0xff,(uVar7 << 0x10) >> 0x18,
                            (uVar7 << 8) >> 0x18,uVar6);
    uVar8 = FUN_0c1c13a8();
    uVar6 = FUN_0c1d1aa8(uStack_68);
    uVar8 = func_0x0c4747bc(uVar2,uVar4,uVar3,uVar8 & 0xff,(uVar8 << 0x10) >> 0x18,
                            (uVar8 << 8) >> 0x18,uVar6);
    uVar9 = FUN_0c1c13a8();
    uVar6 = FUN_0c1d1aa8(uStack_38);
    uStack_38 = func_0x0c4747bc(uVar2,uVar4,uVar3,uVar9 & 0xff,(uVar9 << 0x10) >> 0x18,
                                (uVar9 << 8) >> 0x18,uVar6);
    uVar9 = FUN_0c1c13a8();
    uVar6 = FUN_0c1d1aa8(uStack_4c);
    uStack_4c = func_0x0c4747bc(*(undefined1 *)(iVar10 + 0x24),*(undefined1 *)(iVar10 + 0x25),
                                *(undefined1 *)(iVar10 + 0x26),uVar9 & 0xff,(uVar9 << 0x10) >> 0x18,
                                (uVar9 << 8) >> 0x18,uVar6);
    uVar9 = FUN_0c1c13a8();
    uVar6 = FUN_0c1d1aa8(uStack_44);
    uStack_44 = func_0x0c4747bc(*(undefined1 *)(iVar10 + 0x24),*(undefined1 *)(iVar10 + 0x25),
                                *(undefined1 *)(iVar10 + 0x26),uVar9 & 0xff,(uVar9 << 0x10) >> 0x18,
                                (uVar9 << 8) >> 0x18,uVar6);
    uVar9 = FUN_0c1c13a8();
    uVar2 = *(undefined1 *)(iVar10 + 0x28);
    uStack_74 = func_0x0c4747bc(uVar5 & 0xff,(uVar5 << 0x10) >> 0x18,(uVar5 << 8) >> 0x18,
                                uVar9 & 0xff,(uVar9 << 0x10) >> 0x18,(uVar9 << 8) >> 0x18,uVar2);
    uVar5 = FUN_0c1c13a8();
    uStack_70 = func_0x0c4747bc(uVar7 & 0xff,(uVar7 << 0x10) >> 0x18,(uVar7 << 8) >> 0x18,
                                uVar5 & 0xff,(uVar5 << 0x10) >> 0x18,(uVar5 << 8) >> 0x18,uVar2);
    uVar5 = FUN_0c1c13a8();
    uStack_68 = func_0x0c4747bc(uVar8 & 0xff,(uVar8 << 0x10) >> 0x18,(uVar8 << 8) >> 0x18,
                                uVar5 & 0xff,(uVar5 << 0x10) >> 0x18,(uVar5 << 8) >> 0x18,uVar2);
    uVar5 = FUN_0c1c13a8();
    uStack_4c = func_0x0c4747bc(uStack_4c & 0xff,uStack_4c._1_1_,uStack_4c._2_1_,uVar5 & 0xff,
                                (uVar5 << 0x10) >> 0x18,(uVar5 << 8) >> 0x18,uVar2);
    uVar5 = FUN_0c1c13a8();
    uStack_38 = func_0x0c4747bc(uStack_38 & 0xff,uStack_38._1_1_,uStack_38._2_1_,uVar5 & 0xff,
                                (uVar5 << 0x10) >> 0x18,(uVar5 << 8) >> 0x18,
                                *(undefined1 *)(iVar10 + 0x28));
    uVar5 = FUN_0c1c13a8();
    uStack_44 = func_0x0c4747bc(uStack_44 & 0xff,uStack_44._1_1_,uStack_44._2_1_,uVar5 & 0xff,
                                (uVar5 << 0x10) >> 0x18,(uVar5 << 8) >> 0x18,
                                *(undefined1 *)(iVar10 + 0x28));
    sStack_34 = (short)((int)((int)sStack_34 * (*(byte *)(iVar10 + 0x28) - 0x50)) / 0xaf);
    sStack_2e = (short)((int)((int)sStack_2e * (*(byte *)(iVar10 + 0x28) - 0x50)) / 0xaf);
    uVar6 = sort_devices(param_2);
    FUN_0c1bf0b8(auStack_c0,uVar6);
    uStack_bc = 0x2c6834d0;
    uStack_b8 = 0;
    uStack_8c = 0;
    iStack_b4 = iVar10 + 0x14;
    puStack_b0 = auStack_78;
    FUN_0c1c0ad4(iVar10,0x1b,auStack_c0);
    inquire_list_num(uVar6,auStack_78,iVar10 + 0x14);
    FUN_0c1c0ad4(iVar10,0x1c,auStack_c0);
  }
  return;
}


