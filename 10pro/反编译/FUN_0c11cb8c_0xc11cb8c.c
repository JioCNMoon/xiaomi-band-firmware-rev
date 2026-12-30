// FUN_0c11cb8c @ 0xc11cb8c  (thumb)

void FUN_0c11cb8c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar4 = param_3[2];
  param_2[2] = uVar4;
  uVar5 = param_3[8];
  *param_2 = uVar5;
  uVar2 = param_3[3];
  param_2[3] = uVar2;
  uVar3 = param_3[1];
  param_2[1] = uVar3;
  if (((param_3[2] == 0) && (param_3[9] != 0)) &&
     ((*(char *)(param_3 + 0xd) != '\x01' ||
      ((-1 < (int)param_3[0xe] && (param_3[0xf] & 0x7fffffff) == 0) && -1 < (int)param_3[0xf])))) {
    uVar1 = param_3[10];
    uVar4 = uVar1 | 0x80000000;
    param_2[2] = uVar4;
    if (param_3[0xb] != 0) {
      uVar4 = uVar1 | 0xc0000000;
      param_2[2] = uVar4;
    }
    if (param_3[0xc] != 0) {
      uVar4 = uVar4 | 0x20000000;
      param_2[2] = uVar4;
    }
    param_2[1] = uVar3 & 0xfffffff;
    uVar3 = uVar3 & 0xfffffff | (uint)*(byte *)(param_3 + 0xd) << 0x1c;
    param_2[1] = uVar3;
    if (*(char *)(param_3 + 0xd) == '\x04') {
      uVar2 = param_3[0x10];
      param_2[3] = uVar2;
    }
    else {
      if (*(char *)(param_3 + 0xd) == '\x01') {
        uVar2 = param_3[0xe];
      }
      else {
        uVar2 = 0;
      }
      param_2[3] = uVar2;
    }
  }
  if ((iRam200c8568 << 0x11 < 0) &&
     (FUN_0c130d20(6,0x2cb285c0,uVar3,uVar4,uVar2,uVar5), iRam200c8568 << 0x11 < 0)) {
    FUN_0c130d20(6,0x2cb285f4,*(undefined1 *)(param_3 + 4),param_3[5],*param_3,param_3[1],param_3[2]
                 ,param_3[3],param_3[6],param_3[7],param_3[8]);
  }
  FUN_0c115ca4(param_1,param_2);
  if (param_4 == 0) {
    return;
  }
  FUN_0c115ac0(param_2,0x10,param_2 + 4);
  return;
}


