// FUN_0c2d65a0 @ 0xc2d65a0  (thumb)

undefined4 FUN_0c2d65a0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int iStack_1c;
  undefined4 uVar6;
  
  if (param_2 == 0) {
    return 10;
  }
  puVar1 = (undefined4 *)FUN_0ca40254();
  *puVar1 = 0;
  uVar5 = FUN_0ca495e4(param_2,&iStack_1c);
  uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar4 = (undefined4)uVar5;
  piVar2 = (int *)FUN_0ca40254();
  if ((*piVar2 == 0x22) || (iVar3 = FUN_0ca9d92c(uVar4,uVar6,0xd2d0e560,0x4140624d), iVar3 != 0)) {
    uVar4 = 0x11;
  }
  else {
    if ((param_2 == iStack_1c) || (iVar3 = func_0x0c5975d8(param_2), iStack_1c != param_2 + iVar3))
    {
      return 10;
    }
    iVar3 = FUN_0ca9d8f0(uVar4,uVar6,0,0);
    if (iVar3 == 0) {
      FUN_0ca9d40c(uVar4,uVar6,0,0x408f4000);
      uVar4 = FUN_0ca9d96c();
      *param_1 = uVar4;
      return 0;
    }
    uVar4 = 0xb;
  }
  return uVar4;
}


