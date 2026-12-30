// FUN_0c37b8b8 @ 0xc37b8b8  (thumb)

void FUN_0c37b8b8(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  byte abStack_21 [5];
  
  piVar5 = param_1 + 6;
  abStack_21[0] = 0;
  iVar1 = FUN_0c37b7e0(param_1,piVar5,param_2,param_3,abStack_21);
  if (iVar1 < 0) {
    if (iVar1 != -1) {
      FUN_0c130d20(3,0x2cb73acc,0x2cb73764);
      return;
    }
  }
  else {
    uVar4 = (uint)abStack_21[0];
    iVar1 = param_1[0xf];
    uVar6 = uVar4;
    FUN_0c130d20(6,0x2cb73ae4,0x2cb73764,param_1[6],param_1[0xe],iVar1,param_1[0xb],param_2,param_3,
                 uVar4);
    if ((param_1[0xb] == 0) || (uVar4 != 0)) {
      FUN_0c37205c(param_1,piVar5);
      pcVar3 = *(code **)(*param_1 + 0x5c);
      uVar2 = FUN_0c3725a0(param_1);
      uVar2 = (*pcVar3)(param_1,0x1f,piVar5,uVar2);
      FUN_0c130d20(6,0x2cb73b30,0x2cb73764,uVar2,param_1[0xb],iVar1,param_1[0xe],param_1[0xf],
                   param_3,uVar6);
    }
    else {
      if (param_4 == 0) {
        *(undefined1 *)((int)param_1 + 0xe) = 1;
        return;
      }
      FUN_0c371f00(param_1,piVar5);
    }
  }
  return;
}


