// FUN_0c7a9f20 @ 0xc7a9f20  (thumb)

void FUN_0c7a9f20(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_38 [40];
  
  if (0 < param_2) {
    iVar1 = FUN_0c8d9588();
    if (-1 < iVar1) {
      *(int *)(param_1 + 0xa8) = iVar1;
    }
    FUN_0ca46938(auStack_38,0x20,0x2ccb3144,param_2);
    FUN_0c281b38(uRam20117810,0x2cccd47c,auStack_38,&UNK_0c8d5f41,0);
    iRam201178ec = param_2;
    return;
  }
  if (*(int *)(param_1 + 0xa8) < 0) {
    return;
  }
  FUN_0c8d9548();
  *(undefined4 *)(param_1 + 0xa8) = 0xffffffff;
  return;
}


