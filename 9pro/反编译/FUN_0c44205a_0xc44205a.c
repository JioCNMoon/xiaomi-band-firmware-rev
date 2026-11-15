//  @ 0xc44205a  (thumb)

int FUN_0c44205a(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined8 uVar3;
  
  if ((param_4 == -1) && (uVar3 = osSignalWait(param_3,0xffffffff), (int)uVar3 == 0)) {
    iVar1 = func_0x0c154e5c(param_1,(int)((ulonglong)uVar3 >> 0x20),param_5,param_6);
    iVar2 = -1;
    if (iVar1 != 0) {
      func_0x0c15029c(param_1,iVar1);
      func_0x0c14ae90(param_1,iVar1);
      if (extraout_r1 != 6) {
        iVar2 = func_0x0c156150(param_1,extraout_r1_00,param_3,0xffffffff,0x38);
        iVar2 = iVar2 >> 0x1f;
      }
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


