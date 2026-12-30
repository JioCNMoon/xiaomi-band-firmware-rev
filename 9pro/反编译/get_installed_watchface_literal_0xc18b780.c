// get_installed_watchface_literal @ 0xc18b780  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_installed_watchface_literal(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c671db6,_get_installed_watchface_photo);
  }
  else {
    uVar4 = *param_2;
    FUN_0c06b0e8(6,0x2c671dc7,_get_installed_watchface_photo,uVar4);
    iVar1 = (**(code **)(*param_1 + 0x48))(param_1,uVar4);
    if (iVar1 == 0) {
      FUN_0c06b0e8(3,0x2c671dd6,_get_installed_watchface_photo,uVar4);
    }
    else {
      uVar6 = clearExcept(iVar1,7,0x1b6);
      iVar2 = (int)uVar6;
      if (iVar2 < 0) {
        FUN_0c06b0e8(3,0x2c671de8,_get_installed_watchface_photo,iVar1,iVar2);
      }
      else {
        iVar5 = param_2[8];
        iVar1 = FUN_0c2fe1f4(iVar2,(int)((ulonglong)uVar6 >> 0x20),0,0,2);
        uVar6 = (**(code **)(*param_1 + 0x40))(param_1,uVar4);
        iVar3 = (int)uVar6;
        if (iVar1 < iVar5 + iVar3) {
          FUN_0c06b0e8(3,0x2c671e09,_get_installed_watchface_photo,iVar5,iVar1,iVar3,uVar4);
        }
        else {
          FUN_0c2fe1f4(iVar2,(int)((ulonglong)uVar6 >> 0x20),iVar5,iVar5 >> 0x1f,0);
          iVar1 = FUN_0c2ff0fc(iVar2,param_2[10],iVar3);
          if (iVar3 == iVar1) {
            FUN_0c18b6c0(param_1,iVar2,param_2,0);
          }
          else {
            FUN_0c06b0e8(3,0x2c671dfa,_get_installed_watchface_photo,iVar1);
          }
          FUN_0c2ffe20(iVar2);
        }
        FUN_0c2fdba4(iVar2);
      }
    }
  }
  return;
}


