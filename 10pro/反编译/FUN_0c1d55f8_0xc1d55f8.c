// FUN_0c1d55f8 @ 0xc1d55f8  (thumb)

int FUN_0c1d55f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                uint param_6,undefined8 *param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_40 [28];
  
  if (param_6 == 0 && (0x7fffffff < param_5) <= param_6) {
    uVar4 = FUN_0c1ce93c();
    iVar3 = (int)uVar4;
    if (0 < iVar3) {
      uVar4 = FUN_0c1c7bf8(param_1,(int)((ulonglong)uVar4 >> 0x20),param_3,param_4,param_5,param_6);
      if ((int)((ulonglong)uVar4 >> 0x20) == 6) {
        iVar3 = -1;
      }
      *param_7 = uVar4;
      return iVar3;
    }
    uVar4 = 0x300000000;
  }
  else {
    FUN_0c12a8bc(auStack_40,0x18,0x2cb4278c,param_4,param_5,param_6);
    uVar1 = func_0x0c4c85b0(auStack_40);
    uVar4 = FUN_0c1d4b50(param_1,auStack_40,uVar1);
    if ((int)((ulonglong)uVar4 >> 0x20) == 6) {
      iVar3 = -1;
      uVar4 = 0x300000000;
    }
    else {
      uVar4 = FUN_0c1b5b34(*(undefined4 *)(param_1 + 0x10),(int)uVar4,1);
      iVar2 = (int)uVar4;
      if (iVar2 == 0) {
        iVar3 = -1;
        uVar4 = 0x300000000;
      }
      else {
        iVar3 = FUN_0c1ce93c(param_1,(int)((ulonglong)uVar4 >> 0x20),param_3,param_4,iVar2);
        if (iVar3 < 1) {
          uVar4 = 0x300000000;
        }
        else {
          uVar4 = FUN_0c1c7794(param_1,0,param_3,param_4,iVar2,param_6,param_3,param_4,0);
          if ((int)((ulonglong)uVar4 >> 0x20) == 6) {
            iVar3 = -1;
          }
        }
        if (0xd3 < iVar2) {
          FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar2);
        }
      }
    }
  }
  *param_7 = uVar4;
  return iVar3;
}


