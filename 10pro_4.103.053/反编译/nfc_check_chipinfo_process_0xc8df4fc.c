// nfc_check_chipinfo_process @ 0xc8df4fc  (thumb)

int nfc_check_chipinfo_process
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int aiStack_8c [2];
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_74;
  undefined1 auStack_60 [64];
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  iVar1 = FUN_0c1a00b4(param_1,1);
  if (*(char *)(iVar1 + 0xc) != '\0') {
    FUN_0c19fbac(param_1,0x2cbbe03c);
  }
  iVar2 = FUN_0c19d3ac(param_1);
  if (iVar2 == 1) {
    iVar1 = FUN_0c1a5a10(param_1,1,aiStack_8c);
    if ((iVar1 == 0) || (FUN_0c1a5c80(param_1,0x2cbbcc94,aiStack_8c), iStack_74 < 1)) {
      FUN_0c19e1b0(param_1,0x2ccef414);
    }
    else {
      FUN_0c19e1b0(param_1,0x2cbbcc98,auStack_60);
    }
    FUN_0c19e190(param_1,0x2cccf034,&stack0xfffffff8);
    FUN_0c19f2f4(param_1,2);
    iVar1 = FUN_0c19f248(param_1);
    return iVar1;
  }
  FUN_0c1a01a4(param_1,iVar2 + 0x13,0x2cbbe088);
  iVar7 = 2;
  while( true ) {
    iVar3 = FUN_0c19d6c0(param_1,iVar7);
    iVar8 = iVar7;
    while (iVar3 != 3) {
      pcVar4 = (char *)FUN_0c1a0230(param_1,iVar8,0);
      cVar6 = *pcVar4;
      if (cVar6 == '*') {
        cVar6 = pcVar4[1];
      }
      if (cVar6 != 'a') {
        iVar1 = FUN_0c1a5a10(param_1,0,auStack_84,uStack_20);
        if (iVar1 != 0) {
          FUN_0c1a5c80(param_1,0x2cc0909c,auStack_84);
          iVar1 = func_0x0c597140(uStack_7c,0x2cbf74bc);
          if ((iVar1 == 0) && (iVar8 = iVar8 + -1, iVar8 == 0)) {
            iVar1 = FUN_0c19fbac(param_1,0x2cbbccb8,iStack_80,0x2cbbe0c8);
          }
          else {
            if (iStack_80 == 0) {
              aiStack_8c[0] = iStack_80;
              iVar1 = FUN_0c19fa08(param_1,auStack_84);
              if (iVar1 == 0) {
                iStack_80 = 0x2cd72bec;
              }
              else {
                iStack_80 = FUN_0c19dd60(param_1,0xffffffff,aiStack_8c[0]);
              }
            }
            iVar1 = FUN_0c19fbac(param_1,0x2cbbccd8,iVar8,iStack_80,0x2cbbe0c8);
          }
          return iVar1;
        }
        iVar1 = FUN_0c19fbac(param_1,0x2cbbcca0,iVar8,0x2cbbe0c8);
        return iVar1;
      }
      FUN_0c8dec64(param_1,iVar1);
      if (iVar8 == iVar2) goto LAB_0c8df59e;
      iVar8 = iVar8 + 1;
      iVar3 = FUN_0c19d6c0(param_1,iVar8);
    }
    uVar5 = FUN_0c1a034c(param_1,iVar8);
    iVar3 = FUN_0c8dec14(param_1,iVar1,uVar5);
    iVar7 = iVar8 + 1;
    if (iVar8 == iVar2) break;
    if (iVar3 == 0) {
LAB_0c8df58e:
      FUN_0c19d3c4(param_1,0xfffffffe);
      FUN_0c19e0bc(param_1);
LAB_0c8df59e:
      return iVar8 + -1;
    }
  }
  if (iVar3 != 0) goto LAB_0c8df59e;
  goto LAB_0c8df58e;
}


