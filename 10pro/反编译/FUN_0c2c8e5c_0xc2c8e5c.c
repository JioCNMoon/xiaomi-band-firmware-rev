// FUN_0c2c8e5c @ 0xc2c8e5c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c8e5c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x264) == 0) {
    if (param_4 == 0) {
      param_4 = *(int *)(param_1 + 0x268);
    }
    if (param_4 == 3) {
      iVar1 = FUN_0c2c703c(param_1,param_3);
      if (iVar1 != 0) {
LAB_0c2c8ed8:
        iVar1 = *(int *)(param_1 + 0x2b0);
        if (iVar1 != 1) {
          if (iVar1 != 2) {
            if (iVar1 != 0) {
              *(int *)(param_1 + 0x2b0) = iVar1 + -1;
            }
            FUN_0c2caaa4(param_1,param_2,param_1 + 0x2b8,1);
LAB_0c2c8efa:
            if (*(int *)(param_1 + 0x2c0) == 0) {
              return;
            }
            FUN_0c2bea8c(param_1);
            *(undefined4 *)(param_1 + 0x2c0) = 0;
            return;
          }
          *(undefined4 *)(param_1 + 0x2b0) = 1;
          FUN_0c2be6bc(param_1,0x2cb4ffb4);
        }
      }
    }
    else if (param_4 == 2) {
      if (*(int *)(param_1 + 0x148) << 2 < 0) {
        iVar1 = FUN_0c2c703c(param_1,param_3);
        if (iVar1 == 0) goto LAB_0c2c8f18;
      }
      else {
        FUN_0c2c6f60();
      }
LAB_0c2c8ed0:
      if (*(int *)(param_1 + 0x148) << 2 < 0) goto LAB_0c2c8ed8;
    }
    else {
      FUN_0c2c6f60(param_1);
    }
LAB_0c2c8f18:
    if (*(int *)(param_1 + 0x2c0) != 0) {
      FUN_0c2bea8c(param_1);
      *(undefined4 *)(param_1 + 0x2c0) = 0;
    }
  }
  else {
    iVar1 = FUN_0c2c703c(param_1,param_3);
    if (iVar1 != 0) {
      iVar1 = (**(code **)(param_1 + 0x264))(param_1,param_1 + 0x2b8);
      if (iVar1 < 0) goto LAB_0c2c8f76;
      if (iVar1 != 0) goto LAB_0c2c8efa;
      if (param_4 < 2) {
        if (*(int *)(param_1 + 0x268) < 2) {
          FUN_0c2be33c(param_1,0x2cb50084);
          FUN_0c2be4ec(param_1,0x2cb5009c);
        }
      }
      else {
        if (param_4 == 3) goto LAB_0c2c8ed8;
        iVar1 = 0;
        if (param_4 != 2) goto LAB_0c2c8e98;
      }
      goto LAB_0c2c8ed0;
    }
LAB_0c2c8e98:
    if (*(int *)(param_1 + 0x2c0) != 0) {
      FUN_0c2bea8c(param_1);
      *(int *)(param_1 + 0x2c0) = iVar1;
    }
  }
  if (*(int *)(param_1 + 0x148) << 2 < 0) {
    return;
  }
  long_page(param_1,0x2cb500e8);
LAB_0c2c8f76:
  long_page(param_1,0x2cb50070);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


