// FUN_0c188168 @ 0xc188168  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c188168(int param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined3 uVar6;
  undefined3 uVar7;
  undefined2 uVar8;
  undefined3 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined1 auStack_e8 [8];
  uint uStack_e0;
  undefined1 auStack_88 [8];
  char cStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_28;
  
  if (*param_2 != '\x05') {
    return;
  }
  cVar1 = param_2[8];
  if (cVar1 == '\0') {
    if (*(char *)(param_1 + 0x14) != '\0') {
      return;
    }
    func_0x0c4349c0(auStack_88);
    func_0x0c4349c0(auStack_e8,0,0x60);
    uRam200be404 = *(undefined4 *)(param_2 + 0xc);
    uRam200be408 = *(undefined4 *)(param_2 + 0x10);
    uRam200be40c = *(uint *)(param_2 + 0x14);
    uRam200be410 = *(undefined4 *)(param_2 + 0x18);
    uRam200be414 = *(undefined4 *)(param_2 + 0x1c);
    uRam200be418 = *(undefined4 *)(param_2 + 0x20);
    uRam200be41c = *(undefined4 *)(param_2 + 0x24);
    uRam200be420 = *(uint *)(param_2 + 0x28);
    uRam200be424 = *(undefined4 *)(param_2 + 0x2c);
    uRam200be428 = *(undefined4 *)(param_2 + 0x30);
    uRam200be42c = *(undefined4 *)(param_2 + 0x34);
    uRam200be430 = *(uint *)(param_2 + 0x38);
    uRam200be434 = *(uint *)(param_2 + 0x3c);
    uRam200be438 = *(uint *)(param_2 + 0x40);
    uRam200be43c = *(uint *)(param_2 + 0x44);
    uRam200be440 = *(undefined4 *)(param_2 + 0x48);
    uVar10 = refresh_cur_watchface();
    watchface_aod_set_data_manager_status(uVar10,uRam200be408);
    FUN_0c486028(uRam200be414);
    FUN_0c486028(uRam200be404);
    FUN_0c06b0e8(6,0x2c670e82,_FUN_0c18841c,*(undefined4 *)(param_1 + 8),uRam200be40c & 0xff);
    uStack_28 = 0x2a;
    auStack_88[0] = 6;
    uStack_7c = uRam200be404;
    uStack_78 = uRam200be408;
    uStack_74 = uRam200be40c;
    uStack_70 = uRam200be410;
    uStack_6c = uRam200be414;
    uStack_68 = uRam200be418;
    uStack_64 = uRam200be41c;
    uStack_60 = uRam200be420;
    uStack_5c = uRam200be424;
    uStack_58 = uRam200be428;
    uStack_54 = uRam200be42c;
    uStack_50 = uRam200be430;
    uStack_4c = uRam200be434;
    uStack_48 = uRam200be438;
    uStack_44 = uRam200be43c;
    uStack_40 = uRam200be440;
    FUN_0c187aaa(0x2c673004,*(undefined4 *)(param_1 + 0x10),auStack_88);
    auStack_e8[0] = 6;
    FUN_0c186c78(*(undefined4 *)(param_1 + 4),auStack_e8);
    *(undefined1 *)(param_1 + 0x14) = 1;
    return;
  }
  func_0x0c4349c0(auStack_88,0);
  func_0x0c4349c0(auStack_e8,0,0x60);
  uVar4 = uRam200be41c._2_2_;
  uVar5 = (byte)uRam200be424;
  uVar8 = uRam200be424._2_2_;
  uVar6 = (undefined3)uRam200be424;
  uVar7 = uRam200be424._1_3_;
  uVar9 = uRam200be428._1_3_;
  uVar10 = _FUN_0c18841c;
  switch(cVar1) {
  case '\x01':
    uRam200be408 = *(undefined4 *)(param_2 + 0x10);
    uRam200be404 = *(undefined4 *)(param_2 + 0xc);
    uRam200be40c = *(uint *)(param_2 + 0x14);
    uRam200be414 = *(undefined4 *)(param_2 + 0x1c);
    uRam200be410 = *(undefined4 *)(param_2 + 0x18);
    uRam200be418 = *(undefined4 *)(param_2 + 0x20);
    uRam200be41c = CONCAT31(uRam200be41c._1_3_,param_2[0x24]);
    uVar10 = refresh_cur_watchface();
    watchface_aod_set_data_manager_status(uVar10,uRam200be408);
    FUN_0c486028(uRam200be414);
    FUN_0c486028(uRam200be404);
    FUN_0c06b0e8(6,0x2c67104c,0x2c670e35,*(undefined4 *)(param_1 + 8),uRam200be40c & 0xff);
    goto LAB_0c1882ba;
  case '\x02':
    uRam200be41c._0_2_ = CONCAT11(param_2[0x25],(undefined1)uRam200be41c);
    uRam200be41c._0_3_ = CONCAT12(param_2[0x26],(undefined2)uRam200be41c);
    uRam200be420 = CONCAT22(CONCAT11(uRam200be420._3_1_,param_2[0x2a]),
                            *(undefined2 *)(param_2 + 0x28));
    FUN_0c06b0e8(6,0x2c670eba,0x2c670e35,*(undefined4 *)(param_1 + 8),(int)param_2[0x25]);
    FUN_0c06b0e8(6,0x2c670ecb,0x2c670e35,*(undefined4 *)(param_1 + 8),uRam200be420 >> 0x10 & 0xff);
    FUN_0c06b0e8(6,0x2c670edc,0x2c670e35,*(undefined4 *)(param_1 + 8),(int)uRam200be41c._2_1_);
    sVar3 = (short)uRam200be420;
    goto code_r0x0c188358;
  case '\x03':
    uVar12 = (uint)param_2[0x25];
    uRam200be41c._0_2_ = CONCAT11(param_2[0x25],(undefined1)uRam200be41c);
    uRam200be41c = CONCAT22(uVar4,(undefined2)uRam200be41c);
    uVar11 = 0x2c670eba;
    uVar13 = *(undefined4 *)(param_1 + 8);
    break;
  case '\x04':
    uVar12 = (uint)(byte)param_2[0x2a];
    uRam200be420._0_3_ = CONCAT12(param_2[0x2a],(short)uRam200be420);
    uVar11 = 0x2c670ecb;
    uVar13 = *(undefined4 *)(param_1 + 8);
    break;
  case '\x05':
    uVar12 = (uint)param_2[0x26];
    uRam200be41c._0_3_ = CONCAT12(param_2[0x26],(undefined2)uRam200be41c);
    uVar11 = 0x2c670edc;
    uVar13 = *(undefined4 *)(param_1 + 8);
    break;
  case '\x06':
    uRam200be420 = CONCAT22(uRam200be420._2_2_,*(short *)(param_2 + 0x28));
    sVar3 = *(short *)(param_2 + 0x28);
code_r0x0c188358:
    uVar12 = (uint)sVar3;
    uVar13 = *(undefined4 *)(param_1 + 8);
    uVar11 = 0x2c670eed;
    uVar10 = _FUN_0c18841c;
    break;
  case '\a':
    uRam200be420 = CONCAT13(param_2[0x2b],(undefined3)uRam200be420);
    uRam200be424 = CONCAT31(uVar7,param_2[0x2c]);
    FUN_0c06b0e8(6,0x2c670efe,0x2c670e35,*(undefined4 *)(param_1 + 8),(int)param_2[0x2b]);
    bVar2 = (byte)uRam200be424;
    goto code_r0x0c18837a;
  case '\b':
    uVar12 = (uint)param_2[0x2b];
    uRam200be420 = CONCAT13(param_2[0x2b],(undefined3)uRam200be420);
    uVar11 = 0x2c670efe;
    uVar13 = *(undefined4 *)(param_1 + 8);
    break;
  case '\t':
    uRam200be424 = CONCAT31(uVar7,param_2[0x2c]);
    bVar2 = param_2[0x2c];
code_r0x0c18837a:
    uVar12 = (uint)bVar2;
    uVar13 = *(undefined4 *)(param_1 + 8);
    uVar11 = 0x2c670f0f;
    uVar10 = _FUN_0c18841c;
    break;
  case '\n':
    bVar2 = param_2[0x2d];
    uRam200be424._0_2_ = CONCAT11(bVar2,uVar5);
    uRam200be424._0_3_ = CONCAT12(param_2[0x2e],(undefined2)uRam200be424);
    goto code_r0x0c18838c;
  case '\v':
    bVar2 = param_2[0x2d];
    uRam200be424._0_2_ = CONCAT11(bVar2,uVar5);
    uRam200be424 = CONCAT22(uVar8,(undefined2)uRam200be424);
code_r0x0c18838c:
    uVar12 = (uint)bVar2;
    uVar13 = *(undefined4 *)(param_1 + 8);
    uVar11 = 0x2c670f21;
    break;
  case '\f':
    uRam200be424._0_3_ = CONCAT12(param_2[0x2e],(undefined2)uRam200be424);
    goto LAB_0c1882ba;
  case '\r':
    uRam200be428 = CONCAT22(uRam200be428._2_2_,*(undefined2 *)(param_2 + 0x30));
    uRam200be424 = CONCAT13(param_2[0x2f],uVar6);
    FUN_0c06b0e8(6,0x2c67102c,0x2c670e35,*(undefined4 *)(param_1 + 8),param_2[0x2f],param_2[0x30],
                 param_2[0x31]);
    goto LAB_0c1882ba;
  case '\x0e':
    uVar12 = (uint)(byte)param_2[0x2f];
    uRam200be424 = CONCAT13(param_2[0x2f],uVar6);
    uVar11 = 0x2c670f44;
    uVar13 = *(undefined4 *)(param_1 + 8);
    break;
  case '\x0f':
    uVar12 = (uint)(byte)param_2[0x30];
    uRam200be428 = CONCAT31(uVar9,param_2[0x30]);
    uVar11 = 0x2c670f58;
    uVar13 = *(undefined4 *)(param_1 + 8);
    break;
  case '\x10':
    uVar12 = (uint)(byte)param_2[0x31];
    uRam200be428._0_2_ = CONCAT11(param_2[0x31],(undefined1)uRam200be428);
    uVar13 = *(undefined4 *)(param_1 + 8);
    uVar11 = _FUN_0c188454;
    break;
  case '\x11':
    uVar12 = (uint)(byte)param_2[0x32];
    uRam200be428._0_3_ = CONCAT12(param_2[0x32],(undefined2)uRam200be428);
    uVar13 = *(undefined4 *)(param_1 + 8);
    uVar11 = 0x2c670f80;
    break;
  case '\x12':
    bVar2 = param_2[0x33];
    uRam200be428 = CONCAT13(bVar2,(undefined3)uRam200be428);
    goto code_r0x0c18839e;
  case '\x13':
    bVar2 = param_2[0x34];
    uRam200be42c = CONCAT31(uRam200be42c._1_3_,bVar2);
code_r0x0c18839e:
    uVar12 = (uint)bVar2;
    uVar13 = *(undefined4 *)(param_1 + 8);
    uVar11 = 0x2c670f32;
    break;
  default:
    goto LAB_0c1882ba;
  case '\x15':
    uRam200be438 = CONCAT22(*(undefined2 *)(param_2 + 0x42),(undefined2)uRam200be438);
    uRam200be438 = CONCAT31(uRam200be438._1_3_,param_2[0x40]);
    uRam200be43c = CONCAT22(uRam200be43c._2_2_,*(undefined2 *)(param_2 + 0x44));
    uRam200be430._0_3_ = CONCAT12(param_2[0x3a],(undefined2)uRam200be430);
    uRam200be434 = *(uint *)(param_2 + 0x3c);
    FUN_0c06b0e8(6,0x2c670fa6,0x2c670e35,*(undefined4 *)(param_1 + 8),param_2[0x40]);
    FUN_0c06b0e8(6,0x2c670fbb,0x2c670e35,*(undefined4 *)(param_1 + 8),uRam200be438 >> 0x10);
    FUN_0c06b0e8(6,0x2c670fd2,0x2c670e35,*(undefined4 *)(param_1 + 8),uRam200be43c & 0xffff);
    FUN_0c06b0e8(6,0x2c670fe9,0x2c670e35,*(undefined4 *)(param_1 + 8),uRam200be430 >> 0x10 & 0xff);
    FUN_0c06b0e8(6,0x2c670ffe,0x2c670e35,*(undefined4 *)(param_1 + 8),uRam200be434 & 0xffff);
    uVar12 = uRam200be434 >> 0x10;
    uVar13 = *(undefined4 *)(param_1 + 8);
    uVar11 = 0x2c671015;
    uVar10 = 0x2c670e35;
    break;
  case '\x16':
    uRam200be43c._0_3_ = CONCAT12(param_2[0x46],(undefined2)uRam200be43c);
    goto LAB_0c1882ba;
  case '\x17':
    uVar12 = (uint)(byte)param_2[0x47];
    uRam200be43c = CONCAT13(param_2[0x47],(undefined3)uRam200be43c);
    uVar13 = *(undefined4 *)(param_1 + 8);
    uVar11 = 0x2c670f94;
    break;
  case '\x18':
    uRam200be440 = CONCAT31(uRam200be440._1_3_,param_2[0x48]);
    goto LAB_0c1882ba;
  case '\x19':
    uRam200be440._0_2_ = CONCAT11(param_2[0x49],(undefined1)uRam200be440);
    goto LAB_0c1882ba;
  }
  FUN_0c06b0e8(6,uVar11,uVar10,uVar13,uVar12);
LAB_0c1882ba:
  FUN_0c06b0e8(6,0x2c67108f,_FUN_0c18841c,*(undefined4 *)(param_1 + 8));
  uStack_28 = 0x2a;
  cStack_80 = param_2[8];
  auStack_88[0] = 7;
  uStack_7c = uRam200be404;
  uStack_78 = uRam200be408;
  uStack_74 = uRam200be40c;
  uStack_70 = uRam200be410;
  uStack_6c = uRam200be414;
  uStack_68 = uRam200be418;
  uStack_64 = uRam200be41c;
  uStack_60 = uRam200be420;
  uStack_5c = uRam200be424;
  uStack_58 = uRam200be428;
  uStack_54 = uRam200be42c;
  uStack_50 = uRam200be430;
  uStack_4c = uRam200be434;
  uStack_48 = uRam200be438;
  uStack_44 = uRam200be43c;
  uStack_40 = uRam200be440;
  FUN_0c187aaa(0x2c673004,*(undefined4 *)(param_1 + 0x10),auStack_88);
  uStack_e0 = (uint)(byte)param_2[8];
  auStack_e8[0] = 7;
  FUN_0c186c78(*(undefined4 *)(param_1 + 4),auStack_e8);
  return;
}


