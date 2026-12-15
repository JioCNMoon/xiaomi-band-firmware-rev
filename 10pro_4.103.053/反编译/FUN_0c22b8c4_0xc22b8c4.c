// FUN_0c22b8c4 @ 0xc22b8c4  (thumb)

undefined4 FUN_0c22b8c4(undefined4 param_1,int *param_2,int *param_3,uint param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  int *piStack_28;
  int *piStack_24;
  
  if (param_4 < 3) {
    piVar1 = param_3;
    if ((int)param_3 < 0) {
LAB_0c22b91a:
      FUN_0c22b8a0(param_1,0x2cbe24cc);
      return 0xffffffff;
    }
  }
  else if (param_4 + 0xb < 0x12) {
    if (param_5 == 0) {
      if (0xfffffff4 < param_4) {
        *param_3 = *param_3 + 1;
      }
      uVar3 = FUN_0c221c0c(param_1,&piStack_28,param_3,param_4);
      if ((int)uVar3 != 0) {
        FUN_0c214a60(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4);
        return 0xffffffff;
      }
      uVar3 = FUN_0c2217d4();
      iVar2 = (int)((ulonglong)uVar3 >> 0x20);
      if (iVar2 == 6) {
        return 0xffffffff;
      }
      iVar2 = FUN_0c22b8c4(param_1,&piStack_24,(int)uVar3,iVar2,0);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      piVar1 = piStack_28;
      if (piStack_24 != piStack_28) goto LAB_0c22b91a;
    }
    else {
      uVar3 = FUN_0c2217d4();
      iVar2 = (int)((ulonglong)uVar3 >> 0x20);
      if (iVar2 == 6) {
        return 0xffffffff;
      }
      iVar2 = FUN_0c22b8c4(param_1,&piStack_28,(int)uVar3,iVar2,1);
      piVar1 = piStack_28;
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  else {
    piVar1 = (int *)FUN_0ca9d9bc(param_3,param_4 + 0x7ff8000c);
    piStack_28 = piVar1;
    uVar3 = FUN_0ca9d318();
    iVar2 = FUN_0ca9d8dc((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4 + 0x7ff8000c);
    if (iVar2 == 0) goto LAB_0c22b91a;
  }
  *param_2 = (int)piVar1;
  return 0;
}


