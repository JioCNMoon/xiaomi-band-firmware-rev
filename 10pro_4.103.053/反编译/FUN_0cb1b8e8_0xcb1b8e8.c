// FUN_0cb1b8e8 @ 0xcb1b8e8  (thumb)

undefined4 FUN_0cb1b8e8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_1e8 [28];
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [28];
  undefined4 uStack_1ac;
  int aiStack_1a8 [2];
  undefined1 *puStack_1a0;
  undefined1 *puStack_19c;
  undefined1 auStack_198 [32];
  undefined1 auStack_178 [32];
  undefined1 auStack_158 [32];
  undefined1 auStack_138 [32];
  undefined1 auStack_118 [32];
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [32];
  undefined4 auStack_78 [8];
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [28];
  undefined4 uStack_1c;
  
  uStack_1ac = 0;
  uStack_1cc = 0;
  FUN_0cb1b528(auStack_b8,param_1);
  FUN_0cb1b528(auStack_98,param_1 + 0x20);
  FUN_0cb1b528(auStack_1c8,param_3);
  FUN_0cb1b528(auStack_1e8,param_3 + 0x20);
  iVar1 = FUN_0cb1a95e(auStack_1c8);
  if (iVar1 == 0) {
    iVar1 = FUN_0cb1a95e(auStack_1e8);
    if (iVar1 == 0) {
      iVar1 = FUN_0cb1a9e0(0x2ce92798,auStack_1c8);
      if (iVar1 == 1) {
        iVar1 = FUN_0cb1a9e0(0x2ce92798,auStack_1e8);
        if (iVar1 == 1) {
          FUN_0cb1ae50(auStack_78,auStack_1e8,0x2ce92798);
          uStack_1c = 0;
          FUN_0cb1b528(auStack_38,param_2);
          FUN_0cb1b5bc(auStack_38,auStack_38,auStack_78);
          FUN_0cb1b5bc(auStack_58,auStack_1c8,auStack_78);
          FUN_0cb1a9cc(auStack_f8,auStack_b8);
          FUN_0cb1a9cc(auStack_d8,auStack_98);
          FUN_0cb1a9cc(auStack_158,0x2ce927b8);
          FUN_0cb1a9cc(auStack_178,0x2ce927d8);
          FUN_0cb1ac74(auStack_78,auStack_f8,auStack_158,0x2ce927f8);
          FUN_0cb1b194(auStack_158,auStack_178,auStack_f8,auStack_d8);
          FUN_0cb1ae50(auStack_78,auStack_78,0x2ce927f8);
          FUN_0cb1b10c(auStack_f8,auStack_d8,auStack_78);
          aiStack_1a8[0] = 0;
          aiStack_1a8[1] = 0x2ce927b8;
          puStack_1a0 = auStack_b8;
          puStack_19c = auStack_f8;
          uVar2 = FUN_0cb1a99e(auStack_38,8);
          uVar3 = FUN_0cb1a99e(auStack_58,8);
          iVar1 = FUN_0cb1b78c(uVar2,uVar3);
          uVar4 = FUN_0cb1a976(auStack_38,iVar1 + -1);
          if (uVar4 != 0) {
            uVar4 = 1;
          }
          iVar5 = FUN_0cb1a976(auStack_58,iVar1 + -1);
          if (iVar5 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = 2;
          }
          iVar5 = aiStack_1a8[uVar4 | uVar6];
          FUN_0cb1a9cc(auStack_118,iVar5);
          FUN_0cb1a9cc(auStack_138,iVar5 + 0x20);
          FUN_0cb1a94c(auStack_78);
          auStack_78[0] = 1;
          for (iVar1 = iVar1 + -2; -1 < iVar1; iVar1 = iVar1 + -1) {
            FUN_0cb1aff0(auStack_118,auStack_138,auStack_78);
            uVar4 = FUN_0cb1a976(auStack_38,iVar1);
            if (uVar4 != 0) {
              uVar4 = 1;
            }
            iVar5 = FUN_0cb1a976(auStack_58,iVar1);
            if (iVar5 == 0) {
              uVar6 = 0;
            }
            else {
              uVar6 = 2;
            }
            iVar5 = aiStack_1a8[uVar4 | uVar6];
            if (iVar5 != 0) {
              FUN_0cb1a9cc(auStack_158,iVar5);
              FUN_0cb1a9cc(auStack_178,iVar5 + 0x20);
              FUN_0cb1b10c(auStack_158,auStack_178,auStack_78);
              FUN_0cb1ac74(auStack_198,auStack_118,auStack_158,0x2ce927f8);
              FUN_0cb1b194(auStack_158,auStack_178,auStack_118,auStack_138);
              FUN_0cb1ae20(auStack_78,auStack_78,auStack_198);
            }
          }
          FUN_0cb1ae50(auStack_78,auStack_78,0x2ce927f8);
          FUN_0cb1b10c(auStack_118,auStack_138,auStack_78);
          iVar1 = FUN_0cb1a9e0(0x2ce92798,auStack_118);
          if (iVar1 != 1) {
            FUN_0cb1aaa2(auStack_118,auStack_118,0x2ce92798);
          }
          uVar2 = FUN_0cb1aa12(auStack_118,auStack_1c8);
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


