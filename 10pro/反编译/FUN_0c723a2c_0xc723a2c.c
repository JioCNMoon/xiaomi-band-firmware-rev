// FUN_0c723a2c @ 0xc723a2c  (thumb)

int FUN_0c723a2c(char *param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_0c714708(0x2cc28970);
  if (2 < uVar2) {
    FUN_0c6427d0(0x2cc29460);
  }
  if (*param_1 == '\0') {
    *param_1 = '\x01';
    FUN_0c722c14(param_1,0xffffffff);
  }
  FUN_0c642828(*(undefined4 *)(param_1 + 0xec));
  uVar2 = (uint)(byte)param_1[3];
  if ((((uVar2 == 1) || (param_1[6] == '\x01')) || (param_1[9] == '\x01')) ||
     ((param_1[0xc] == '\x01' || (param_1[0xf] == '\x01')))) {
    uVar2 = FUN_0c714708(0x2cc28970);
    if (3 < uVar2) {
      FUN_0c6427d0(0x2cc29490);
      iVar3 = *(int *)(param_1 + 0xec);
      goto code_r0x0c642850;
    }
  }
  else {
    if (uVar2 == 0) {
LAB_0c723aa2:
      (param_1 + uVar2 * 3 + 1)[0] = '\0';
      (param_1 + uVar2 * 3 + 1)[1] = '\x01';
      param_1[uVar2 * 3 + 3] = '\x01';
      uVar2 = (uint)(byte)param_1[3];
      if (((byte)param_1[3] != 0) && (uVar2 = 1, param_1[6] != '\0')) {
        if (param_1[9] == '\0') {
          uVar2 = 2;
        }
        else if (param_1[0xc] == '\0') {
          uVar2 = 3;
        }
        else {
          if (param_1[0xf] != '\0') goto LAB_0c723a88;
          uVar2 = 4;
        }
      }
      (param_1 + uVar2 * 3 + 1)[0] = '\x02';
      (param_1 + uVar2 * 3 + 1)[1] = '\x03';
      param_1[uVar2 * 3 + 3] = '\x01';
      uVar2 = (uint)(byte)param_1[3];
      if (((byte)param_1[3] != 0) && (uVar2 = 1, param_1[6] != '\0')) {
        if (param_1[9] == '\0') {
          uVar2 = 2;
        }
        else if (param_1[0xc] == '\0') {
          uVar2 = 3;
        }
        else {
          if (param_1[0xf] != '\0') goto LAB_0c723a88;
          uVar2 = 4;
        }
      }
      (param_1 + uVar2 * 3 + 1)[0] = '\0';
      (param_1 + uVar2 * 3 + 1)[1] = '\0';
      param_1[uVar2 * 3 + 3] = '\x01';
      uVar2 = (uint)(byte)param_1[3];
      if (((byte)param_1[3] != 0) && (uVar2 = 1, param_1[6] != '\0')) {
        if (param_1[9] == '\0') {
          uVar2 = 2;
        }
        else if (param_1[0xc] == '\0') {
          uVar2 = 3;
        }
        else {
          if (param_1[0xf] != '\0') goto LAB_0c723a88;
          uVar2 = 4;
        }
      }
      (param_1 + uVar2 * 3 + 1)[0] = '\x02';
      (param_1 + uVar2 * 3 + 1)[1] = '\0';
      param_1[uVar2 * 3 + 3] = '\x01';
      uVar2 = (uint)(byte)param_1[3];
      if ((byte)param_1[3] != 0) {
        if (param_1[6] == '\0') {
          uVar2 = 1;
        }
        else {
          uVar2 = 2;
          if (param_1[9] != '\0') {
            if (param_1[0xc] == '\0') {
              uVar2 = 3;
            }
            else {
              if (param_1[0xf] != '\0') goto LAB_0c723a88;
              uVar2 = 4;
            }
          }
        }
      }
      (param_1 + uVar2 * 3 + 1)[0] = '\x02';
      (param_1 + uVar2 * 3 + 1)[1] = '\x02';
      param_1[uVar2 * 3 + 3] = '\x01';
      FUN_0c642850(*(undefined4 *)(param_1 + 0xec));
      FUN_0c642828(*(undefined4 *)(param_1 + 0xec));
      if (param_1[3] == '\x01') {
        iVar3 = 0;
LAB_0c722f48:
        FUN_0c642850(*(undefined4 *)(param_1 + 0xec));
        uVar1 = *(ushort *)(param_1 + iVar3 * 3 + 1);
        uVar2 = FUN_0c714708(0x2cc28970);
        if (3 < uVar2) {
          FUN_0c6427d0(0x2cc28bb4,(char)uVar1,uVar1 >> 8);
        }
        FUN_0c642a68(*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x14),
                     &stack0xffffffec,2,1);
        FUN_0c642a58(*(undefined2 *)(param_1 + 0x10),param_1[0x14],0);
        iVar3 = *(int *)(param_1 + 0xe8);
        if (iVar3 == 0) {
          iVar3 = FUN_0c641d6c(param_1 + 0xe8,&UNK_0c7e2fd5,0);
          if (iVar3 != 0) {
            return iVar3;
          }
          iVar3 = *(int *)(param_1 + 0xe8);
        }
        if (iVar3 == 0) {
          FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495b8);
          return 5;
        }
        *(char **)(iVar3 + 0x90) = param_1;
        FUN_0c641480();
        FUN_0c21bd0c();
        if (*(char *)(iVar3 + 0x88) == '\x01') {
          iVar3 = FUN_0c223b84(iVar3,&UNK_0c701bc9,3000,0,3000);
        }
        else {
          iVar3 = FUN_0c223b84(iVar3,&UNK_0c701bc9,3000,0,0);
        }
        if (iVar3 != 0) {
          FUN_0c130d20(3,0x2cc10a14,0x2cc10980,0x2cd495b8,iVar3);
          return 0x12;
        }
        return 0;
      }
      if (param_1[6] == '\x01') {
        iVar3 = 1;
        goto LAB_0c722f48;
      }
      if (param_1[9] == '\x01') {
        iVar3 = 2;
        goto LAB_0c722f48;
      }
      if (param_1[0xc] == '\x01') {
        iVar3 = 3;
        goto LAB_0c722f48;
      }
      if (param_1[0xf] == '\x01') {
        iVar3 = 4;
        goto LAB_0c722f48;
      }
      iVar3 = *(int *)(param_1 + 0xec);
      goto code_r0x0c642850;
    }
    if (param_1[6] == '\0') {
      uVar2 = 1;
      goto LAB_0c723aa2;
    }
    if (param_1[9] == '\0') {
      uVar2 = 2;
      goto LAB_0c723aa2;
    }
    if (param_1[0xc] == '\0') {
      uVar2 = 3;
      goto LAB_0c723aa2;
    }
    uVar2 = 4;
    if (param_1[0xf] == '\0') goto LAB_0c723aa2;
LAB_0c723a88:
    uVar2 = FUN_0c714708(0x2cc28970);
    if (3 < uVar2) {
      FUN_0c6427d0(0x2cc294ac);
    }
  }
  iVar3 = *(int *)(param_1 + 0xec);
code_r0x0c642850:
  if (iVar3 == 0) {
    iVar3 = FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
    return iVar3;
  }
  iVar3 = FUN_0c144f08();
  return iVar3;
}


