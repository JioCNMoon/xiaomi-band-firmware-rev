// FUN_0c98636c @ 0xc98636c  (thumb)

void FUN_0c98636c(undefined4 param_1,undefined4 param_2,int *param_3)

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
  
  iVar2 = FUN_0c404d00();
  cVar1 = func_0x0ca00e08(param_1,0,0x27);
  if (cVar1 == '\x01') {
    iVar2 = -iVar2;
  }
  if (param_3 == (int *)0x0) {
    uVar7 = 200;
    cVar1 = '\x03';
    iVar4 = 0xff;
    iVar3 = 0;
    iVar6 = 0;
    uVar8 = 0;
    iVar9 = 0;
  }
  else {
    cVar1 = (char)param_3[8];
    iVar3 = *param_3;
    iVar4 = param_3[1];
    iVar9 = param_3[5];
    iVar5 = param_3[4];
    if (param_3[4] == 0x7fff) {
      iVar5 = iVar2;
    }
    uVar8 = param_3[0xc];
    uVar7 = param_3[0xb];
    if (iVar3 == 0x7fff) {
      iVar3 = 0;
    }
    if (iVar4 == 0x7fff) {
      iVar4 = 0xff;
    }
    if (iVar9 == 0x7fff) {
      iVar9 = 0;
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
    iVar6 = param_3[0xd];
    uVar7 = uVar7 & 0xffff;
    uVar8 = uVar8 & 0xffff;
    iVar2 = iVar5;
  }
  FUN_0c985888(param_1,iVar3,iVar4,iVar2,iVar9,cVar1,uVar7,uVar8,param_2,iVar6);
  return;
}


