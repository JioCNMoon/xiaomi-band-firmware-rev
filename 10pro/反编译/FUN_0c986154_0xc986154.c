// FUN_0c986154 @ 0xc986154  (thumb)

void FUN_0c986154(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  cVar1 = func_0x0ca00e08(param_1,0,0x27);
  if (cVar1 == '\x01') {
    iVar6 = 0xee;
  }
  else {
    iVar6 = -0xee;
  }
  if (param_3 == (int *)0x0) {
    uVar7 = 200;
    cVar1 = '\x03';
    iVar2 = 0xff;
    iVar3 = 0;
    iVar4 = 0;
    iVar5 = 0;
    uVar8 = 0;
  }
  else {
    iVar4 = param_3[4];
    cVar1 = (char)param_3[8];
    iVar2 = *param_3;
    iVar3 = param_3[1];
    iVar9 = param_3[5];
    if (param_3[5] == 0x7fff) {
      iVar9 = iVar6;
    }
    uVar8 = param_3[0xc];
    uVar7 = param_3[0xb];
    if (iVar2 == 0x7fff) {
      iVar2 = 0xff;
    }
    if (iVar3 == 0x7fff) {
      iVar3 = 0;
    }
    if (iVar4 == 0x7fff) {
      iVar4 = 0;
    }
    if (cVar1 == '\0') {
      cVar1 = '\x03';
    }
    if (uVar7 == 0x7fff) {
      uVar7 = 200;
    }
    if (uVar8 == 0x7fff) {
      uVar8 = 0;
    }
    iVar5 = param_3[0xd];
    uVar7 = uVar7 & 0xffff;
    uVar8 = uVar8 & 0xffff;
    iVar6 = iVar9;
  }
  FUN_0c985a04(param_1,iVar2,iVar3,iVar4,iVar6,cVar1,uVar7,uVar8,param_2,iVar5);
  return;
}


