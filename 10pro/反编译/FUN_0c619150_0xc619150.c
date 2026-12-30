// FUN_0c619150 @ 0xc619150  (thumb)

void FUN_0c619150(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char acStack_4c [52];
  
  if ((char)param_2[2] == '\x03') {
    iVar3 = FUN_0c12a8bc(acStack_4c,0x32,0x2cb4278c,param_2[1],*param_2,param_2[1]);
  }
  else {
    iVar1 = FUN_0c12a8bc(acStack_4c,0x32,0x2cb3a4ac,(char)param_2[2],*(undefined8 *)param_2);
    iVar2 = FUN_0c130810(acStack_4c,0x2cc05120);
    iVar3 = iVar1;
    if (acStack_4c[iVar2] == '\0') {
      puVar4 = (undefined4 *)FUN_0c1253c4();
      acStack_4c[iVar1] = *(char *)*puVar4;
      iVar3 = iVar1 + 2;
      acStack_4c[iVar1 + 1] = '0';
    }
  }
  iVar3 = FUN_0c61d670(param_1,acStack_4c,iVar3);
  *param_2 = iVar3;
  *(byte *)(param_2 + 2) = *(byte *)(iVar3 + 4) | 0x40;
  return;
}


