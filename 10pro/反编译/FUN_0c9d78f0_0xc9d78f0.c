// FUN_0c9d78f0 @ 0xc9d78f0  (thumb)

void FUN_0c9d78f0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(6,0x2ccb4ff0,0x2cb96930,0x2cdbf498,*param_1);
  func_0x0ca01010(0x200eb8dc,0x200eb8f4,param_1,0);
  uRam20140174 = FUN_0c9b6e90();
  func_0x0ca00748(param_1[1]);
  iVar1 = func_0x0ca00c98(0x200eb8f4);
  do {
    if (iVar1 == 0) {
      FUN_0c9b69a8(param_1[1],0xffffffff);
LAB_0c9d795e:
      if ((code *)param_1[0x24] == (code *)0x0) {
        FUN_0c130d20(6,0x2ccb5014,0x2cb96930,0x2cdbf638);
      }
      else {
        (*(code *)param_1[0x24])(param_1,param_1[0x22],param_1[2]);
        FUN_0c130d20(6,0x2ccb5030,0x2cb96930,0x2cdbf638,*param_1);
      }
      FUN_0c9d7820(param_1);
      return;
    }
    if (*(byte *)(iVar1 + 0xc) < *(byte *)(param_1 + 3)) {
      func_0x0ca009b0(0x200eb8f4,param_1,iVar1);
      uVar2 = func_0x0ca00e20(*(undefined4 *)(iVar1 + 4));
      FUN_0c9b69a8(param_1[1],uVar2);
      goto LAB_0c9d795e;
    }
    iVar1 = func_0x0ca00fb8(0x200eb8f4,iVar1);
  } while( true );
}


