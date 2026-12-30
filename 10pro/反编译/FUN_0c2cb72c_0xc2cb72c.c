// FUN_0c2cb72c @ 0xc2cb72c  (thumb)

int FUN_0c2cb72c(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined1 auStack_190 [8];
  undefined4 uStack_188;
  undefined2 uStack_184;
  undefined1 auStack_120 [260];
  
  iVar2 = FUN_0c111fb4(param_2,&uStack_188);
  if (iVar2 == 0) {
    if (param_3 == 0) {
      param_3 = param_2;
    }
    func_0x0c4c8980(param_1 + 0x14,0,0x208);
    FUN_0c2cc018(param_1,&uStack_188);
    FUN_0c2cbea8(param_1,param_3);
    K2h(auStack_190);
    iVar2 = FUN_0c2ccf54(*(undefined4 *)(param_1 + 0x21c),auStack_190,&uStack_188,&UNK_0c38c9fd);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)async_complete_screen_state_change(1,8);
      *puVar3 = uStack_188;
      iVar2 = FHhBK2h(0x100,&UNK_0c38ca51);
      puVar3[1] = iVar2;
      if (iVar2 == 0) {
        return -1;
      }
      iVar2 = FUN_0c2ccf94(*(undefined4 *)(param_1 + 0x21c),puVar3);
      if (iVar2 == -1) {
        return -1;
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_0c2ccebc(auStack_190);
    }
    puVar4 = (undefined2 *)async_complete_screen_state_change(1,0x102);
    if (puVar4 != (undefined2 *)0x0) {
      *puVar4 = uStack_184;
      FUN_0c12a8bc(puVar4 + 1,0x100,0x2cb417c4,param_3);
      FUN_0c2ccf94(puVar3[1],puVar4);
      if ((*(char *)(param_1 + 0xb0) == '2') ||
         (uVar5 = FUN_0c2ccc0c(param_1 + 0x78), (uVar5 & 0xf000) == 0xa000)) {
        iVar2 = FUN_0c11361c(param_2,auStack_120,0x100);
        if (iVar2 == -1) {
          return -1;
        }
        if (0xfe < iVar2) {
          iVar2 = 0xff;
        }
        auStack_120[iVar2] = 0;
        FUN_0c2cbfb8(param_1);
        iVar2 = *(int *)(param_1 + 0x10);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x10);
      }
      if (iVar2 << 0x1e < 0) {
        FUN_0c2cc80c(param_1);
      }
      iVar2 = FUN_0c2cbb1c(param_1);
      if (iVar2 == 0) {
        cVar1 = *(char *)(param_1 + 0xb0);
        if (((cVar1 != '0') && (cVar1 != '\0')) && (cVar1 != '7')) {
          uVar5 = FUN_0c2ccc0c(param_1 + 0x78);
          if ((uVar5 & 0xf000) != 0x8000) {
            return 0;
          }
          if (*(char *)(param_1 + 0xb0) == '1') {
            return 0;
          }
        }
        iVar2 = FUN_0c2cb668(param_1,param_2);
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        return -iVar2;
      }
    }
  }
  return -1;
}


