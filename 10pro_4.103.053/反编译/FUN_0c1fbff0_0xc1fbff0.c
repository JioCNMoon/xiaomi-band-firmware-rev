// FUN_0c1fbff0 @ 0xc1fbff0  (thumb)

undefined4 FUN_0c1fbff0(int param_1,longlong *param_2,uint param_3)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iStack_1c;
  
  if ((param_1 != 0) && (param_2 != (longlong *)0x0)) {
    iVar1 = FUN_0c54c0f0(0x2cbd3d0c);
    if (iVar1 < 0) {
      return 0xfffffff5;
    }
    FUN_0c54c260();
    iVar1 = FUN_0c54c0f0(0x2cbd76e4);
    if (iVar1 < 0) {
      return 0xfffffff5;
    }
    FUN_0c54c260();
    uVar2 = func_0x0c597140(param_1,0x2cbd76f4);
    if ((int)uVar2 == 0) {
      if (param_3 < 8) {
        FUN_0ca4ef40(3,0,0x2cbd7704,0x2cd7f164,0x2cbd75b8,param_3);
      }
      else {
        lVar3 = FUN_0c54ca70(0x2cbd76e4,(int)((ulonglong)uVar2 >> 0x20),0xffffffff,0xffffffff);
        if (lVar3 != -1) {
          *param_2 = lVar3;
          FUN_0ca4ef40(6,0,0x2cbd7758,0x2cd7f164,0x2cbd75b8);
          return 0;
        }
        FUN_0ca4ef40(3,0,0x2cbd7734,0x2cd7f164,0x2cbd75b8);
      }
    }
    else {
      iVar1 = func_0x0c597140(param_1,0x2cbd777c);
      if (iVar1 == 0) {
        if (3 < param_3) {
          iStack_1c = FUN_0c54c948(0x2cbd3d0c,0xffffffff);
          if (iStack_1c == -1) {
            iVar1 = FUN_0c957214(0x2cbd6920,0x2cbd3d0c,&iStack_1c);
            if ((iVar1 != 0) || (iStack_1c < 0)) {
              FUN_0ca4ef40(3,0,0x2cbd77c8,0x2cd7f164,0x2cbd75b8);
              return 0xffffffea;
            }
            FUN_0ca4ef40(6,0,0x2cbd77a8,0x2cd7f164,0x2cbd75b8,iStack_1c);
          }
          *(int *)param_2 = iStack_1c;
          FUN_0ca4ef40(6,0,0x2cbd77e8,0x2cd7f164,0x2cbd75b8,iStack_1c);
          return 0;
        }
        FUN_0ca4ef40(3,0,0x2cbd7784,0x2cd7f164,0x2cbd75b8,param_3);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cbd7808,0x2cd7f164,0x2cbd75b8,param_1);
      }
    }
  }
  return 0xffffffea;
}


