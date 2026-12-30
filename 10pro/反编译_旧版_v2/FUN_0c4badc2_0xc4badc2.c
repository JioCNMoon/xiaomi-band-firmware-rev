// FUN_0c4badc2 @ 0xc4badc2  (FUN_0c3a2658)

void FUN_0c4badc2(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uStack00000000;
  undefined4 uStack00000004;
  char in_stack_00000010;
  
  uVar4 = param_3 & 0xff;
  uStack00000000 = param_3;
  uStack00000004 = param_4;
  if (iRam20113aec == 0) {
    iVar1 = func_0x0c4f81a4();
    if (iVar1 != 0) {
      if (in_stack_00000010 == '\x02') {
        func_0x0c130d20(3,0x2cbb0e3c,0x2cb7aa24,0x2cd26960);
      }
      else if ((uVar4 - 1 < 10) || (uVar4 == 0x14)) {
        func_0x0c130d20(3,0x2cbb0e5c,0x2cb7aa24,0x2cd26960);
      }
      else {
        iVar3 = func_0x0c4f7e94(iVar1,0x18);
        if (iVar3 == 0) {
          func_0x0c130d20(3,0x2cbb0e78,0x2cb7aa24,0x2cd26960);
        }
        else {
          func_0x0c4f8924(1);
          func_0x0c4f8924(1);
          uVar2 = func_0x0c4dcf80();
          func_0x0c130d20(6,0x2cbb0e94,0x2cb7aa24,0x2cd26944,uVar2);
          iVar3 = func_0x0c4dcf80();
          if (iVar3 != 0) {
            func_0x0c4f88bc();
          }
        }
      }
      func_0x0c4f75d8(iVar1);
    }
  }
  else if (in_stack_00000010 == '\x02') {
    func_0x0c130d20(3,0x2cbb0e3c,0x2cb7aa24,0x2cd26960);
  }
  else if ((uVar4 - 1 < 10) || (uVar4 == 0x14)) {
    func_0x0c130d20(3,0x2cbb0e5c,0x2cb7aa24,0x2cd26960);
  }
  else {
    iVar1 = func_0x0c4f7e94(iRam20113aec,0x18);
    if (iVar1 == 0) {
      func_0x0c130d20(3,0x2cbb0e78,0x2cb7aa24,0x2cd26960);
    }
    else {
      func_0x0c4f8924(1);
      func_0x0c4f8924(1);
      uVar2 = func_0x0c4dcf80();
      func_0x0c130d20(6,0x2cbb0e94,0x2cb7aa24,0x2cd26944,uVar2);
      iVar1 = func_0x0c4dcf80();
      if (iVar1 != 0) {
        func_0x0c4f88bc();
      }
    }
  }
  return;
}


