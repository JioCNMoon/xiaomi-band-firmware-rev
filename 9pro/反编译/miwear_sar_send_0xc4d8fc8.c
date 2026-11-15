// miwear_sar_send @ 0xc4d8fc8  (thumb)

/* WARNING: Possible PIC construction at 0x0c4d9116: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d84ac: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4d911a) */
/* WARNING: Removing unreachable block (ram,0x0c4d846c) */
/* WARNING: Removing unreachable block (ram,0x0c4d84a6) */
/* WARNING: Removing unreachable block (ram,0x0c4d8480) */
/* WARNING: Removing unreachable block (ram,0x0c4d851a) */
/* WARNING: Removing unreachable block (ram,0x0c4d8486) */
/* WARNING: Removing unreachable block (ram,0x0c4d851e) */
/* WARNING: Removing unreachable block (ram,0x0c4d848c) */
/* WARNING: Removing unreachable block (ram,0x0c4d8522) */
/* WARNING: Removing unreachable block (ram,0x0c4d8492) */
/* WARNING: Removing unreachable block (ram,0x0c4d8526) */
/* WARNING: Removing unreachable block (ram,0x0c4d84a8) */
/* WARNING: Removing unreachable block (ram,0x0c4d8498) */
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

void miwear_sar_send(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  uVar1 = FUN_0c4ca1c8(0x2c7b8028);
  if (2 < uVar1) {
    func_0x0c0ec318(0x2c7b8b24);
  }
  if (*param_1 == '\0') {
    *param_1 = '\x01';
    FUN_0c4d8184(param_1,0xffffffff);
  }
  func_0x0c0ec354(*(undefined4 *)(param_1 + 0xec));
  uVar1 = (uint)(byte)param_1[3];
  if ((((uVar1 == 1) || (param_1[6] == '\x01')) || (param_1[9] == '\x01')) ||
     ((param_1[0xc] == '\x01' || (param_1[0xf] == '\x01')))) {
    uVar1 = FUN_0c4ca1c8(0x2c7b8028);
    if (3 < uVar1) {
      func_0x0c0ec318(0x2c7b8b54);
      iVar2 = *(int *)(param_1 + 0xec);
      goto SUB_0c0ec37c;
    }
  }
  else {
    if (uVar1 == 0) {
LAB_0c4d903e:
      (param_1 + uVar1 * 3 + 1)[0] = '\0';
      (param_1 + uVar1 * 3 + 1)[1] = '\x01';
      param_1[uVar1 * 3 + 3] = '\x01';
      uVar1 = (uint)(byte)param_1[3];
      if (((byte)param_1[3] != 0) && (uVar1 = 1, param_1[6] != '\0')) {
        if (param_1[9] == '\0') {
          uVar1 = 2;
        }
        else if (param_1[0xc] == '\0') {
          uVar1 = 3;
        }
        else {
          if (param_1[0xf] != '\0') goto LAB_0c4d9024;
          uVar1 = 4;
        }
      }
      (param_1 + uVar1 * 3 + 1)[0] = '\x02';
      (param_1 + uVar1 * 3 + 1)[1] = '\x03';
      param_1[uVar1 * 3 + 3] = '\x01';
      uVar1 = (uint)(byte)param_1[3];
      if (((byte)param_1[3] != 0) && (uVar1 = 1, param_1[6] != '\0')) {
        if (param_1[9] == '\0') {
          uVar1 = 2;
        }
        else if (param_1[0xc] == '\0') {
          uVar1 = 3;
        }
        else {
          if (param_1[0xf] != '\0') goto LAB_0c4d9024;
          uVar1 = 4;
        }
      }
      (param_1 + uVar1 * 3 + 1)[0] = '\0';
      (param_1 + uVar1 * 3 + 1)[1] = '\0';
      param_1[uVar1 * 3 + 3] = '\x01';
      uVar1 = (uint)(byte)param_1[3];
      if (((byte)param_1[3] != 0) && (uVar1 = 1, param_1[6] != '\0')) {
        if (param_1[9] == '\0') {
          uVar1 = 2;
        }
        else if (param_1[0xc] == '\0') {
          uVar1 = 3;
        }
        else {
          if (param_1[0xf] != '\0') goto LAB_0c4d9024;
          uVar1 = 4;
        }
      }
      (param_1 + uVar1 * 3 + 1)[0] = '\x02';
      (param_1 + uVar1 * 3 + 1)[1] = '\0';
      param_1[uVar1 * 3 + 3] = '\x01';
      uVar1 = (uint)(byte)param_1[3];
      if ((byte)param_1[3] != 0) {
        if (param_1[6] == '\0') {
          uVar1 = 1;
        }
        else {
          uVar1 = 2;
          if (param_1[9] != '\0') {
            if (param_1[0xc] == '\0') {
              uVar1 = 3;
            }
            else {
              if (param_1[0xf] != '\0') goto LAB_0c4d9024;
              uVar1 = 4;
            }
          }
        }
      }
      (param_1 + uVar1 * 3 + 1)[0] = '\x02';
      (param_1 + uVar1 * 3 + 1)[1] = '\x02';
      param_1[uVar1 * 3 + 3] = '\x01';
      iVar2 = *(int *)(param_1 + 0xec);
      in_lr = 0xc4d911b;
      register0x00000054 = (BADSPACEBASE *)&uStack_10;
      goto SUB_0c0ec37c;
    }
    if (param_1[6] == '\0') {
      uVar1 = 1;
      goto LAB_0c4d903e;
    }
    if (param_1[9] == '\0') {
      uVar1 = 2;
      goto LAB_0c4d903e;
    }
    if (param_1[0xc] == '\0') {
      uVar1 = 3;
      goto LAB_0c4d903e;
    }
    uVar1 = 4;
    if (param_1[0xf] == '\0') goto LAB_0c4d903e;
LAB_0c4d9024:
    uVar1 = FUN_0c4ca1c8(0x2c7b8028);
    if (3 < uVar1) {
      func_0x0c0ec318(0x2c7b8b70);
    }
  }
  iVar2 = *(int *)(param_1 + 0xec);
SUB_0c0ec37c:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
  }
  else {
    func_0x0c03cc28();
  }
  return;
}


