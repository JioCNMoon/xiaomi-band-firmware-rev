// FUN_0c1171ba @ 0xc1171ba  (thumb)

int FUN_0c1171ba(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    param_1 = param_4;
  }
  iVar1 = FUN_0c130b08(param_1,0x9f);
  iVar2 = get_softbus_features(iVar1 + 1);
  if (iVar2 != 0) {
    FUN_0c130bd8(iVar2,param_1,iVar1 + 1);
    *(undefined1 *)(iVar2 + iVar1) = 0;
  }
  return iVar2;
}


