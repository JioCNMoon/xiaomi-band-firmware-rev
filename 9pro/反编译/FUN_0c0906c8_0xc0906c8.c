// FUN_0c0906c8 @ 0xc0906c8  (thumb)

undefined4 FUN_0c0906c8(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (param_3 == 0)) {
    uVar2 = 0xffffffea;
  }
  else {
    iVar1 = FUN_0c071170(8);
    *param_2 = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      *(int *)(iVar1 + 4) = param_1;
      uVar2 = daily_realtime(*param_2,param_3,4);
    }
  }
  return uVar2;
}


