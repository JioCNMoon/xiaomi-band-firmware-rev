// FUN_0c417704 @ 0xc417704  (thumb)

void FUN_0c417704(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = 0;
  while( true ) {
    iVar3 = *(int *)(param_1 + 0x1fc);
    iVar4 = *(int *)(param_1 + 0x200);
    iVar1 = iVar4 - iVar3;
    if ((uint)(iVar1 >> 2) <= uVar2) break;
    iVar1 = app_launcher_hidden(param_1,uVar2,param_3,iVar1,param_4);
    if (param_1 == *(int *)(iVar1 + 0x1f8)) {
      if (iVar4 != iVar3) {
        FUN_0c3f06d4(param_1,iVar1);
      }
      FUN_0c417704(iVar1);
    }
    else {
      uVar2 = uVar2 + 1;
    }
  }
  FUN_0c3fa638(param_1);
  return;
}


