// FUN_0c82a564 @ 0xc82a564  (thumb)

undefined4
FUN_0c82a564(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_0c7d62c0(param_3,param_4);
  if ((iVar1 == 0) && (iVar1 = FUN_0c7d62a8(param_3,param_4), iVar1 == 0)) {
    iVar1 = FUN_0c7d6388(param_3,param_4);
    if (iVar1 == 0) {
      iVar1 = FUN_0c7d62ec(param_3,param_4);
      if (iVar1 == 0) {
        uVar3 = FUN_0c7d62d8(param_3,param_4);
        if ((int)uVar3 == 0) {
          uVar3 = FUN_0c7d63b8(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4);
          if ((int)uVar3 == 0) {
            uVar3 = FUN_0c7d58fc(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4);
            if ((int)uVar3 == 0) {
              iVar1 = FUN_0c7d63c8(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4);
              if (iVar1 == 0) {
                FUN_0c85475c(3,0x2cca010c,0x2cca00f8,0x3c);
                goto LAB_0c82a57a;
              }
              *param_5 = 5;
            }
            else {
              *param_5 = 4;
            }
          }
          else {
            *param_5 = 3;
          }
        }
        else {
          *param_5 = 2;
        }
      }
      else {
        *param_5 = 1;
      }
    }
    else {
      *param_5 = 0;
    }
    uVar2 = 1;
  }
  else {
LAB_0c82a57a:
    uVar2 = 0;
  }
  return uVar2;
}


