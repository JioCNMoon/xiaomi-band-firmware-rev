// FUN_0c30b538 @ 0xc30b538  (thumb)

void FUN_0c30b538(int param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  param_2[2] = *(undefined4 *)(param_3 + 8);
  *param_2 = *(undefined4 *)(param_3 + 0x20);
  param_2[3] = *(undefined4 *)(param_3 + 0xc);
  uVar1 = *(uint *)(param_3 + 4);
  param_2[1] = uVar1;
  if (((*(int *)(param_3 + 8) == 0) && (*(int *)(param_3 + 0x24) != 0)) &&
     ((*(char *)(param_3 + 0x34) != '\x01' ||
      ((-1 < *(int *)(param_3 + 0x38) && (*(uint *)(param_3 + 0x3c) & 0x7fffffff) == 0) &&
       -1 < (int)*(uint *)(param_3 + 0x3c))))) {
    uVar3 = *(uint *)(param_3 + 0x28);
    param_2[2] = uVar3 | 0x80000000;
    if (*(int *)(param_3 + 0x2c) != 0) {
      param_2[2] = uVar3 | 0xc0000000;
    }
    if (*(int *)(param_3 + 0x30) != 0) {
      param_2[2] = param_2[2] | 0x20000000;
    }
    uVar1 = uVar1 & 0xfffffff;
    param_2[1] = uVar1;
    param_2[1] = uVar1 | (uint)*(byte *)(param_3 + 0x34) << 0x1c;
    if (*(char *)(param_3 + 0x34) == '\x04') {
      uVar2 = *(undefined4 *)(param_3 + 0x40);
    }
    else if (*(char *)(param_3 + 0x34) == '\x01') {
      uVar2 = *(undefined4 *)(param_3 + 0x38);
    }
    else {
      uVar2 = 0;
    }
    param_2[3] = uVar2;
  }
  if (*(int *)(param_1 + 0xf0) != 0) {
    FUN_0c30b24e(param_2);
  }
  return;
}


