// nandflash_read_page @ 0xc4514a0  (thumb)

int nandflash_read_page(int param_1,undefined4 param_2,int *param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  undefined1 auStack_8c [4];
  int iStack_88;
  int iStack_84;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  uint uStack_70;
  undefined1 auStack_6c [4];
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined1 auStack_50 [4];
  int iStack_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_1 == 0) {
    return -0x66;
  }
  iVar1 = func_0x0c09b25c(param_1,*(undefined4 *)(param_1 + 0x30),
                          *(uint *)(param_1 + 0x58) + *(uint *)(param_1 + 0x48),
                          *(int *)(param_1 + 0x5c) +
                          *(int *)(param_1 + 0x4c) +
                          (uint)CARRY4(*(uint *)(param_1 + 0x58),*(uint *)(param_1 + 0x48)),0);
  if ((iVar1 == 0) &&
     (iVar1 = func_0x0c09b2ec(param_1,*(undefined4 *)(param_1 + 0x30),&iStack_9c), iVar1 == 0)) {
    iVar1 = 0;
    if (iStack_9c != 0x2014b50) {
      iVar1 = -0x67;
    }
  }
  else {
    iVar1 = -1;
  }
  iVar2 = func_0x0c09b2b0(param_1,*(undefined4 *)(param_1 + 0x30),auStack_80);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = func_0x0c09b2b0(param_1,*(undefined4 *)(param_1 + 0x30),auStack_7c);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = func_0x0c09b2b0(param_1,*(undefined4 *)(param_1 + 0x30),auStack_78);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = func_0x0c09b2b0(param_1,*(undefined4 *)(param_1 + 0x30),auStack_74);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = func_0x0c09b2ec(param_1,*(undefined4 *)(param_1 + 0x30),&uStack_70);
  uStack_34 = (uStack_70 << 0xb) >> 0x1b;
  iStack_30 = ((uStack_70 << 7) >> 0x1c) - 1;
  iStack_2c = (uStack_70 >> 0x19) + 0x7bc;
  uStack_38 = (uStack_70 << 0x10) >> 0x1b;
  uStack_3c = (uStack_70 << 0x15) >> 0x1a;
  iStack_40 = (uStack_70 & 0x1f) << 1;
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = func_0x0c09b2ec(param_1,*(undefined4 *)(param_1 + 0x30),auStack_6c);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = func_0x0c09b2ec(param_1,*(undefined4 *)(param_1 + 0x30),&iStack_98);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iStack_68 = iStack_98;
  iStack_64 = 0;
  iVar2 = func_0x0c09b2ec(param_1,*(undefined4 *)(param_1 + 0x30),&iStack_98);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iStack_60 = iStack_98;
  iStack_5c = 0;
  iVar2 = func_0x0c09b2b0(param_1,*(undefined4 *)(param_1 + 0x30),&uStack_58);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = func_0x0c09b2b0(param_1,*(undefined4 *)(param_1 + 0x30),&uStack_54);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = func_0x0c09b2b0(param_1,*(undefined4 *)(param_1 + 0x30),auStack_50);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = func_0x0c09b2b0(param_1,*(undefined4 *)(param_1 + 0x30),&iStack_4c);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = func_0x0c09b2b0(param_1,*(undefined4 *)(param_1 + 0x30),auStack_48);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = func_0x0c09b2ec(param_1,*(undefined4 *)(param_1 + 0x30),auStack_44);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = func_0x0c09b2ec(param_1,*(undefined4 *)(param_1 + 0x30),&iStack_98);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iStack_88 = iStack_98;
  iStack_84 = 0;
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar4 = uStack_58;
  if (param_4 == 0) {
LAB_0c451674:
    if (uStack_54 != 0) {
      if (uVar4 != 0) {
        iVar1 = func_0x0c09b25c(param_1,*(undefined4 *)(param_1 + 0x30),uVar4,(int)uVar4 >> 0x1f,1);
        if (iVar1 != 0) {
          iVar1 = 1;
        }
        uVar4 = -iVar1;
      }
      uVar5 = 0;
      do {
        iVar1 = func_0x0c09b2b0(param_1,*(undefined4 *)(param_1 + 0x30),&iStack_94);
        if (iVar1 != 0) {
          uVar4 = 0xffffffff;
        }
        iVar2 = func_0x0c09b2b0(param_1,*(undefined4 *)(param_1 + 0x30),&iStack_90);
        iVar1 = iStack_90;
        if (iVar2 != 0) {
          uVar4 = 0xffffffff;
        }
        if (iStack_94 == 1) {
          if ((iStack_5c == 0 && iStack_60 == -1) &&
             (iVar2 = func_0x0c09b352(param_1,*(undefined4 *)(param_1 + 0x30),&iStack_60),
             iVar2 != 0)) {
            uVar4 = 0xffffffff;
          }
          if ((iStack_64 == 0 && iStack_68 == -1) &&
             (iVar2 = func_0x0c09b352(param_1,*(undefined4 *)(param_1 + 0x30),&iStack_68),
             iVar2 != 0)) {
            uVar4 = 0xffffffff;
          }
          if ((iStack_84 == 0 && iStack_88 == -1) &&
             (iVar2 = func_0x0c09b352(param_1,*(undefined4 *)(param_1 + 0x30),&iStack_88),
             iVar2 != 0)) {
            uVar4 = 0xffffffff;
          }
          if (iStack_4c == -1) {
            iVar2 = func_0x0c09b2ec(param_1,*(undefined4 *)(param_1 + 0x30),auStack_8c);
            goto LAB_0c45174a;
          }
        }
        else {
          iVar2 = func_0x0c09b25c(param_1,*(undefined4 *)(param_1 + 0x30),iStack_90,0,1);
LAB_0c45174a:
          if (iVar2 != 0) {
            uVar4 = 0xffffffff;
          }
        }
        uVar5 = uVar5 + iVar1 + 4;
      } while (uVar5 < uStack_54);
      if (uVar4 != 0) goto LAB_0c4517c2;
    }
    func_0x0c4349f0(param_2,auStack_80,0x58);
    iVar1 = 0;
    if (param_3 != (int *)0x0) {
      *param_3 = iStack_88;
      param_3[1] = iStack_84;
    }
  }
  else {
    uVar5 = param_5;
    if (uStack_58 < param_5) {
      *(undefined1 *)(param_4 + uStack_58) = 0;
      uVar5 = uStack_58;
    }
    if (uStack_58 == 0) {
      uVar4 = -uVar5;
      goto LAB_0c451674;
    }
    uVar4 = uStack_58 - uVar5;
    if ((param_5 == 0) ||
       (uVar3 = (**(code **)(param_1 + 4))
                          (*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x30),param_4,
                           uVar5), uVar5 == uVar3)) goto LAB_0c451674;
LAB_0c4517c2:
    iVar1 = -1;
  }
  return iVar1;
}


