// FUN_0c374324 @ 0xc374324  (thumb)

undefined4 FUN_0c374324(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  
  switch(param_2) {
  case 1:
  case 2:
    iVar4 = param_1 + 0x10;
    break;
  case 3:
    iVar4 = param_1 + 0x2c;
    break;
  case 4:
    iVar4 = param_1 + 0x48;
    break;
  case 5:
    iVar4 = param_1 + 100;
    break;
  default:
    FUN_0c130d20(3,0x2cb726d8,0x2cb725ac);
    return 0xffffffff;
  }
  if (0 < *(int *)(iVar4 + 4)) {
    FUN_0c366f1c(iVar4);
  }
  iStack_20 = 0;
  uStack_1c = 0;
  uStack_1b = 0;
  iVar3 = param_1 + 0xd5;
  uStack_1a = 0x24;
  FUN_0c36f560();
  iStack_20 = FUN_0c36f580();
  iStack_20 = param_2 + iStack_20;
  uStack_1c = FUN_0c3707b0();
  uStack_1b = 2;
  FUN_0c5fd070(&iStack_20,iVar3,0x40);
  iVar1 = FUN_0c36723c(iVar4,iVar3,0x406,0x1b4);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb726e4,0x2cb725ac,iVar3,*puVar2);
  }
  else {
    iVar4 = FUN_0c3742ac(param_1,iVar4);
    if (iVar4 == 0) {
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb726fc,0x2cb725ac,iVar3,*puVar2);
  }
  return 0xffffffff;
}


