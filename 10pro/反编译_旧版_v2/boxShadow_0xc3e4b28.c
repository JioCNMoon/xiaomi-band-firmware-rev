// boxShadow @ 0xc3e4b28  (FUN_0c3a2658)

void boxShadow(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_50 [64];
  
  iVar1 = func_0x0c31ae94(0x2cb7742c,0);
  iVar4 = iVar1;
  if (iVar1 != 0) {
    iVar4 = 1;
  }
  *(char *)(param_1 + 0xa0) = (char)iVar4;
  if ((((cRam2010bd03 == '\0') && (iVar1 != 0)) && (cRam2010a15b != '\0')) && (cRam2010a157 != -1))
  {
    borderColor(param_1);
  }
  iVar4 = func_0x0c360e9c(param_1,0x2cd46424,0,3);
  *(int *)(param_1 + 0x7c) = iVar4;
  if (iVar4 < 0) {
    puVar3 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb80138,0x2cb7ffb0,iVar4,*puVar3);
  }
  if ((*(int *)(param_1 + 0xfc) != 0) && (*(int *)(param_1 + 0x100) == 0)) {
    uVar2 = func_0x0c360f10(*(int *)(param_1 + 0xfc),1,4200000,0,0,0,1);
    *(undefined4 *)(param_1 + 0x100) = uVar2;
  }
  if ((*(int *)(param_1 + 0x108) != 0) && (*(int *)(param_1 + 0x10c) == 0)) {
    uVar2 = func_0x0c360f10(*(int *)(param_1 + 0x108),3,10000,0,0,0,3);
    *(undefined4 *)(param_1 + 0x10c) = uVar2;
  }
  if ((*(int *)(param_1 + 0x114) != 0) && (*(int *)(param_1 + 0x118) == 0)) {
    uVar2 = func_0x0c360f10(*(int *)(param_1 + 0x114),4,10000,0,0,0,4);
    *(undefined4 *)(param_1 + 0x118) = uVar2;
  }
  func_0x0c4c8980(auStack_50,0,0x40);
  func_0x0c12a8bc(auStack_50,0x3f,0x2cb75ab0,*(undefined4 *)(iRam2010bcfc + 0x80));
  func_0x0c130d20(3,0x2cb80158,0x2cb7ffb0,*(undefined4 *)(iRam2010bcfc + 0x80));
  func_0x0c36f73c(0x2cb71820,&UNK_0c4a4249,auStack_50,0);
  return;
}


