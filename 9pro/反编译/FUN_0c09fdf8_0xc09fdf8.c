// FUN_0c09fdf8 @ 0xc09fdf8  (thumb)

int FUN_0c09fdf8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_24 [12];
  
  FUN_0c484654(auStack_24);
  iVar1 = FUN_0c4859e8(auStack_24,2,param_1 + 4,param_3,param_4);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_0c09fa98(param_1,param_2 + 0x18,param_2 + 0x18,auStack_24), iVar1 == 0)) {
    iVar2 = param_2 + 0xc;
    iVar1 = FUN_0c09fa98(param_1,iVar2,iVar2,auStack_24);
    if (iVar1 == 0) {
      iVar1 = FUN_0c09fa98(param_1,auStack_24,auStack_24);
      if ((iVar1 == 0) && (iVar1 = FUN_0c09fa98(param_1,param_2,param_2,auStack_24), iVar1 == 0)) {
        iVar1 = FUN_0c09fa98(param_1,iVar2,iVar2,auStack_24);
      }
    }
  }
  FUN_0c484664(auStack_24);
  iVar2 = -0x4d00;
  if (iVar1 != -0xe) {
    iVar2 = iVar1;
  }
  return iVar2;
}


