//  @ 0xc0963f8  (thumb)

undefined4 FUN_0c0963f8(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((int)param_3 < 4) {
    if ((int)param_3 < 1) goto LAB_0c09645e;
    if (param_5 == 0) {
      param_5 = func_0x0c071170(100);
      *(undefined4 *)(param_5 + 0x5c) = param_2;
      sport_base(*(undefined4 *)(param_4 + 0xc),param_5,param_2);
      uVar2 = *(undefined4 *)(param_4 + 0xc);
      *(int *)(param_5 + 0x60) = param_4;
      *(int *)param_5 = param_5;
      *(undefined4 *)(param_5 + 4) = uVar2;
    }
    iVar1 = func_0x0c124bb8(*(int *)(param_4 + 0x10) + 0x60,param_2);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x20) = param_5;
    }
    if (param_3 == 1) goto LAB_0c096462;
    if (param_3 == 2) goto LAB_0c09644a;
    param_3 = 2;
  }
  else {
    if (param_3 == 4) {
      if (param_5 == 0) {
        return 0;
      }
      FUN_0c093064(param_5);
      FUN_0c0961e8(param_5,&UNK_0c11019b);
      iVar1 = func_0x0c124bb8(*(int *)(param_4 + 0x10) + 0x60,param_2);
      if (iVar1 == 0) {
        return 0;
      }
      *(undefined4 *)(iVar1 + 0x20) = 0;
      return 0;
    }
LAB_0c09645e:
    func_0x0c064b80();
LAB_0c096462:
    param_3 = 0;
  }
  param_3 = param_3 | 1;
LAB_0c09644a:
  FUN_0c0930c0(param_5,param_3,&UNK_0c1121f5);
  return 0;
}


