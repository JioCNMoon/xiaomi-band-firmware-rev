// FUN_0c500414 @ 0xc500414  (thumb)

void FUN_0c500414(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_1b8 [296];
  int iStack_90;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  
  func_0x0c4c8980(auStack_1b8,0,0x1a0);
  piVar2 = param_1 + 2;
  iStack_90 = *param_1;
  iStack_88 = *piVar2;
  iStack_84 = param_1[3];
  iStack_80 = param_1[4];
  iStack_7c = param_1[5];
  if ((iRam2011728c != 0) && ((iStack_90 == 1 || (iStack_90 == 6)))) {
    iVar1 = FUN_0c5132a0(iRam2011728c);
    if (iVar1 != 0) {
      FUN_0c4bb738(*param_1,param_1[5],*piVar2,param_1[3],param_1[4],param_1[5],0);
      return;
    }
    FUN_0c4ee2c0(0x1f,0,0,1,auStack_1b8);
    return;
  }
  FUN_0c4bb738(iStack_90,param_1[5],*piVar2,param_1[3],param_1[4],param_1[5],0);
  return;
}


