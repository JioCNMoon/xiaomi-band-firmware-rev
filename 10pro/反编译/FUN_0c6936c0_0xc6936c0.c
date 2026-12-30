// FUN_0c6936c0 @ 0xc6936c0  (thumb)

undefined4
FUN_0c6936c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,byte param_6)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  bool bVar4;
  
  if (param_1 == 0) {
    uVar1 = 0xffffff27;
  }
  else if (*(short *)(param_1 + 100) == sRam2cd5468a) {
    if (param_6 < 2) {
      *(byte *)(param_1 + 0x52) = param_6;
      *(short *)(param_1 + 0x4e) = param_5._2_2_;
      if ((ushort)param_5 < 0x20) {
        *(ushort *)(param_1 + 0x50) = (ushort)param_5;
        bVar4 = *(short *)(param_1 + 0x4c) == 3;
        uVar3 = (ushort)param_5;
        if (bVar4) {
          uVar3 = (ushort)param_5 + param_5._2_2_;
        }
        if (bVar4) {
          *(ushort *)(param_1 + 0x4e) = uVar3;
        }
        FUN_0c692d2c();
        iVar2 = FUN_0c693780(param_1 + 0x1f8,(int)*(short *)(param_1 + 0x4e),
                             (int)*(short *)(param_1 + 0x50),(int)*(char *)(param_1 + 0x52),
                             (int)*(short *)(param_1 + 0x88),param_2,param_3);
        if (iVar2 == -1) {
          uVar1 = 0xffffff23;
        }
        else {
          uVar1 = 0;
          *(short *)(param_1 + 0x36) = param_5._2_2_;
          *(byte *)(param_1 + 0x38) = param_6;
          *(ushort *)(param_1 + 0x34) = (ushort)param_5;
        }
      }
      else {
        *(undefined2 *)(param_1 + 0x66) = 0xff28;
        uVar1 = 0xffffff24;
      }
    }
    else {
      *(undefined2 *)(param_1 + 0x66) = 0xff28;
      uVar1 = 0xffffff25;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x66) = 0xff2a;
    uVar1 = 0xffffff26;
  }
  return uVar1;
}


