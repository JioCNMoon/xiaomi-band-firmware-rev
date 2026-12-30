// FUN_0c8fc3c8 @ 0xc8fc3c8  (thumb)

void FUN_0c8fc3c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (*(int **)(param_1 + 0x26c) == *(int **)(param_1 + 0x268)) {
    FUN_0c9089b4(1,0x2cca752c,0x2cca750c,param_2,param_4);
    return;
  }
  iVar3 = **(int **)(param_1 + 0x268);
  cVar1 = *(char *)(param_1 + 0x274);
  if (cVar1 == '\x02') {
    FUN_0c8fbfb0(param_1,(((*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0x94)) -
                          *(int *)(param_1 + 0x98)) - *(int *)(param_1 + 0x84)) -
                         *(int *)(param_1 + 0x88),
                 (((*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0x9c)) - *(int *)(param_1 + 0xa0))
                 - *(int *)(param_1 + 0x8c)) - *(int *)(param_1 + 0x90));
  }
  else {
    if (cVar1 == '\x03') {
      FUN_0c8fc2d8();
      iVar2 = *(int *)(iVar3 + 0x78);
      goto joined_r0x0c8fc45c;
    }
    if (cVar1 == '\x01') {
      FUN_0c8fc18c();
    }
    else {
      FUN_0c8fbe64();
    }
  }
  iVar2 = *(int *)(iVar3 + 0x78);
joined_r0x0c8fc45c:
  if (iVar2 != 0) {
    func_0x0ca001e0(*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x98) + iVar2,0);
  }
  if (*(int *)(iVar3 + 0x80) != 0) {
    func_0x0ca01198(*(undefined4 *)(param_1 + 0x14),
                    *(int *)(param_1 + 0xa0) + *(int *)(iVar3 + 0x80),0);
    return;
  }
  return;
}


