// FUN_0c5dabe4 @ 0xc5dabe4  (thumb)

void FUN_0c5dabe4(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  func_0x0c4c8db0(0x20123178,param_3,0x220);
  *(undefined4 *)(param_2 + 0x18) = 0x20123150;
  *(undefined4 *)(param_1 + 0x3c) = 0x20123150;
  uRam2012315c = 0;
  uRam20123160 = 2;
  iRam20123150 = param_1;
  iRam20123154 = param_2;
  uRam20123164 = param_3;
  uVar3 = FUN_0c5d6c14();
  if (uVar3 == 0) {
    uRam20123174 = FUN_0c9f6878(0x2cba0f00);
    uRam20123170 = FUN_0c5d7208(&UNK_0c69ab65,0);
    uRam2012316c = FUN_0c9f6aa8(0x2cba0f00,0x20123178,&UNK_0c69addd,0);
    iVar4 = FUN_0c5da860();
    if (iVar4 == 0) {
      if (((iRam20123178 == 0x61636f6c) && (iRam2012317c == 0x65645f6c)) &&
         ((iRam20123180 == 0x65636976 && (iRam20123184 == 0x64695f)))) {
        uVar3 = 1;
        iVar4 = *(int *)(param_2 + 0x18);
        goto LAB_0c5dac60;
      }
      iVar4 = FUN_0c5d6c14();
      if ((iVar4 == 0) && (iVar4 = FUN_0c5d6c14(), iVar4 == 0)) {
        iVar4 = *(int *)(param_2 + 0x18);
        if ((iRam20123178 == 0x61636f6c) &&
           (((iRam2012317c == 0x65645f6c && (iRam20123180 == 0x65636976)) &&
            (iRam20123184 == 0x64695f)))) {
          uVar1 = 1;
        }
        else {
          uVar1 = FUN_0c5d6c14();
        }
        uVar2 = FUN_0c5da860();
        if (*(char *)(iVar4 + 0xc) == '\x02') {
          return;
        }
        bRam20123168 = uVar1;
        bRam20123169 = uVar2;
        FUN_0c5d62f8(param_2,0x200dd9b4,6,2);
        *(undefined1 *)(iVar4 + 0xc) = 2;
        return;
      }
    }
    iVar4 = *(int *)(param_2 + 0x18);
    if (((iRam20123178 == 0x61636f6c) && (iRam2012317c == 0x65645f6c)) &&
       ((iRam20123180 == 0x65636976 && (iRam20123184 == 0x64695f)))) {
      uVar3 = 1;
      goto LAB_0c5dac60;
    }
  }
  else {
    iVar4 = *(int *)(param_2 + 0x18);
    if ((((iRam20123178 == 0x61636f6c) && (iRam2012317c == 0x65645f6c)) &&
        (iRam20123180 == 0x65636976)) && (iRam20123184 == 0x64695f)) goto LAB_0c5dac60;
  }
  uVar3 = FUN_0c5d6c14();
LAB_0c5dac60:
  uVar5 = FUN_0c5da860();
  if (((*(char *)(iVar4 + 0xc) != '\x05') || (bRam20123168 != uVar3)) || (bRam20123169 != uVar5)) {
    bRam20123169 = (byte)uVar5;
    bRam20123168 = (byte)uVar3;
    FUN_0c5d62f8(param_2,0x200dd9b4,6,5);
    *(undefined1 *)(iVar4 + 0xc) = 5;
  }
  return;
}


