//  @ 0xc239704  (thumb)

void FUN_0c239704(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  
  cVar1 = cRam200cbd1c;
  iVar4 = *(int *)(param_1 + 0x10);
  cVar5 = *(char *)(iVar4 + 8);
  if (cVar5 == '\0') {
    if (cRam200cbd1c == '\x03') {
      if (param_2 == 5) {
        uVar3 = 0x2c6a596e;
      }
      else {
        cVar5 = *(char *)(iVar4 + 10);
        if ((cVar5 != '\0') || (1 < param_2 - 3U)) goto LAB_0c239750;
        uVar3 = 0x2c6a5995;
      }
LAB_0c239722:
      func_0x0c06b0e8(6,uVar3,0x2c68b399,0x2c6a8963);
      return;
    }
  }
  else if (((cVar5 == '\x01') && (cRam200cbd1c == '\x03')) && (param_2 == 4)) {
    uVar3 = 0x2c6a59ba;
    goto LAB_0c239722;
  }
LAB_0c239750:
  iVar4 = func_0x0c1c073c(param_1,0,iVar4,cVar5,param_4);
  if (((iVar4 == 0) || (func_0x0c1c11e4(iVar4,&UNK_0c2b96a5), cVar1 != '\x03')) ||
     (iVar2 = func_0x0c1c06a0(iVar4), iVar2 == 0)) {
    FUN_0c239600(param_1,cVar1);
  }
  else {
    func_0x0c06b0e8(6,0x2c6a59e1,0x2c68b399,0x2c6a8963);
    func_0x0c1c1158(iVar4,&UNK_0c2b96a5,10,0);
  }
  return;
}


