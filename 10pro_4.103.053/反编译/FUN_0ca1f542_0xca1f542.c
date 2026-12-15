// FUN_0ca1f542 @ 0xca1f542  (thumb)

undefined4 FUN_0ca1f542(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *apcStack_2c [2];
  
  apcStack_2c[0] = param_4;
  iVar1 = FUN_0ca4eea8(param_1,0x2cbf13a8,4);
  if (iVar1 == 0) {
    apcStack_2c[0] = (char *)(param_1 + 4);
    iVar1 = *(int *)(iRam200b8060 + 0x34);
  }
  else {
    iVar1 = FUN_0ca48634(param_1,apcStack_2c,10);
    if (apcStack_2c[0] == (char *)0x0) goto LAB_0ca1f5a8;
  }
  if (iVar1 < 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccf9424,0x2ce26e4c,iVar1);
    return 0xfffffffe;
  }
  iVar2 = FUN_0ca66a4c(iVar1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccf9130,0x2ce26e4c,iVar1);
    return 0xfffffffe;
  }
  func_0x0cbbb510(param_2,0,0x68);
  if ((*apcStack_2c[0] == '\0') || (iVar1 = func_0x0cbbb310(apcStack_2c[0],0x2cbef188), iVar1 == 0))
  {
LAB_0ca1f584:
    uVar3 = 0x416d;
LAB_0ca1f588:
    *(undefined4 *)(param_2 + 8) = uVar3;
    return 0;
  }
  if (*apcStack_2c[0] != '/') {
    FUN_0ca4ef40(0xa03,0,0x2ccf9698,0x2ce26e4c,*apcStack_2c[0],param_1);
    return 0xfffffffe;
  }
  pcVar4 = apcStack_2c[0] + 1;
  uVar3 = 0x2cc2e5bc;
  puVar5 = (undefined4 *)0x2ce26e90;
  apcStack_2c[0] = pcVar4;
  while( true ) {
    puVar6 = puVar5 + 1;
    puVar5 = (undefined4 *)*puVar5;
    iVar1 = func_0x0cbbb1f8(uVar3);
    iVar2 = FUN_0ca4eea8(*puVar5,pcVar4,iVar1);
    if (iVar2 == 0) {
      if (pcVar4[iVar1] == '\0') {
        if (*(char *)((int)puVar5 + 9) != '\b') goto LAB_0ca1f584;
        uVar3 = 0x8124;
        goto LAB_0ca1f588;
      }
      if (((pcVar4[iVar1] == '/') && (pcVar4[iVar1 + 1] == '\0')) &&
         (*(char *)((int)puVar5 + 9) == '\x04')) goto LAB_0ca1f584;
    }
    if (puVar6 == (undefined4 *)0x2ce26eb8) break;
    uVar3 = *(undefined4 *)*puVar6;
    puVar5 = puVar6;
  }
LAB_0ca1f5a8:
  FUN_0ca4ef40(0xa03,0,0x2ccf9404,0x2ce26e4c,param_1);
  return 0xfffffffe;
}


