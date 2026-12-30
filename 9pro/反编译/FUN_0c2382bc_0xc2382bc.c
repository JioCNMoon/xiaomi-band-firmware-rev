// FUN_0c2382bc @ 0xc2382bc  (thumb)

int FUN_0c2382bc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = param_1[1] * 0x3c + *param_1;
  iVar3 = *(int *)(iRam200cb93c + 4);
  iVar2 = iRam200cb93c;
  while (iVar1 = iVar3, iVar3 = iVar2 + -0x38, iVar3 != 0x200cb900) {
    if (*(int *)(iVar2 + -0x2c) == iVar4 >> 0x1f && *(int *)(iVar2 + -0x30) == iVar4) {
      FUN_0c06b0e8(6,0x2c6a53a4,0x2c6a5183,0x2c6a85eb,iVar4,iVar4 >> 0x1f);
      if (*(char *)(iVar2 + -0x28) == '\0') {
        if ((char)param_1[10] != '\x01') {
          bVar5 = *(int *)(iVar2 + -0x14) == -1;
          goto LAB_0c238340;
        }
      }
      else if ((char)param_1[10] == '\x01') {
        bVar5 = *(int *)(iVar2 + -0x14) == param_1[5];
LAB_0c238340:
        if (bVar5) goto LAB_0c2382f2;
      }
    }
    iVar3 = *(int *)(iVar1 + 4);
    iVar2 = iVar1;
  }
  iVar3 = 0;
LAB_0c2382f2:
  FUN_0c06b0e8(6,0x2c6a514d,0x2c6a5183,0x2c6a85eb);
  return iVar3;
}


