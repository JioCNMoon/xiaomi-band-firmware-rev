// FUN_0ca56358 @ 0xca56358  (thumb)

int FUN_0ca56358(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_r6;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_38 = param_4;
  if ((param_2 == 0) || (unaff_r6 = param_3, param_3 == 0)) {
    FUN_0ca3dfe4(0x2ccfd9b0,0xa9,0);
  }
  else {
    iVar2 = FUN_0ca4eea8(param_2,0x2ccfd9d8,5);
    if (iVar2 == 0) {
      iVar2 = FUN_0ca4eea8(param_2 + 5,0x2cbf0fcc,3);
      if (iVar2 != 0) {
        if (puRam20133f44 == (undefined4 *)0x0) {
          return param_3;
        }
        puVar3 = puRam20133f44;
        do {
          iVar2 = FUN_0ca4eea8(*puVar3,param_2 + 5,param_3 + -5);
          if (iVar2 == 0) {
            FUN_0ca4ef40(6,0,0x2ccfd9e0,*puVar3);
            FUN_0ca55654(puVar3 + -0x17,&uStack_38);
            return param_3;
          }
          puVar3 = (undefined4 *)puVar3[1];
        } while (puVar3 != (undefined4 *)0x0);
        return param_3;
      }
      puVar3 = puRam20133f44;
      if (puRam20133f44 == (undefined4 *)0x0) {
        return param_3;
      }
      do {
        FUN_0ca4ef40(6,0,0x2ccfd9e0,*puVar3);
        FUN_0ca55654(puVar3 + -0x17,&uStack_38);
        puVar1 = puVar3 + 1;
        puVar3 = (undefined4 *)*puVar1;
      } while ((undefined4 *)*puVar1 != (undefined4 *)0x0);
      return param_3;
    }
    iVar2 = FUN_0ca4eea8(param_2,0x2cc8230c,4);
    if (iVar2 != 0) {
      return param_3;
    }
  }
  FUN_0ca4ef40(6,0,0x2ccfd9ec,0x2ccef414,0x2ccf936c,0x2ccfda28,0x2ccf939c,0x2ccf9394,0x2ccfda20,
               0x2ccfda14,0x2ccfda08);
  puVar3 = puRam20133f44;
  if (puRam20133f44 == (undefined4 *)0x0) {
    return unaff_r6;
  }
  do {
    FUN_0ca5553c(puVar3 + -0x17,&uStack_34);
    FUN_0ca4ef40(6,0,0x2ccfda30,*puVar3,uStack_34,uStack_28,uStack_2c,uStack_30,uStack_24,uStack_20,
                 uStack_1c);
    puVar1 = puVar3 + 1;
    puVar3 = (undefined4 *)*puVar1;
  } while ((undefined4 *)*puVar1 != (undefined4 *)0x0);
  return unaff_r6;
}


