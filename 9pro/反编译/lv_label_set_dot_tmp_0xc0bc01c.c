// lv_label_set_dot_tmp @ 0xc0bc01c  (thumb)

int lv_label_set_dot_tmp(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar2 = -0x2800;
  }
  else {
    if (((param_3 != 0) && (*(char *)(param_2 + param_3 + -1) == '\0')) &&
       (iVar2 = func_0x0c06683a(param_2,0x2c6361f7), iVar2 != 0)) {
      iVar2 = 0;
      iVar4 = 0;
      bVar1 = false;
      while (1 < param_3) {
        FUN_0c0a616c(&uStack_34);
        iVar3 = FUN_0c0b1eb8(&uStack_34,0x2c6361f7,0x2c636213,param_2,0,0,&iStack_38);
        if (iVar3 == 0) {
          param_3 = param_3 - iStack_38;
          param_2 = param_2 + iStack_38;
          iVar3 = lv_mem_realloc(param_1,uStack_34,uStack_30);
          func_0x0c0af478(&uStack_34);
          if (iVar3 != 0) {
            if (iVar3 == -0x2880) {
              return -0x2880;
            }
            goto LAB_0c0bc0ca;
          }
          bVar1 = true;
        }
        else {
          if (iVar3 == -0x1480) {
            return -0x1480;
          }
          if (iVar3 == -0x1080) break;
          func_0x0c0af478(&uStack_34);
          param_3 = param_3 - iStack_38;
          param_2 = param_2 + iStack_38;
LAB_0c0bc0ca:
          if (iVar2 == 0) {
            iVar2 = iVar3;
          }
          iVar4 = iVar4 + 1;
        }
      }
      if (bVar1) {
        return iVar4;
      }
      if (iVar2 != 0) {
        return iVar2;
      }
      return -0x2780;
    }
    iVar2 = lv_mem_realloc(param_1,param_2,param_3);
  }
  return iVar2;
}


