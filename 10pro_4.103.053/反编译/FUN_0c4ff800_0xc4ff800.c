// FUN_0c4ff800 @ 0xc4ff800  (thumb)

undefined4
FUN_0c4ff800(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_0c4c0f0c(param_3,param_4);
  if ((iVar1 == 0) && (iVar1 = FUN_0c4c0ef4(param_3,param_4), iVar1 == 0)) {
    iVar1 = FUN_0c4c0fd4(param_3,param_4);
    if (iVar1 == 0) {
      iVar1 = FUN_0c4c0f38(param_3,param_4);
      if (iVar1 == 0) {
        uVar3 = FUN_0c4c0f24(param_3,param_4);
        if ((int)uVar3 == 0) {
          uVar3 = FUN_0c4c1004(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4);
          if ((int)uVar3 == 0) {
            uVar3 = FUN_0c4c0550(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4);
            if ((int)uVar3 == 0) {
              iVar1 = FUN_0c4c1014(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4);
              if (iVar1 == 0) {
                FUN_0ca4ef40(3,0,0x2cc26710,0x2cc266fc,0x37);
                goto LAB_0c4ff818;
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
LAB_0c4ff818:
    uVar2 = 0;
  }
  return uVar2;
}


