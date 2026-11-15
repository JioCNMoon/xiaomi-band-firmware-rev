//  @ 0xc4d9998  (thumb)

/* WARNING: Possible PIC construction at 0x0c4d915c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d84ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d8500: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d9130: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d9154: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d9908: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d9968: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d993a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d995e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4d993e) */
/* WARNING: Removing unreachable block (ram,0x0c4d996c) */
/* WARNING: Removing unreachable block (ram,0x0c4d990c) */
/* WARNING: Removing unreachable block (ram,0x0c4d9158) */
/* WARNING: Removing unreachable block (ram,0x0c4d9134) */
/* WARNING: Removing unreachable block (ram,0x0c4d8504) */
/* WARNING: Removing unreachable block (ram,0x0c4d84b0) */
/* WARNING: Removing unreachable block (ram,0x0c4d84fe) */
/* WARNING: Removing unreachable block (ram,0x0c4d84ca) */
/* WARNING: Removing unreachable block (ram,0x0c4d8506) */
/* WARNING: Removing unreachable block (ram,0x0c4d852a) */
/* WARNING: Removing unreachable block (ram,0x0c4d8514) */
/* WARNING: Removing unreachable block (ram,0x0c4d84ee) */
/* WARNING: Removing unreachable block (ram,0x0c0e9398) */
/* WARNING: Removing unreachable block (ram,0x0c0e93b6) */
/* WARNING: Removing unreachable block (ram,0x0c0e93ca) */
/* WARNING: Removing unreachable block (ram,0x0c0e93cc) */
/* WARNING: Removing unreachable block (ram,0x0c0e93ce) */
/* WARNING: Removing unreachable block (ram,0x0c0e93d2) */
/* WARNING: Removing unreachable block (ram,0x0c0e93d6) */
/* WARNING: Removing unreachable block (ram,0x0c0e93e4) */
/* WARNING: Removing unreachable block (ram,0x0c0e93a4) */
/* WARNING: Removing unreachable block (ram,0x0c0e93b2) */
/* WARNING: Removing unreachable block (ram,0x0c4d9160) */
/* WARNING: Removing unreachable block (ram,0x0c4d9962) */

