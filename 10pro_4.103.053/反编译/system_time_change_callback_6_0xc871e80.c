// system_time_change_callback_6 @ 0xc871e80  (thumb)

void system_time_change_callback_6(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  
  if (param_3 == (int *)0x0) {
    uVar5 = 200;
    iVar8 = 0x100;
    iVar3 = 0xcc;
    iVar2 = 0xff;
    iVar1 = 0;
    iVar4 = 0;
    uVar6 = 0;
    piVar7 = (int *)0x0;
  }
  else {
    uVar5 = param_3[0xb];
    uVar6 = param_3[0xc];
    iVar1 = *param_3;
    iVar2 = param_3[1];
    iVar3 = param_3[2];
    iVar8 = param_3[3];
    if (uVar5 == 0x7fff) {
      uVar5 = 200;
    }
    if (uVar6 == 0x7fff) {
      uVar6 = 0;
    }
    if (iVar1 == 0x7fff) {
      iVar1 = 0;
    }
    if (iVar2 == 0x7fff) {
      iVar2 = 0xff;
    }
    if (iVar3 == 0x7fff) {
      iVar3 = 0xcc;
    }
    if (iVar8 == 0x7fff) {
      iVar8 = 0x100;
    }
    uVar5 = uVar5 & 0xffff;
    uVar6 = uVar6 & 0xffff;
    if ((param_3[9] == 0x7fff) || (param_3[10] == 0x7fff)) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = param_3 + 9;
    }
    iVar4 = param_3[0x15];
  }
  FUN_0c871358(param_1,iVar1,iVar2,iVar3,iVar8,uVar5,uVar6,param_2,piVar7,iVar4);
  return;
}


