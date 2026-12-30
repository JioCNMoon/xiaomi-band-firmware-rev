// EVENT_BT_DISCONNECTED @ 0xc9e887c  (thumb)

undefined4 EVENT_BT_DISCONNECTED(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c60c160(param_1,1,0x2ccb96f8);
  if (*piVar1 == 0) {
    FUN_0c60b864(param_1,0x2ccb9704);
  }
  FUN_0c60a4c4(param_1,1);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (0 < iVar2) {
    FUN_0c609f5c(param_1,*piVar1);
    FUN_0c609d88(param_1);
    FUN_0c60a8d8(param_1,0xfff0b9d8);
  }
  return 0;
}