void FUN_0c4d9998(undefined4 param_1,undefined4 param_2,undefined1 *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint unaff_r4;
  uint unaff_r7;
  uint *puVar7;
  uint in_lr;
  undefined8 uVar8;
  undefined4 auStack_198 [3];
  undefined1 auStack_18c [12];
  uint uStack_180;
  uint uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [312];
  undefined1 auStack_20 [16];
  uint uStack_10;
  uint uStack_c;
  
  puVar5 = (undefined1 *)FUN_0c4cd5a0();
  puVar7 = auStack_198;
  iVar2 = FUN_0c4c69a4();
  if ((iVar2 != 1) && (iVar2 = func_0x0c4ca3c4(), iVar2 != 1)) {
    uVar4 = FUN_0c4ca1c8(0x2c7b1310);
    if (3 < uVar4) {
      func_0x0c0ec318(0x2c7b90b4);
    }
    func_0x0c4349c0(auStack_158,0,0x150);
    uStack_174 = 0;
    uStack_170 = 0;
    uStack_16c = 0;
    uStack_168 = 0;
    uStack_164 = 0;
    uStack_160 = 0;
    uStack_178 = 0;
    auStack_158[0] = 0x12;
    uStack_15c = 0;
    func_0x0c5131a8(auStack_18c,&uStack_178,0x20);
    param_3 = auStack_158;
    iVar2 = func_0x0c5138d0(auStack_18c,0x2c7cd844);
    if (iVar2 == 0) {
      iVar2 = FUN_0c4ca1c8(0x2c7b1310);
      if (iVar2 == 0) {
        return;
      }
      uStack_180 = 0x2c7afa4c;
      uVar1 = 0x2c7b9024;
      uVar4 = uStack_17c;
      if (uStack_17c == 0) {
        uVar4 = 0x2c7afa4c;
      }
      in_lr = 0xc4d9963;
    }
    else if (uStack_180 == 0) {
      uVar8 = FUN_0c4ca1c8(0x2c7b1310);
      uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 == 0) {
        return;
      }
      uVar1 = 0x2c7b9044;
      in_lr = 0xc4d993f;
      puVar7 = auStack_198;
    }
    else {
      uVar6 = uStack_180;
      uVar4 = FUN_0c4ca1c8(0x2c7b1310);
      if (uVar4 < 5) {
        auStack_198[0] = 0;
        FUN_0c4cdc20(puVar5,&uStack_178,uStack_180 & 0xffff);
        return;
      }
      uVar1 = 0x2c7b9074;
      in_lr = 0xc4d996d;
      uVar4 = uStack_180;
      uStack_180 = uVar6;
      puVar7 = auStack_198;
    }
    goto SUB_0c0ec318;
  }
  uVar8 = FUN_0c4ca1c8(0x2c7b1310);
  if (3 < (uint)uVar8) {
    uVar1 = 0x2c7b9090;
    in_lr = 0xc4d990d;
    uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
    uStack_180 = param_4;
    puVar7 = auStack_198;
    goto SUB_0c0ec318;
  }
  iVar2 = func_0x0c4cd4ac(puVar5);
  if (iVar2 == 0) {
    iVar2 = FUN_0c4ca1c8(0x2c7b1310);
    if (iVar2 == 0) {
      return;
    }
    uVar1 = 0x2c7b8fd8;
    uVar4 = 0x2c7b90dc;
    param_3 = puVar5;
    uStack_180 = param_4;
    puVar7 = (uint *)register0x00000054;
    goto SUB_0c0ec318;
  }
  pcVar3 = (char *)(iVar2 + 0x6cc);
  uStack_10 = param_4;
  uStack_c = unaff_r4;
  uVar8 = FUN_0c4ca1c8(0x2c7b8028);
  puVar7 = &uStack_10;
  if (2 < (uint)uVar8) {
    uVar1 = 0x2c7b8b24;
    in_lr = 0xc4d9159;
    uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
    uStack_180 = param_4;
    goto SUB_0c0ec318;
  }
  if (*pcVar3 == '\0') {
    param_3 = (undefined1 *)0xffffffff;
    *pcVar3 = '\x01';
    FUN_0c4d8184(pcVar3,0xffffffff);
  }
  func_0x0c0ec354(*(undefined4 *)(iVar2 + 0x7b8));
  uVar6 = (uint)*(byte *)(iVar2 + 0x6cf);
  if ((((uVar6 == 1) ||
       (param_3 = (undefined1 *)(uint)*(byte *)(iVar2 + 0x6d2), param_3 == (undefined1 *)0x1)) ||
      (*(char *)(iVar2 + 0x6d5) == '\x01')) ||
     ((*(char *)(iVar2 + 0x6d8) == '\x01' || (*(char *)(iVar2 + 0x6db) == '\x01')))) {
    uVar8 = FUN_0c4ca1c8(0x2c7b8028);
    if (3 < (uint)uVar8) {
      uVar1 = 0x2c7b8b54;
      in_lr = 0xc4d9135;
      uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
      uStack_180 = uVar6;
      goto SUB_0c0ec318;
    }
  }
  else {
    if (uVar6 == 0) {
LAB_0c4d903e:
      param_3 = (undefined1 *)0x1;
      (pcVar3 + uVar6 * 3 + 1)[0] = '\0';
      (pcVar3 + uVar6 * 3 + 1)[1] = '\x01';
      pcVar3[uVar6 * 3 + 3] = '\x01';
      puVar5 = (undefined1 *)(uint)*(byte *)(iVar2 + 0x6cf);
      if (((undefined1 *)(uint)*(byte *)(iVar2 + 0x6cf) != (undefined1 *)0x0) &&
         (puVar5 = param_3, *(char *)(iVar2 + 0x6d2) != '\0')) {
        if (*(char *)(iVar2 + 0x6d5) == '\0') {
          puVar5 = (undefined1 *)0x2;
        }
        else if (*(char *)(iVar2 + 0x6d8) == '\0') {
          puVar5 = (undefined1 *)0x3;
        }
        else {
          uVar6 = (uint)*(byte *)(iVar2 + 0x6db);
          if (uVar6 != 0) goto LAB_0c4d9024;
          puVar5 = (undefined1 *)0x4;
        }
      }
      param_3 = (undefined1 *)0x1;
      (pcVar3 + (int)puVar5 * 3 + 1)[0] = '\x02';
      (pcVar3 + (int)puVar5 * 3 + 1)[1] = '\x03';
      pcVar3[(int)puVar5 * 3 + 3] = '\x01';
      puVar5 = (undefined1 *)(uint)*(byte *)(iVar2 + 0x6cf);
      if (((undefined1 *)(uint)*(byte *)(iVar2 + 0x6cf) != (undefined1 *)0x0) &&
         (puVar5 = param_3, *(char *)(iVar2 + 0x6d2) != '\0')) {
        if (*(char *)(iVar2 + 0x6d5) == '\0') {
          puVar5 = (undefined1 *)0x2;
        }
        else if (*(char *)(iVar2 + 0x6d8) == '\0') {
          puVar5 = (undefined1 *)0x3;
        }
        else {
          uVar6 = (uint)*(byte *)(iVar2 + 0x6db);
          if (uVar6 != 0) goto LAB_0c4d9024;
          puVar5 = (undefined1 *)0x4;
        }
      }
      param_3 = (undefined1 *)0x1;
      (pcVar3 + (int)puVar5 * 3 + 1)[0] = '\0';
      (pcVar3 + (int)puVar5 * 3 + 1)[1] = '\0';
      pcVar3[(int)puVar5 * 3 + 3] = '\x01';
      puVar5 = (undefined1 *)(uint)*(byte *)(iVar2 + 0x6cf);
      if (((undefined1 *)(uint)*(byte *)(iVar2 + 0x6cf) != (undefined1 *)0x0) &&
         (puVar5 = param_3, *(char *)(iVar2 + 0x6d2) != '\0')) {
        if (*(char *)(iVar2 + 0x6d5) == '\0') {
          puVar5 = (undefined1 *)0x2;
        }
        else if (*(char *)(iVar2 + 0x6d8) == '\0') {
          puVar5 = (undefined1 *)0x3;
        }
        else {
          uVar6 = (uint)*(byte *)(iVar2 + 0x6db);
          if (uVar6 != 0) goto LAB_0c4d9024;
          puVar5 = (undefined1 *)0x4;
        }
      }
      param_3 = (undefined1 *)0x2;
      (pcVar3 + (int)puVar5 * 3 + 1)[0] = '\x02';
      (pcVar3 + (int)puVar5 * 3 + 1)[1] = '\0';
      pcVar3[(int)puVar5 * 3 + 3] = '\x01';
      puVar5 = (undefined1 *)(uint)*(byte *)(iVar2 + 0x6cf);
      if ((undefined1 *)(uint)*(byte *)(iVar2 + 0x6cf) != (undefined1 *)0x0) {
        if (*(char *)(iVar2 + 0x6d2) == '\0') {
          puVar5 = (undefined1 *)0x1;
        }
        else {
          puVar5 = param_3;
          if (*(char *)(iVar2 + 0x6d5) != '\0') {
            if (*(char *)(iVar2 + 0x6d8) == '\0') {
              puVar5 = (undefined1 *)0x3;
            }
            else {
              uVar6 = (uint)*(byte *)(iVar2 + 0x6db);
              if (uVar6 != 0) goto LAB_0c4d9024;
              puVar5 = (undefined1 *)0x4;
            }
          }
        }
      }
      (pcVar3 + (int)puVar5 * 3 + 1)[0] = '\x02';
      (pcVar3 + (int)puVar5 * 3 + 1)[1] = '\x02';
      pcVar3[(int)puVar5 * 3 + 3] = '\x01';
      func_0x0c0ec37c(*(undefined4 *)(iVar2 + 0x7b8));
      uStack_10 = uStack_c;
      puVar5 = auStack_20;
      func_0x0c0ec354(*(undefined4 *)(iVar2 + 0x7b8));
      if ((((*(char *)(iVar2 + 0x6cf) == '\x01') || (*(char *)(iVar2 + 0x6d2) == '\x01')) ||
          (*(char *)(iVar2 + 0x6d5) == '\x01')) ||
         ((*(char *)(iVar2 + 0x6d8) == '\x01' || (*(char *)(iVar2 + 0x6db) == '\x01')))) {
        iVar2 = *(int *)(iVar2 + 0x7b8);
        in_lr = 0xc4d84b1;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0x7b8);
        puVar5 = (undefined1 *)register0x00000054;
      }
      goto SUB_0c0ec37c;
    }
    if (param_3 == (undefined1 *)0x0) {
      uVar6 = 1;
      goto LAB_0c4d903e;
    }
    if (*(char *)(iVar2 + 0x6d5) == '\0') {
      uVar6 = 2;
      goto LAB_0c4d903e;
    }
    if (*(char *)(iVar2 + 0x6d8) == '\0') {
      uVar6 = 3;
      goto LAB_0c4d903e;
    }
    uVar6 = 4;
    if (*(char *)(iVar2 + 0x6db) == '\0') goto LAB_0c4d903e;
LAB_0c4d9024:
    uVar8 = FUN_0c4ca1c8(0x2c7b8028);
    if (3 < (uint)uVar8) {
      uVar1 = 0x2c7b8b70;
      in_lr = 0xc4d9161;
      uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
      uStack_180 = uVar6;
SUB_0c0ec318:
      puVar7[-1] = uStack_180;
      puVar7[-2] = (uint)param_3;
      puVar7[-3] = uVar4;
      puVar7[-4] = uVar1;
      puVar7[-5] = in_lr;
      puVar7[-6] = unaff_r7;
      puVar7[-7] = (uint)(puVar7 + -3);
      func_0x0c06aeb8(6,puVar7[-4]);
      return;
    }
  }
  iVar2 = *(int *)(iVar2 + 0x7b8);
  puVar5 = (undefined1 *)register0x00000054;
SUB_0c0ec37c:
  *(uint *)(puVar5 + -4) = in_lr;
  *(uint *)(puVar5 + -8) = unaff_r7;
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
  }
  else {
    func_0x0c03cc28();
  }
  return;
}


