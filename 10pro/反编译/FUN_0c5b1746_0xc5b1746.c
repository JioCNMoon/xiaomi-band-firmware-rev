// FUN_0c5b1746 @ 0xc5b1746  (thumb)

int FUN_0c5b1746(int param_1,int param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  bRam2011ff74 = param_4;
  if (param_1 == 0) {
    uVar3 = 0x2cb2f858;
  }
  else {
    if (param_2 != 0) {
      *(undefined4 *)(param_2 + 0x34) = 0xffffffff;
      iVar1 = FUN_0c9fe6fc(0x2cbec060,param_1);
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2cbec0a4,0x2cbe9948,0x2cd3f6ac);
        iVar1 = -2;
        bRam2011ff74 = 2;
      }
      else {
        iVar2 = FUN_0c9fe910(0x2cbec060,param_1,param_2,iVar1);
        if (iVar2 != iVar1) {
          FUN_0c130d20(3,0x2cbec0c0,0x2cbe9948,0x2cd3f6ac);
          return -(uint)bRam2011ff74;
        }
        iVar1 = 0;
      }
      return iVar1;
    }
    uVar3 = 0x2cb434f4;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f6ac,uVar3);
  return -(uint)bRam2011ff74;
}


