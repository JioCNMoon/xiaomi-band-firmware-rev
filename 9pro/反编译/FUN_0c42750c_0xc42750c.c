//  @ 0xc42750c  (thumb)

void FUN_0c42750c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x0c35d64a();
  if (iVar1 == 0) {
    iVar1 = func_0x0c434888(param_2);
    if (param_2 == 0) {
      func_0x0c35e5e0(3,0x2c711738,0x2c71131f,0x2e4);
    }
    else {
      if (iVar1 - 1U < 0xfe) {
        piVar2 = (int *)func_0x0c4916d8(0x1c);
        piVar2[4] = (int)(piVar2 + 4);
        piVar2[5] = (int)(piVar2 + 4);
        piVar2[2] = 0;
        piVar2[3] = 0;
        *piVar2 = (int)piVar2;
        piVar2[1] = (int)piVar2;
        *(undefined2 *)(piVar2 + 6) = 0;
        func_0x0c361aec(piVar2,param_2,iVar1);
        lvx_notification_remove_message(piVar2,param_4,param_3);
        iVar1 = param_1[1];
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        piVar2[1] = (int)(param_1 + 1);
        iVar1 = *param_1;
        param_1[1] = (int)piVar2;
        *(short *)(piVar2 + 6) = (short)iVar1;
        *param_1 = iVar1 + 1;
        return;
      }
      func_0x0c35e5e0(3,0x2c711465,0x2c71131f,0x2e9,0xff);
    }
    func_0x0c35e5e0(3,0x2c76a9d5,0x2c71131f,0x3bd,param_2);
  }
  else {
    lvx_notification_remove_message(iVar1,param_4,param_3);
  }
  return;
}


