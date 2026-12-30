// FUN_0c09f7e4 @ 0xc09f7e4  (thumb)

int FUN_0c09f7e4(byte *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                int param_6,uint param_7,undefined4 param_8,undefined4 param_9,int param_10,
                uint param_11)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  undefined1 auStack_2c [8];
  
  iVar2 = FUN_0c09f600(param_1,param_2,param_4,param_5);
  if (iVar2 != 0) {
    return iVar2;
  }
  if ((((param_11 != 2) && (param_11 < 0x11)) && ((param_11 & 1) == 0)) && (param_7 < 0xff00)) {
    *(uint *)(param_1 + 0x6c) = param_11;
    param_1[0x70] = 0;
    param_1[0x71] = 0;
    param_1[0x72] = 0;
    param_1[0x73] = 0;
    *(int *)(param_1 + 100) = param_3;
    *(uint *)(param_1 + 0x68) = param_7;
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 2;
    iVar2 = FUN_0c09f572(param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar5 = *(uint *)(param_1 + 0x78);
    if (-1 < (int)(uVar5 << 0x1b)) {
      if (param_7 != 0) {
        if ((int)(uVar5 << 0x1c) < 0) {
          return -0xd;
        }
        uVar3 = *(uint *)(param_1 + 0x68);
        if ((int)(uVar5 << 0x1d) < 0) {
          if (uVar3 < *(int *)(param_1 + 0x70) + param_7) {
            return -0xd;
          }
        }
        else {
          if (uVar3 < param_7) {
            return -0xd;
          }
          *param_1 = *param_1 ^ (byte)(uVar3 >> 8);
          *(uint *)(param_1 + 0x78) = uVar5 | 4;
          param_1[1] = (byte)uVar3 ^ param_1[1];
        }
        do {
          uVar3 = *(int *)(param_1 + 0x70) + 2U & 0xf;
          uVar5 = 0x10 - uVar3;
          if (param_7 <= 0x10 - uVar3) {
            uVar5 = param_7;
          }
          FUN_0c0a7b60(param_1 + uVar3,param_1 + uVar3,param_6);
          iVar2 = *(int *)(param_1 + 0x70);
          *(uint *)(param_1 + 0x70) = iVar2 + uVar5;
          param_7 = param_7 - uVar5;
          param_6 = param_6 + uVar5;
          if (((uVar3 + uVar5 == 0x10) || (iVar2 + uVar5 == *(int *)(param_1 + 0x68))) &&
             (iVar2 = lv_freetype_drop_face_id(param_1 + 0x20,param_1,0x10,param_1,auStack_2c),
             iVar2 != 0)) {
            *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x10;
            return iVar2;
          }
        } while (param_7 != 0);
        if (*(int *)(param_1 + 0x70) == *(int *)(param_1 + 0x68)) {
          param_1[0x70] = 0;
          param_1[0x71] = 0;
          param_1[0x72] = 0;
          param_1[0x73] = 0;
          *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 8;
        }
        if (*(int *)(param_1 + 0x78) << 0x1b < 0) {
          return -0xd;
        }
      }
      if ((*(int *)(param_1 + 0x6c) == 0) ||
         ((uint)(*(int *)(param_1 + 0x70) + param_3) <= *(uint *)(param_1 + 100))) {
        iVar2 = FUN_0c09f69e(param_1,param_8,param_3,param_9);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (*(int *)(param_1 + 0x78) << 0x1b < 0) {
          return -0x6e;
        }
        if (((*(int *)(param_1 + 0x68) == 0) || (*(int *)(param_1 + 0x78) << 0x1c < 0)) &&
           ((*(int *)(param_1 + 100) == 0 || (*(int *)(param_1 + 100) == *(int *)(param_1 + 0x70))))
           ) {
          bVar1 = param_1[0x74];
          pbVar4 = param_1 + 0x20;
          while (((int)(param_1 + 0x20) - (int)pbVar4 & 0xffU) < (uint)bVar1) {
            pbVar4 = pbVar4 + -1;
            *pbVar4 = 0;
          }
          iVar2 = FUN_0c09e592(param_1,0,0x10,param_1,param_1);
          if (iVar2 == 0) {
            if (param_10 != 0) {
              func_0x0c4349f0(param_10,param_1,param_11);
            }
            param_1[0x78] = 0;
            param_1[0x79] = 0;
            param_1[0x7a] = 0;
            param_1[0x7b] = 0;
            func_0x0c4349c0(param_1,0,0x10);
            func_0x0c4349c0(param_1 + 0x10,0);
            return 0;
          }
          return iVar2;
        }
      }
    }
  }
  return -0xd;
}


