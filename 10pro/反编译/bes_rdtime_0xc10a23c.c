// bes_rdtime @ 0xc10a23c  (FUN_0c3a2658)

int bes_rdtime(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = *param_1;
  uVar3 = param_1[1];
  uVar5 = (uint)*(byte *)(*param_2 + 0x12);
  iVar4 = *param_2 + 0x13;
  if (uVar3 <= uVar5) {
    uVar5 = uVar3;
  }
  iVar2 = func_0x0c130b48(iVar6,iVar4,uVar5,uVar3,param_4);
  if (iVar2 == 0) {
    cVar1 = *(char *)(iVar6 + uVar5);
    if ((cVar1 != '/') && (cVar1 != '\0')) {
      return 1;
    }
    uVar5 = (uint)*(byte *)(iVar4 + uVar5);
    if (uVar5 != 0) {
      uVar5 = 1;
    }
    iVar2 = -uVar5;
  }
  return iVar2;
}


