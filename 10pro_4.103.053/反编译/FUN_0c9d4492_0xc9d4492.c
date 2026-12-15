// FUN_0c9d4492 @ 0xc9d4492  (thumb)

void FUN_0c9d4492(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_1 != 4) {
      if (param_1 != 1) {
        func_0x0cbbadf0(0,0x2ce16c6f);
        FUN_0ca3dfe4(0x2ce22e35,0x49f,0x2ce15701);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      uVar2 = param_2 & 0xfff | 0x2000;
      func_0x0cbbb058(uVar2,&stack0xffffffee,param_3,param_4,1,param_2);
      uVar1 = param_3 & 0xfff | 0x2000;
      func_0x0cbbb098(uVar2);
      func_0x0cbbb058(uVar1,&stack0xffffffee);
      goto LAB_0c9d44e2;
    }
    uVar2 = param_2 & 0xfff | 0x2000;
    func_0x0cbbb058(uVar2,&stack0xffffffee,param_3,param_4,4,param_2);
  }
  else {
    uVar2 = param_2 & 0xfff | 0x2000;
    func_0x0cbbb058(uVar2,&stack0xffffffee,param_3,param_4,param_1,param_2);
  }
  uVar1 = param_3 & 0xfff | 0x2000;
  func_0x0cbbb098(uVar2);
  func_0x0cbbb058(uVar1,&stack0xffffffee);
LAB_0c9d44e2:
  func_0x0cbbb098(uVar1);
  return;
}


