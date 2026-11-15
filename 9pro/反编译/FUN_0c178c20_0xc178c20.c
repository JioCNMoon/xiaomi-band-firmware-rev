//  @ 0xc178c20  (thumb)

void FUN_0c178c20(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5,
                 uint param_6)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  longlong lVar4;
  
  uVar3 = param_4 + 1;
  if ((uVar3 == 0) && (uVar3 = (uint)*(ushort *)(param_3 + 6), uVar3 == 10)) {
    func_0x0c14c0d0(param_1,param_2,*(undefined4 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x2c))
    ;
    piVar1 = (int *)func_0x0c486638(param_5,param_6);
    lVar4 = func_0x0c486004();
    piVar2 = (int *)0x0;
    if (lVar4 != CONCAT44(param_6,param_5)) {
      if ((param_6 & 0x7fffffff) < 0x7ff00000 ||
          0x7ff00000 - (param_6 & 0x7fffffff) < (uint)(param_5 == (int *)0x0)) {
        piVar2 = (int *)(param_6 + 0x8007fff4);
        piVar1 = param_5;
      }
      else {
        piVar1 = piVar2;
        piVar2 = (int *)0xfffffff4;
      }
    }
    *(int **)(param_3 + 0x28) = piVar1;
    *(int **)(param_3 + 0x2c) = piVar2;
    if ((int *)0xfffffff4 < piVar2) {
      *piVar1 = *piVar1 + 1;
    }
  }
  else {
    func_0x0c14d222(param_1,0x2c66554c,param_3,uVar3,param_4);
  }
  return;
}


