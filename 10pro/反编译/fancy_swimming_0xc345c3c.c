// fancy_swimming @ 0xc345c3c  (FUN_0c3a2658)

int fancy_swimming(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined1 auStack_19 [5];
  
  if (*param_1 != 2) {
    return -0x16;
  }
  func_0x0c130d20(6,0x2cb6c3f8);
  if (*(byte *)(param_1 + 10) != param_3) {
    if (param_3 == 0) {
      func_0x0c14a5d4(0,param_1 + 0xe);
      iVar1 = func_0x0c345590(param_1,0x32,1);
      if (iVar1 < 0) {
LAB_0c345cf4:
        func_0x0c130d20(3,0x2cb6c3dc);
        return iVar1;
      }
      func_0x0c0ee7f0(1000);
    }
    else {
      iVar1 = func_0x0c345590(param_1,0x32,1);
      if (iVar1 < 0) goto LAB_0c345cf4;
      func_0x0c0ee7f0(1000);
      iVar1 = func_0x0c34563c(param_1,0x30,auStack_19,1);
      if (iVar1 < 0) {
LAB_0c345d04:
        func_0x0c130d20(3,0x2cb6c420);
        return iVar1;
      }
      auStack_19[0] = 0x60;
      iVar1 = func_0x0c345590(param_1,0x30);
      if (iVar1 < 0) goto LAB_0c345d04;
      iVar1 = func_0x0c345590(param_1,0x31,(char)param_1[0xc]);
      if (iVar1 == 0) {
        func_0x0c0ee7f0(8000);
      }
      else if (iVar1 < 0) {
        return iVar1;
      }
      func_0x0c14a59c(0,param_1 + 0xe,&UNK_0c40575d,param_1,(uint)param_1[0xb] / 100,0);
    }
    *(char *)(param_1 + 10) = (char)param_3;
  }
  return 0;
}


