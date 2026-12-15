// FUN_0c1f3718 @ 0xc1f3718  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca545ce) */

void FUN_0c1f3718(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStack_80 [32];
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  func_0x0c596e18(param_1[10],0,(uint)*(ushort *)(param_1 + 5) * (uint)*(ushort *)(param_1 + 2));
  iVar5 = param_1[0xd];
  if (iVar5 == 0) {
    iVar1 = FUN_0ca284b8(0x2cbd3f40,1);
    if (iVar1 < 0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cbd3f6c,0x2cd7bc28,0x2cbd3f40,*puVar4);
    }
    else {
      uVar6 = FUN_0ca27958(iVar1,auStack_80);
      iVar3 = iStack_60;
      iVar2 = (int)((ulonglong)uVar6 >> 0x20);
      if ((-1 < (int)uVar6) && (iStack_60 != 0 || iStack_5c != 0)) {
        iVar2 = FUN_0ca57fd4(iStack_60);
        param_1[0xd] = iVar2;
        if (iVar2 != 0) {
          iVar3 = FUN_0ca28e80(iVar1,iVar2,iVar3);
          FUN_0ca2661c(iVar1);
          if (iVar3 >> 0x1f == iStack_5c && iVar3 == iStack_60) {
            iVar5 = param_1[0xd];
          }
          else {
            FUN_0ca57f88(param_1[0xd]);
            param_1[0xd] = 0;
          }
          goto LAB_0c1f373a;
        }
      }
      FUN_0ca2661c(iVar1,iVar2);
    }
  }
LAB_0c1f373a:
  FUN_0c1f32ec(param_1,iVar5,0);
  param_1[9] = 0;
  FUN_0ca27b7c(*param_1,0x2818,param_1 + 3);
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca69a2c(1,0,&uStack_20);
  return;
}


