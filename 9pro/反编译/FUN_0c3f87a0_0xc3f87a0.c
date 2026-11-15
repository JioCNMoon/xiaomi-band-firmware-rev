//  @ 0xc3f87a0  (thumb)

void FUN_0c3f87a0(char *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 != (char *)0x0) && ((byte)param_1[0x10] != param_2)) {
    if (param_2 == 0) {
      func_0x0c18b3e0(2,0x2c75c820,0x2c75c9fd,0x49,0x2c75c820,0,param_3);
      if (param_1[4] == '\0') {
        func_0x0c18b3e0(2,0x2c75c820,0x2c75ca08,0x49,0x2c75c820,*(undefined4 *)(param_1 + 0x2938),
                        param_3);
      }
    }
    else {
      func_0x0c18b3e0(2,0x2c75c820,0x2c75ca16,0x49,0x2c75c820,param_2,param_3);
      param_1[0x11] = '\x01';
      FUN_0c3f8614(param_1);
      if (*param_1 == '\0') {
        iVar1 = func_0x0c18b3d0(0xc);
        *(int *)(param_1 + 0x2954) = iVar1;
        *(undefined4 *)(iVar1 + 4) = 0;
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined2 *)(iVar1 + 2) = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x2954);
        if (iVar1 != 0) {
          if (*(short *)(iVar1 + 2) != 0) {
            iVar2 = *(int *)(iVar1 + 4);
            while (iVar2 != 0) {
              iVar3 = *(int *)(iVar2 + 0x1c);
              func_0x0c17fdac(iVar2);
              iVar2 = iVar3;
            }
          }
          *(undefined4 *)(iVar1 + 4) = 0;
          *(undefined4 *)(iVar1 + 8) = 0;
          *(undefined2 *)(iVar1 + 2) = 0;
        }
      }
    }
    param_1[0x10] = (char)param_2;
  }
  return;
}


