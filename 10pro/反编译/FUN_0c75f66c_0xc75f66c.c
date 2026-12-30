// FUN_0c75f66c @ 0xc75f66c  (thumb)

void FUN_0c75f66c(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x18);
  cVar1 = *(char *)(param_2 + 2);
  while( true ) {
    if (iVar6 == 0) {
      if (cVar1 < '\0') {
        puVar3 = (undefined4 *)FUN_0c72add4(0xc);
        FUN_0c72adf0(param_1 + 0x18,puVar3);
        uVar4 = param_2[1];
        uVar5 = param_2[2];
        *puVar3 = *param_2;
        puVar3[1] = uVar4;
        puVar3[2] = uVar5;
      }
      return;
    }
    iVar2 = FUN_0c130b48(iVar6,param_2,6);
    if (iVar2 == 0) break;
    iVar6 = *(int *)(iVar6 + -4);
  }
  if (cVar1 < '\0') {
    return;
  }
  FUN_0c72af30(param_1 + 0x18,iVar6);
  status_init(iVar6 + -4);
  return;
}


