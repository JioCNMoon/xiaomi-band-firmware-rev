// FUN_0c2cae68 @ 0xc2cae68  (thumb)

void FUN_0c2cae68(int param_1,undefined2 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xa0) << 0x10 < 0) {
    *(undefined2 *)(param_1 + 0x186) = param_2;
  }
  else {
    cVar1 = *(char *)(param_1 + 0x17b);
    if (cVar1 == '\0') {
      if (*(byte *)(param_1 + 0x17c) < 8) {
        FUN_0c2be5c4(param_1,0x2cb50618,param_3,*(byte *)(param_1 + 0x17c),param_4);
        uVar3 = *(uint *)(param_1 + 0xa8);
        goto joined_r0x0c2caeea;
      }
      *(undefined1 *)(param_1 + 0x180) = 2;
    }
    else {
      if (cVar1 != '\x02') {
        FUN_0c2be5c4(param_1,0x2cb50650,param_3,cVar1,param_4);
        uVar3 = *(uint *)(param_1 + 0xa8);
joined_r0x0c2caeea:
        if ((uVar3 & 0x8000) == 0) {
          return;
        }
        goto LAB_0c2cae98;
      }
      *(undefined1 *)(param_1 + 0x180) = 4;
    }
  }
  uVar3 = *(uint *)(param_1 + 0xa8) | 0x8000;
  if (param_3 == 1) {
    uVar2 = *(uint *)(param_1 + 0xa4) | 0x80;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0xa4) & 0xffffff7f;
  }
  *(uint *)(param_1 + 0xa8) = uVar3;
  *(uint *)(param_1 + 0xa4) = uVar2;
LAB_0c2cae98:
  *(uint *)(param_1 + 0xa8) = uVar3 | 0x1000000;
  return;
}


