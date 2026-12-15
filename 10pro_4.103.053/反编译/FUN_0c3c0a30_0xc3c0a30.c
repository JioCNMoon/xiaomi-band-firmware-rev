// FUN_0c3c0a30 @ 0xc3c0a30  (thumb)

int FUN_0c3c0a30(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,int param_10,int *param_11,int param_12)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_98 [124];
  
  func_0x0c596e18(auStack_98,0,0x78);
  iVar1 = FUN_0c281e80(auStack_98,param_1,param_2);
  if (iVar1 != 0) {
    FUN_0c3c09e8(3,0x2cc10378,0x2cc10364,0x87);
    return -1;
  }
  iVar1 = FUN_0c281f1c(auStack_98,param_12,param_3,param_4 << 3);
  if (iVar1 == 0) {
    iVar1 = FUN_0c281ef0(auStack_98,param_5,param_6,param_7);
    if (iVar1 == 0) {
      if (param_12 == 1) {
        iVar1 = FUN_0c281f48(auStack_98,param_8,param_9,param_10,param_11);
        if (iVar1 != 0) {
          FUN_0c3c09e8(3,0x2cc104a4,0x2cc10364,0x9a);
        }
      }
      else {
        iVar1 = 0;
        if (param_12 == 0) {
          iVar2 = FUN_0c282118(auStack_98,param_8,param_9,param_10,param_11);
          if (iVar2 == 0) {
            *(undefined1 *)(param_10 + *param_11) = 0;
          }
          else {
            FUN_0c3c09e8(3,0x2cc104d4,0x2cc10364,0xa0);
            iVar1 = iVar2;
          }
        }
        else {
          FUN_0c3c09e8(3,0x2cc10504,0x2cc10364,0xa7);
        }
      }
      goto LAB_0c3c0aac;
    }
    FUN_0c3c09e8(3,0x2cc103c0,0x2cc10448,0x4b,0x2cc103f8,0x2cc10458);
    FUN_0c3c09e8(3,0x2cc10478,0x2cc10364,0x93);
  }
  else {
    FUN_0c3c09e8(3,0x2cc103c0,0x2cc103ac,0x41,0x2cc103f8,0x2cc103dc);
    FUN_0c3c09e8(3,0x2cc10418,0x2cc10364,0x8d);
  }
  iVar1 = -1;
LAB_0c3c0aac:
  FUN_0c2822c8(auStack_98);
  return iVar1;
}


