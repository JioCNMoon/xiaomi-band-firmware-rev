// FUN_0c228fe0 @ 0xc228fe0  (thumb)

undefined8 FUN_0c228fe0(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int *piVar1;
  undefined8 uVar2;
  
  if (param_4 != 0) {
    if (param_4 + 0xb < 0x12) {
      if ((param_4 != 0xffffffff) || (*(short *)((int)param_3 + 6) != 4)) {
FUN_0c22687c:
        uVar2 = FUN_0c226198(param_1,4,0x2cbe2444);
        return uVar2;
      }
      piVar1 = (int *)param_3[8];
      param_4 = param_3[9];
      param_3 = piVar1;
      if (param_4 != 0) {
        if (param_4 + 0xb < 0x12) goto FUN_0c22687c;
        if (0xfffffff4 < param_4) {
          *piVar1 = *piVar1 + 1;
        }
      }
    }
    else if (0xfffffff4 < param_4) {
      *param_3 = *param_3 + 1;
    }
  }
  return CONCAT44(param_4,param_3);
}


