// FUN_0ca1f3e4 @ 0xca1f3e4  (thumb)

undefined4 FUN_0ca1f3e4(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *apcStack_2c [2];
  
  apcStack_2c[0] = (char *)0x0;
  iVar2 = FUN_0ca4eea8(param_2,0x2cbf13a8,4);
  if (iVar2 == 0) {
    apcStack_2c[0] = (char *)(param_2 + 4);
    iVar2 = *(int *)(iRam200b8060 + 0x34);
  }
  else {
    iVar2 = FUN_0ca48634(param_2,apcStack_2c,10);
    if (apcStack_2c[0] == (char *)0x0) goto LAB_0ca1f49c;
  }
  if (*apcStack_2c[0] == '/') {
    apcStack_2c[0] = apcStack_2c[0] + 1;
    if (iVar2 < 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf9424,0x2ce26df0,iVar2);
      return 0xfffffffe;
    }
    iVar3 = FUN_0ca66a4c(iVar2);
    pcVar1 = apcStack_2c[0];
    if (iVar3 == 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf9130,0x2ce26df0,iVar2);
      return 0xfffffffe;
    }
    uVar4 = 0x2cc2e5bc;
    puVar6 = (undefined4 *)0x2ce26e90;
    do {
      puVar7 = puVar6 + 1;
      puVar6 = (undefined4 *)*puVar6;
      iVar3 = func_0x0cbbb1f8(uVar4);
      iVar5 = FUN_0ca4eea8(*puVar6,pcVar1,iVar3);
      if (iVar5 == 0) {
        if (pcVar1[iVar3] == '\0') {
          if (*(char *)((int)puVar6 + 9) == '\b') {
            iVar3 = FUN_0ca58054(0x10c);
            if (iVar3 == 0) {
              FUN_0ca4ef40(0xa03,0,0x2ccf90ac,0x2ce26df0);
              return 0xfffffff4;
            }
            *(undefined4 **)(iVar3 + 4) = puVar6;
            *(int *)(iVar3 + 8) = iVar2;
            *(int *)(param_1 + 0x14) = iVar3;
            return 0;
          }
LAB_0ca1f470:
          FUN_0ca4ef40(0xa03,0,0x2ccf966c,0x2ce26df0,param_2);
          return 0xffffffeb;
        }
        if (((pcVar1[iVar3] == '/') && (pcVar1[iVar3 + 1] == '\0')) &&
           (*(char *)((int)puVar6 + 9) == '\x04')) goto LAB_0ca1f470;
      }
      if (puVar7 == (undefined4 *)0x2ce26eb8) break;
      uVar4 = *(undefined4 *)*puVar7;
      puVar6 = puVar7;
    } while( true );
  }
LAB_0ca1f49c:
  FUN_0ca4ef40(0xa03,0,0x2ccf9404,0x2ce26df0,param_2);
  return 0xfffffffe;
}


