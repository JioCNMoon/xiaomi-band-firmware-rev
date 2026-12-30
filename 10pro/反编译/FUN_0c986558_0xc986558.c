// FUN_0c986558 @ 0xc986558  (thumb)

void FUN_0c986558(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar2 = FUN_0c404d00();
  cVar1 = func_0x0ca00e08(param_1,0,0x27);
  if (cVar1 != '\x01') {
    iVar2 = -iVar2;
  }
  if (param_3 == 0) {
    uVar7 = 0x14a;
    cVar1 = '\x03';
    iVar4 = 0x32;
    iVar3 = 0x100;
    iVar5 = 0;
    uVar6 = 0;
    uVar8 = 0;
  }
  else {
    iVar4 = *(int *)(param_3 + 0xc);
    iVar5 = *(int *)(param_3 + 0x10);
    cVar1 = *(char *)(param_3 + 0x20);
    iVar3 = *(int *)(param_3 + 8);
    iVar9 = *(int *)(param_3 + 0x14);
    if (*(int *)(param_3 + 0x14) == 0x7fff) {
      iVar9 = iVar2;
    }
    uVar8 = *(uint *)(param_3 + 0x30);
    uVar7 = *(uint *)(param_3 + 0x2c);
    if (iVar3 == 0x7fff) {
      iVar3 = 0x100;
    }
    if (iVar4 == 0x7fff) {
      iVar4 = 0x32;
    }
    if (iVar5 == 0x7fff) {
      iVar5 = 0;
    }
    if (cVar1 == '\0') {
      cVar1 = '\x03';
    }
    if (uVar7 == 0x7fff) {
      uVar7 = 0x14a;
    }
    if (uVar8 == 0x7fff) {
      uVar8 = 0;
    }
    uVar6 = *(undefined4 *)(param_3 + 0x34);
    uVar7 = uVar7 & 0xffff;
    uVar8 = uVar8 & 0xffff;
    iVar2 = iVar9;
  }
  FUN_0c986a60(param_1,iVar3,iVar4,iVar5,iVar2,cVar1,uVar7,uVar8,param_2,uVar6);
  return;
}


