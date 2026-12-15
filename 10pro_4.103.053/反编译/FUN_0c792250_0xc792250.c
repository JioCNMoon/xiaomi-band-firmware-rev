// FUN_0c792250 @ 0xc792250  (thumb)

void FUN_0c792250(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0,0x2cde0d84);
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = param_2[1];
    if (*(int *)(iVar2 + 0x22e) == 0) {
      if (*(int *)(iVar2 + 0x228) == 0) {
        if (*(short *)(iVar2 + 0x22c) == 0) {
          if (*(short *)(iVar2 + 0x23c) == 0) {
            if (*(short *)(iVar2 + 0x23e) == 0) {
              uVar1 = 0x4f;
              goto SUB_0c596508;
            }
            iVar2 = FUN_0c77861c(*(undefined2 *)(iVar2 + 0x54));
            if (iVar2 == 0) {
              uVar1 = 0xf;
              goto SUB_0c596508;
            }
          }
          else if (*param_2 != 9) {
            uVar1 = 0xe;
            goto SUB_0c596508;
          }
          uVar1 = 0xd;
        }
        else {
          uVar1 = 0xc;
        }
      }
      else {
        uVar1 = 0xb;
      }
    }
    else {
      uVar1 = 10;
    }
  }
SUB_0c596508:
  (*(code *)0x1c065829)(param_1 + 0xa8,uVar1);
  return;
}


