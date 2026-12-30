// FUN_0c724414 @ 0xc724414  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c724414(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 unaff_r4;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000320;
  undefined1 auStack_18c [12];
  uint uStack_180;
  int iStack_17c;
  undefined1 auStack_178 [32];
  undefined1 auStack_158 [312];
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 uVar7;
  undefined8 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  coprocessor_moveto(0xc,7,6,in_stack_00000020,in_cr12,in_cr9);
  *(char *)(param_1 + 2) = (char)param_1;
  uVar6 = FUN_0c717fd0(param_1,in_stack_00000320);
  iVar3 = miwear_capture_service();
  if ((iVar3 != 1) && (iVar3 = FUN_0c714904(), iVar3 != 1)) {
    uVar4 = FUN_0c714708(0x2cc22224);
    if (3 < uVar4) {
      FUN_0c6427d0(uRam0c724418);
    }
    func_0x0c4c8980(auStack_158,0,0x150);
    auStack_158[0] = 0x12;
    func_0x0c4c8980(auStack_178,0);
    FUN_0c70f540(auStack_18c,auStack_178);
    iVar3 = FUN_0c70fc74(auStack_18c,0x2cd9a76c,auStack_158);
    if (iVar3 == 0) {
      iVar3 = FUN_0c714708(0x2cc22224);
      if (iVar3 != 0) {
        if (iStack_17c == 0) {
          iStack_17c = 0x2cb77080;
        }
        iVar3 = FUN_0c6427d0(0x2cc29978,iStack_17c);
      }
    }
    else {
      if (uStack_180 != 0) {
        uVar4 = FUN_0c714708(0x2cc22224);
        if (4 < uVar4) {
          FUN_0c6427d0(0x2cc299c8,uStack_180);
        }
        iVar3 = FUN_0c718698(uVar6,auStack_178,uStack_180 & 0xffff,0,0);
        return iVar3;
      }
      iVar3 = FUN_0c714708(0x2cc22224);
      if (iVar3 != 0) {
        iVar3 = FUN_0c6427d0(_FUN_0c724414);
      }
    }
    return iVar3;
  }
  uVar4 = FUN_0c714708(0x2cc22224);
  if (3 < uVar4) {
    FUN_0c6427d0(0x2cc299e4);
  }
  iVar3 = FUN_0c717e94(uVar6);
  if (iVar3 == 0) {
    iVar3 = FUN_0c714708(0x2cc22224);
    if (iVar3 == 0) {
      return 0;
    }
    uStack_c = 0x2cd9eeec;
    uStack_10 = 0x2cc2990c;
code_r0x0c6427d0:
    puStack_1c = &uStack_c;
    iVar3 = FUN_0c130cf8(6,uStack_10);
    return iVar3;
  }
  pcVar5 = *(char **)(iVar3 + 0x278);
  if (pcVar5 == (char *)0x0) {
    iVar3 = FUN_0c714708(0x2cc22224);
    if (iVar3 == 0) {
      return 0;
    }
    uStack_c = 0x6c;
    uStack_10 = 0x2cc29930;
    goto code_r0x0c6427d0;
  }
  uStack_10 = param_4;
  uStack_c = unaff_r4;
  uVar4 = FUN_0c714708(0x2cc28970);
  if (2 < uVar4) {
    FUN_0c6427d0(0x2cc29460);
  }
  if (*pcVar5 == '\0') {
    *pcVar5 = '\x01';
    FUN_0c722c14(pcVar5,0xffffffff);
  }
  FUN_0c642828(*(undefined4 *)(pcVar5 + 0xec));
  uVar4 = (uint)(byte)pcVar5[3];
  if ((((uVar4 == 1) || (pcVar5[6] == '\x01')) || (pcVar5[9] == '\x01')) ||
     ((pcVar5[0xc] == '\x01' || (pcVar5[0xf] == '\x01')))) {
    uVar4 = FUN_0c714708(0x2cc28970);
    if (3 < uVar4) {
      FUN_0c6427d0(0x2cc29490);
      iVar3 = *(int *)(pcVar5 + 0xec);
      goto code_r0x0c642850;
    }
  }
  else {
    if (uVar4 == 0) {
LAB_0c723aa2:
      (pcVar5 + uVar4 * 3 + 1)[0] = '\0';
      (pcVar5 + uVar4 * 3 + 1)[1] = '\x01';
      pcVar5[uVar4 * 3 + 3] = '\x01';
      uVar4 = (uint)(byte)pcVar5[3];
      if (((byte)pcVar5[3] != 0) && (uVar4 = 1, pcVar5[6] != '\0')) {
        if (pcVar5[9] == '\0') {
          uVar4 = 2;
        }
        else if (pcVar5[0xc] == '\0') {
          uVar4 = 3;
        }
        else {
          if (pcVar5[0xf] != '\0') goto LAB_0c723a88;
          uVar4 = 4;
        }
      }
      (pcVar5 + uVar4 * 3 + 1)[0] = '\x02';
      (pcVar5 + uVar4 * 3 + 1)[1] = '\x03';
      pcVar5[uVar4 * 3 + 3] = '\x01';
      uVar4 = (uint)(byte)pcVar5[3];
      if (((byte)pcVar5[3] != 0) && (uVar4 = 1, pcVar5[6] != '\0')) {
        if (pcVar5[9] == '\0') {
          uVar4 = 2;
        }
        else if (pcVar5[0xc] == '\0') {
          uVar4 = 3;
        }
        else {
          if (pcVar5[0xf] != '\0') goto LAB_0c723a88;
          uVar4 = 4;
        }
      }
      (pcVar5 + uVar4 * 3 + 1)[0] = '\0';
      (pcVar5 + uVar4 * 3 + 1)[1] = '\0';
      pcVar5[uVar4 * 3 + 3] = '\x01';
      uVar4 = (uint)(byte)pcVar5[3];
      if (((byte)pcVar5[3] != 0) && (uVar4 = 1, pcVar5[6] != '\0')) {
        if (pcVar5[9] == '\0') {
          uVar4 = 2;
        }
        else if (pcVar5[0xc] == '\0') {
          uVar4 = 3;
        }
        else {
          if (pcVar5[0xf] != '\0') goto LAB_0c723a88;
          uVar4 = 4;
        }
      }
      (pcVar5 + uVar4 * 3 + 1)[0] = '\x02';
      (pcVar5 + uVar4 * 3 + 1)[1] = '\0';
      pcVar5[uVar4 * 3 + 3] = '\x01';
      uVar4 = (uint)(byte)pcVar5[3];
      if ((byte)pcVar5[3] != 0) {
        if (pcVar5[6] == '\0') {
          uVar4 = 1;
        }
        else {
          uVar4 = 2;
          if (pcVar5[9] != '\0') {
            if (pcVar5[0xc] == '\0') {
              uVar4 = 3;
            }
            else {
              if (pcVar5[0xf] != '\0') goto LAB_0c723a88;
              uVar4 = 4;
            }
          }
        }
      }
      (pcVar5 + uVar4 * 3 + 1)[0] = '\x02';
      (pcVar5 + uVar4 * 3 + 1)[1] = '\x02';
      pcVar5[uVar4 * 3 + 3] = '\x01';
      FUN_0c642850(*(undefined4 *)(pcVar5 + 0xec));
      uStack_10 = uStack_c;
      FUN_0c642828(*(undefined4 *)(pcVar5 + 0xec));
      if (pcVar5[3] == '\x01') {
        iVar3 = 0;
LAB_0c722f48:
        FUN_0c642850(*(undefined4 *)(pcVar5 + 0xec));
        uVar1 = *(ushort *)(pcVar5 + iVar3 * 3 + 1);
        uVar4 = FUN_0c714708(0x2cc28970);
        if (3 < uVar4) {
          FUN_0c6427d0(0x2cc28bb4,(char)uVar1,uVar1 >> 8);
        }
        uStack_20 = 1;
        _uVar7 = CONCAT24(uVar1,uVar7);
        FUN_0c642a68(*(undefined2 *)(pcVar5 + 0x10),*(undefined2 *)(pcVar5 + 0x14),&uStack_14,2);
        FUN_0c642a58(*(undefined2 *)(pcVar5 + 0x10),pcVar5[0x14],0);
        iVar3 = *(int *)(pcVar5 + 0xe8);
        if (iVar3 == 0) {
          iVar3 = FUN_0c641d6c(pcVar5 + 0xe8,&UNK_0c7e2fd5,0);
          if (iVar3 != 0) {
            return iVar3;
          }
          iVar3 = *(int *)(pcVar5 + 0xe8);
        }
        if (iVar3 != 0) {
          *(char **)(iVar3 + 0x90) = pcVar5;
          FUN_0c641480();
          FUN_0c21bd0c();
          if (*(char *)(iVar3 + 0x88) == '\x01') {
            uStack_18 = 3000;
            iVar3 = FUN_0c223b84(iVar3,&UNK_0c701bc9,3000);
          }
          else {
            uStack_18 = 0;
            iVar3 = FUN_0c223b84(iVar3,&UNK_0c701bc9,3000);
          }
          if (iVar3 == 0) {
            return 0;
          }
          uVar2 = (ulonglong)uStack_18 >> 0x20;
          uStack_18 = CONCAT44((int)uVar2,iVar3);
          FUN_0c130d20(3,0x2cc10a14,0x2cc10980,0x2cd495b8);
          return 0x12;
        }
        FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495b8);
        return 5;
      }
      if (pcVar5[6] == '\x01') {
        iVar3 = 1;
        goto LAB_0c722f48;
      }
      if (pcVar5[9] == '\x01') {
        iVar3 = 2;
        goto LAB_0c722f48;
      }
      if (pcVar5[0xc] == '\x01') {
        iVar3 = 3;
        goto LAB_0c722f48;
      }
      if (pcVar5[0xf] == '\x01') {
        iVar3 = 4;
        goto LAB_0c722f48;
      }
      iVar3 = *(int *)(pcVar5 + 0xec);
      goto code_r0x0c642850;
    }
    if (pcVar5[6] == '\0') {
      uVar4 = 1;
      goto LAB_0c723aa2;
    }
    if (pcVar5[9] == '\0') {
      uVar4 = 2;
      goto LAB_0c723aa2;
    }
    if (pcVar5[0xc] == '\0') {
      uVar4 = 3;
      goto LAB_0c723aa2;
    }
    uVar4 = 4;
    if (pcVar5[0xf] == '\0') goto LAB_0c723aa2;
LAB_0c723a88:
    uVar4 = FUN_0c714708(0x2cc28970);
    if (3 < uVar4) {
      FUN_0c6427d0(0x2cc294ac);
    }
  }
  iVar3 = *(int *)(pcVar5 + 0xec);
code_r0x0c642850:
  if (iVar3 != 0) {
    iVar3 = FUN_0c144f08();
    return iVar3;
  }
  iVar3 = FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
  return iVar3;
}


