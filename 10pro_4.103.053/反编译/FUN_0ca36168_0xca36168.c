// FUN_0ca36168 @ 0xca36168  (thumb)

void FUN_0ca36168(int param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = param_3[2];
  param_2[2] = uVar2;
  uVar4 = param_3[8];
  *param_2 = uVar4;
  uVar1 = param_3[3];
  param_2[3] = uVar1;
  uVar3 = param_3[1];
  param_2[1] = uVar3;
  if (((param_3[2] == 0) && (param_3[9] != 0)) &&
     ((*(char *)(param_3 + 0xd) != '\x01' ||
      ((-1 < (int)param_3[0xe] && (param_3[0xf] & 0x7fffffff) == 0) && -1 < (int)param_3[0xf])))) {
    uVar1 = param_3[10];
    uVar2 = uVar1 | 0x80000000;
    param_2[2] = uVar2;
    if (param_3[0xb] != 0) {
      uVar2 = uVar1 | 0xc0000000;
      param_2[2] = uVar2;
    }
    if (param_3[0xc] != 0) {
      uVar2 = uVar2 | 0x20000000;
      param_2[2] = uVar2;
    }
    param_2[1] = uVar3 & 0xfffffff;
    uVar3 = uVar3 & 0xfffffff | (uint)*(byte *)(param_3 + 0xd) << 0x1c;
    param_2[1] = uVar3;
    if (*(char *)(param_3 + 0xd) == '\x04') {
      uVar1 = param_3[0x10];
      param_2[3] = uVar1;
    }
    else {
      if (*(char *)(param_3 + 0xd) == '\x01') {
        uVar1 = param_3[0xe];
      }
      else {
        uVar1 = 0;
      }
      param_2[3] = uVar1;
    }
  }
  if ((iRam200ee68c << 0x11 < 0) &&
     (FUN_0ca4ef40(6,0,0x2ccfb410,uVar3,uVar2,uVar1,uVar4), iRam200ee68c << 0x11 < 0)) {
    FUN_0ca4ef40(6,0,0x2ccfb444,*(undefined1 *)(param_3 + 4),param_3[5],*param_3,param_3[1],
                 param_3[2],param_3[3],param_3[6],param_3[7],param_3[8]);
  }
  if (*(int *)(param_1 + 0xf8) != 0) {
    uVar4 = *param_2;
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    *param_2 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
               uVar4 >> 0x18;
    param_2[1] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                 uVar1 >> 0x18;
    param_2[2] = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18;
    param_2[3] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18;
    return;
  }
  return;
}


