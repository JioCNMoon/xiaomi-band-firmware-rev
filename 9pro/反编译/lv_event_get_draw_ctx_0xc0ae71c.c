// lv_event_get_draw_ctx @ 0xc0ae71c  (thumb)

int lv_event_get_draw_ctx
              (int param_1,undefined1 *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
              undefined4 param_6,undefined4 param_7,uint param_8)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iStack_30;
  int iStack_2c;
  
  if (*param_3 != 0) {
    iVar1 = FUN_0c0ae6e4(param_3,param_1);
    if (iVar1 == 0) {
      return -0x3f00;
    }
    if (param_1 == 6) {
      if (param_2 != (undefined1 *)0x0) {
        iVar1 = FUN_0c0ae6fc(param_3);
        if (param_8 < iVar1 + 7U >> 3) {
          return -0x4380;
        }
        iStack_30 = *param_3;
        iStack_2c = param_3[1];
        uVar3 = FUN_0c0ae710(&iStack_30);
        iVar2 = (int)uVar3;
        iVar1 = iVar2;
        if (iVar2 == 1) {
          iVar1 = (int)((ulonglong)uVar3 >> 0x20);
        }
        if (iVar2 != 1) {
          iVar1 = 0;
        }
        iVar1 = func_0x0c0a9370(iVar1,param_4,param_6,param_5,*param_2,*(undefined4 *)(param_2 + 4),
                                param_7);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = FUN_0c0ae6fc(param_3);
        if (param_8 <= iVar1 + 7U >> 3) {
          return 0;
        }
        return -0x3900;
      }
    }
    else if (param_2 == (undefined1 *)0x0) {
      iVar1 = func_0x0c452114(param_3,param_4,param_5,param_6,param_7,param_8);
      return iVar1;
    }
  }
  return -16000;
}


