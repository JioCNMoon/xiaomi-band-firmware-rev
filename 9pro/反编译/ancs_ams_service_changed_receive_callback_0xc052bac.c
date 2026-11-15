// ancs_ams_service_changed_receive_callback @ 0xc052bac  (thumb)

void ancs_ams_service_changed_receive_callback(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  uint uStack_48;
  undefined2 uStack_44;
  uint uStack_40;
  undefined2 uStack_3c;
  uint uStack_38;
  undefined2 uStack_34;
  uint uStack_30;
  undefined2 uStack_2c;
  
  iVar5 = param_1;
  if (param_1 == 0) {
    iVar5 = func_0x0c064b8a(0x2c5dc1d0,0x665,0);
  }
  piVar6 = *(int **)(*(int *)(iVar5 + 0x148) + 0x18);
  (**(code **)(*piVar6 + 4))(piVar6,*(undefined1 *)(*(int *)(iVar5 + 0x148) + 4),2,10);
  func_0x0c4349c0(param_1 + 0x1072,0,4);
  check_ctkd_in_finish(param_1);
  finish_state_handle_event(param_1);
  if (*(char *)(param_1 + 0x1078) != '\0') {
    bind_new_notify(param_1);
  }
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  sjZpw62pSzpFQTYT(3,&uStack_48,6);
  sjZpw62pSzpFQTYT(9,&uStack_40,6);
  sjZpw62pSzpFQTYT(0xf,&uStack_38,6);
  sjZpw62pSzpFQTYT(0x15,&uStack_30,6);
  uRam200b409c = (uStack_48 >> 0x10 & 0xff) << 0x10 | (uStack_48 >> 8 & 0xff) << 8 |
                 uStack_48 & 0xff;
  uRam200b40a0 = (uint)uStack_44._1_1_ << 0x10 | (uint)(byte)uStack_44 << 8 | uStack_48 >> 0x18;
  uRam200b40a4 = (uStack_40 >> 0x10 & 0xff) << 0x10 | (uStack_40 >> 8 & 0xff) << 8 |
                 uStack_40 & 0xff;
  uRam200b40a8 = (uint)uStack_3c._1_1_ << 0x10 | (uint)(byte)uStack_3c << 8 | uStack_40 >> 0x18;
  uRam200b40ac = (uStack_38 >> 0x10 & 0xff) << 0x10 | (uStack_38 >> 8 & 0xff) << 8 |
                 uStack_38 & 0xff;
  uRam200b40b0 = (uint)uStack_34._1_1_ << 0x10 | (uint)(byte)uStack_34 << 8 | uStack_38 >> 0x18;
  uRam200b40b4 = (uStack_30 >> 0x10 & 0xff) << 0x10 | (uStack_30 >> 8 & 0xff) << 8 |
                 uStack_30 & 0xff;
  uRam200b40b8 = (uint)uStack_2c._1_1_ << 0x10 | (uint)(byte)uStack_2c << 8 | uStack_30 >> 0x18;
  cRam200b487c = cRam200b487c + '\x01';
  if (cRam200b487c == '2') {
    cRam200b487c = '\0';
    func_0x0c06b0e8(4,0x2c5dc301,uRam200b409c,uRam200b40a0,uRam200b40a4,uRam200b40a8,uRam200b40ac,
                    uRam200b40b0,uRam200b40b4,uRam200b40b8);
  }
  uVar4 = uRam200b40b0;
  uVar3 = uRam200b40ac;
  uVar2 = uRam200b40a8;
  uVar10 = uRam200b40a4;
  uVar1 = uRam200b40a0;
  uVar9 = uRam200b409c;
  if ((cRam200b488d == '\0') && (cRam200b488e != '\0')) {
    if (*(char *)(param_1 + 0x38) != '\0') {
      uVar11 = 0;
LAB_0c052db6:
      uRam200b4144 = 0xf;
      cRam200b4175 = 0;
      if (*(char *)(iRam200b4858 + 0x38) != '\0') {
        uRam200b4146 = 0;
        uRam200b414e = 0;
        uRam200b415e = 0;
        uRam200b4156 = 0x20;
      }
      if (*(char *)(iRam200b4858 + 0x74) != '\0') {
        uRam200b4148 = 0;
        uRam200b4150 = 0;
        uRam200b415f = 0;
        uRam200b4158 = 0x20;
      }
      if (*(char *)(iRam200b4858 + 0xb0) != '\0') {
        uRam200b414a = 0;
        uRam200b4152 = 0;
        uRam200b4160 = 0;
        uRam200b415a = 0x20;
      }
      if (*(char *)(iRam200b4858 + 0xec) != '\0') {
        uRam200b414c = 0;
        uRam200b4154 = 0;
        uRam200b4161 = 0;
        uRam200b415c = 0x20;
      }
      func_0x0c45b544();
      start_state_handle_event(0x1b,0x10);
      start_state_handle_event(0x38,1);
      start_state_handle_event(0x60,0x34);
      start_state_handle_event(0x5c,2);
      func_0x0c06e82c(1000);
      start_state_handle_event(0x5c,0);
      func_0x0c06e82c(1000);
      cRam200b488e = 0;
      cRam200b488d = 1;
      func_0x0c06b0e8(0,0x2c5dc368);
      func_0x0c06b0e8(0,0x2c5dc347,uVar11);
      return;
    }
    if (*(char *)(param_1 + 0x74) != '\0') {
      uVar11 = 1;
      goto LAB_0c052db6;
    }
    if (*(char *)(param_1 + 0xb0) != '\0') {
      uVar11 = 2;
      goto LAB_0c052db6;
    }
    if (((((*(char *)(param_1 + 0x35) == '\0') || (uRam200b40a0 - 250000 < 0x927c1)) ||
         (849999 < (int)uRam200b409c)) &&
        (((*(char *)(param_1 + 0x71) == '\0' || (uRam200b40a8 - 250000 < 0x927c1)) ||
         (849999 < (int)uRam200b40a4)))) &&
       (((*(char *)(param_1 + 0xad) == '\0' || (uRam200b40b0 - 250000 < 0x927c1)) ||
        (849999 < (int)uRam200b40ac)))) {
      bRam200b4174 = 0;
      return;
    }
    bRam200b4174 = bRam200b4174 + 1;
    if (bRam200b4174 < 4) {
      return;
    }
    func_0x0c06b0e8(0,0x2c5dc361);
    uRam200b4144 = 2;
    cRam200b4175 = '\x02';
    func_0x0c45b544();
    start_state_handle_event(0x1b,0x10);
    start_state_handle_event(0x38,1);
    start_state_handle_event(0x60,0x34);
    start_state_handle_event(0x5c,2);
    func_0x0c06e82c(1000);
    start_state_handle_event(0x5c,0);
    func_0x0c06e82c(1000);
    cRam200b488e = '\0';
    cRam200b488d = '\x01';
    func_0x0c06b0e8(0,0x2c5dc366);
    uVar7 = 0x2c5dc378;
    goto LAB_0c052f32;
  }
  switch(cRam200b4175) {
  case '\0':
    cRam200b4175 = '\x01';
    break;
  case '\x01':
    if (*(char *)(param_1 + 0x38) != '\0') {
      uVar8 = 0;
      *(undefined1 *)(param_1 + 0x38) = 0;
      if (0x829d8 < (int)uVar9) {
        uVar8 = (uVar9 - 0x829d8) / 0x4e2 & 0xffff;
      }
      uRam200b414e = (undefined2)uVar8;
      if ((int)(uVar9 + 0x100) < (int)uVar1) {
        iVar5 = uVar1 - uVar9;
        if (iVar5 < 0) {
          iVar5 = iVar5 + 0x1f;
        }
        uRam200b4164 = iVar5 >> 5;
        uVar9 = ((uVar8 + 0x28) * 0x4e2) / uRam200b4164;
        if (uVar9 < 0xff) {
          uVar8 = 0x1e;
          uVar1 = uVar9;
        }
        else {
          uVar8 = uVar9;
          uVar1 = 0xff;
        }
        uRam200b4146 = (ushort)uVar8;
        if (0xfe < uVar9) {
          uRam200b4146 = 0x14;
        }
        uRam200b4156 = (undefined2)uVar1;
      }
      uRam200b415e = 3;
    }
    if (*(char *)(param_1 + 0x74) != '\0') {
      uVar9 = 0;
      *(undefined1 *)(param_1 + 0x74) = 0;
      if (0x829d8 < (int)uVar10) {
        uVar9 = (uVar10 - 0x829d8) / 0x4e2 & 0xffff;
      }
      uRam200b4150 = (undefined2)uVar9;
      if ((int)(uVar10 + 0x100) < (int)uVar2) {
        iVar5 = uVar2 - uVar10;
        if (iVar5 < 0) {
          iVar5 = iVar5 + 0x1f;
        }
        uRam200b4168 = iVar5 >> 5;
        uVar9 = ((uVar9 + 0x50) * 0x4e2) / uRam200b4168;
        if (uVar9 < 0xff) {
          uVar10 = 0x3c;
          uVar1 = uVar9;
        }
        else {
          uVar10 = uVar9;
          uVar1 = 0xff;
        }
        uRam200b4148 = (ushort)uVar10;
        if (0xfe < uVar9) {
          uRam200b4148 = 0x28;
        }
        uRam200b4158 = (undefined2)uVar1;
      }
      uRam200b415f = 3;
    }
    if (*(char *)(param_1 + 0xb0) != '\0') {
      uVar9 = 0;
      *(undefined1 *)(param_1 + 0xb0) = 0;
      if (0x829d8 < (int)uVar3) {
        uVar9 = (uVar3 - 0x829d8) / 0x4e2 & 0xffff;
      }
      uRam200b4152 = (undefined2)uVar9;
      if ((int)(uVar3 + 0x100) < (int)uVar4) {
        iVar5 = uVar4 - uVar3;
        if (iVar5 < 0) {
          iVar5 = iVar5 + 0x1f;
        }
        uRam200b416c = iVar5 >> 5;
        uVar9 = ((uVar9 + 0x50) * 0x4e2) / uRam200b416c;
        if (uVar9 < 0xff) {
          uVar10 = 0x3c;
          uVar1 = uVar9;
        }
        else {
          uVar10 = uVar9;
          uVar1 = 0xff;
        }
        uRam200b414a = (ushort)uVar10;
        if (0xfe < uVar9) {
          uRam200b414a = 0x28;
        }
        uRam200b415a = (undefined2)uVar1;
      }
      uRam200b4160 = 3;
    }
    uRam200b4144 = 0xf;
    cRam200b4175 = '\x02';
    break;
  case '\x02':
    if (((*(char *)(param_1 + 0x35) != '\0') && (850000 < (int)uRam200b40a0)) &&
       (uRam200b4146 < 0xdc)) {
      uRam200b4146 = uRam200b4146 + 10;
    }
    if (((*(char *)(param_1 + 0x71) != '\0') && (850000 < (int)uRam200b40a8)) &&
       (uRam200b4148 < 0xdc)) {
      uRam200b4148 = uRam200b4148 + 10;
    }
    if (((*(char *)(param_1 + 0xad) != '\0') && (850000 < (int)uRam200b40b0)) &&
       (uRam200b414a < 0xdc)) {
      uRam200b414a = uRam200b414a + 10;
    }
    if ((((*(char *)(param_1 + 0x35) == '\0') && (850000 < (int)uRam200b40a0)) ||
        ((*(char *)(param_1 + 0x71) == '\0' && (850000 < (int)uRam200b40a8)))) ||
       ((*(char *)(param_1 + 0xad) == '\0' && (850000 < (int)uRam200b40b0)))) {
      if ((199 < uRam200b4146) ||
         (((199 < uRam200b4148 || (199 < uRam200b414a)) || (199 < uRam200b414c)))) {
code_r0x0c0531ca:
        cRam200b4175 = '\x05';
      }
    }
    else {
code_r0x0c053112:
      cRam200b4175 = '\x03';
    }
    goto code_r0x0c053114;
  case '\x03':
    if (*(char *)(param_1 + 0x35) != '\0') {
      if ((int)uRam200b40a0 < 0x9eb11) {
        if ((int)uRam200b40a0 < 450000) {
          if (uRam200b4146 < 5) {
            if (uRam200b4146 != 0) {
              uRam200b4146 = uRam200b4146 - 1;
            }
          }
          else {
            uRam200b4146 = uRam200b4146 - 5;
          }
        }
      }
      else if (uRam200b4146 < 0xdc) {
        uRam200b4146 = uRam200b4146 + 5;
      }
    }
    if (*(char *)(param_1 + 0x71) != '\0') {
      if ((int)uRam200b40a8 < 0x9eb11) {
        if ((int)uRam200b40a8 < 450000) {
          if (uRam200b4148 < 5) {
            if (uRam200b4148 != 0) {
              uRam200b4148 = uRam200b4148 - 1;
            }
          }
          else {
            uRam200b4148 = uRam200b4148 - 5;
          }
        }
      }
      else if (uRam200b4148 < 0xdc) {
        uRam200b4148 = uRam200b4148 + 5;
      }
    }
    if (*(char *)(param_1 + 0xad) != '\0') {
      if ((int)uRam200b40b0 < 0x9eb11) {
        if ((int)uRam200b40b0 < 450000) {
          if (uRam200b414a < 5) {
            if (uRam200b414a != 0) {
              uRam200b414a = uRam200b414a - 1;
            }
          }
          else {
            uRam200b414a = uRam200b414a - 5;
          }
        }
      }
      else if (uRam200b414a < 0xdc) {
        uRam200b414a = uRam200b414a + 5;
      }
    }
    if (((*(char *)(param_1 + 0x35) != '\0') && (200000 < uRam200b40a0 - 450000)) ||
       (((*(char *)(param_1 + 0x71) != '\0' && (200000 < uRam200b40a8 - 450000)) ||
        ((*(char *)(param_1 + 0xad) != '\0' && (200000 < uRam200b40b0 - 450000)))))) {
      if ((199 < uRam200b4146) ||
         (((199 < uRam200b4148 || (199 < uRam200b414a)) || (199 < uRam200b414c))))
      goto code_r0x0c0531ca;
      goto code_r0x0c053112;
    }
    cRam200b4175 = '\x04';
code_r0x0c053114:
    uRam200b4144 = 2;
    break;
  case '\x05':
    if (*(char *)(param_1 + 0x35) != '\0') {
      uRam200b4146 = 0;
      uRam200b414e = 0;
      uRam200b415e = 3;
      uRam200b4156 = 10;
    }
    if (*(char *)(param_1 + 0x71) != '\0') {
      uRam200b4146 = 0;
      uRam200b414e = 0;
      uRam200b415e = 3;
      uRam200b4156 = 0xf;
    }
    if (*(char *)(param_1 + 0xad) != '\0') {
      uRam200b4146 = 0;
      uRam200b414e = 0;
      uRam200b415e = 3;
      uRam200b4156 = 0xf;
    }
    uRam200b4144 = 0xf;
    cRam200b4175 = '\x04';
  }
  func_0x0c45b544();
  func_0x0c06b0e8(0,0x2c5dc37d,uRam200b4156,uRam200b4158,uRam200b415a,uRam200b415c,uRam200b4146,
                  uRam200b4148,uRam200b414a,uRam200b414c,uRam200b4164,uRam200b4168,uRam200b416c,
                  uRam200b4170,cRam200b4175);
  if (cRam200b4175 == '\x04') {
    start_state_handle_event(0x38);
    start_state_handle_event(0x60,0x14);
    start_state_handle_event(0x5c,2);
    func_0x0c06e82c(1000);
    start_state_handle_event(0x1b,0x91);
    start_state_handle_event(0x5c,0);
    func_0x0c06e82c(1000);
    uVar7 = 0x2c5dc3c6;
    uRam200b488c = 1;
    cRam200b488d = '\0';
    uRam200b4178 = 0;
    cRam200b488e = '\x01';
LAB_0c052f32:
    func_0x0c06b0e8(0,uVar7);
  }
  return;
}


