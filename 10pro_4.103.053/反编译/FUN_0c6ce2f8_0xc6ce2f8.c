// FUN_0c6ce2f8 @ 0xc6ce2f8  (thumb)

void FUN_0c6ce2f8(float param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uStack_90;
  undefined *puStack_8c;
  undefined4 uStack_70;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if (param_2 == 0) {
    return;
  }
  if ((float)(longlong)*(int *)(param_2 + 0x8d0) != param_1) {
    iVar3 = (int)(param_1 - (float)(longlong)*(int *)(param_2 + 0x8d0));
    *(undefined4 *)(param_2 + 0x8d4) = 0;
    FUN_0c6cd804(param_2,iVar3,1);
    if (iVar3 < 0) {
      cVar1 = '\x04';
    }
    else {
      cVar1 = (iVar3 != 0) << 3;
    }
    *(char *)(param_2 + 0x8d9) = cVar1;
    if (-1 < (int)((uint)*(byte *)(param_2 + 0x8e0) << 0x1d)) {
      if (-1 < (int)((uint)*(byte *)(param_2 + 0x58) << 0x1f)) {
        return;
      }
      *(int *)(param_2 + 0x4c) = -*(int *)(param_2 + 0x8d0);
      if (*(char *)(param_2 + 0x3c) == '\x02') {
        *(byte *)(param_2 + 0x48) = *(byte *)(param_2 + 0x48) | 1;
        func_0x0c5966b0(param_2,&UNK_0c89d7ad);
        uStack_90 = func_0x0c596100(param_2,0x20000,0x4d);
        uVar2 = uStack_90 & 0xff;
        func_0x0c595d30(&uStack_90);
        fStack_68 = (float)uVar2;
        uStack_5c = 100;
        uStack_64 = 0xcf000000;
        uStack_60 = 0x437f0000;
        puStack_8c = &UNK_0c89d7ad;
        uStack_70 = 0x1c05e5c1;
        uStack_90 = param_2;
        func_0x0c597680(&uStack_90);
        if (*(int *)(param_2 + 0x44) != 0) {
          func_0x0c596470();
          func_0x0c596148(*(undefined4 *)(param_2 + 0x44));
        }
      }
      (*(code *)0x1c02b969)(param_2);
      return;
    }
  }
  return;
}


