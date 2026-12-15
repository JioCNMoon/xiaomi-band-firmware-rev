// FUN_0caab8ac @ 0xcaab8ac  (thumb)

char FUN_0caab8ac(short *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  ushort *puVar8;
  
  if (cRam200ef0ea == '\0') {
    return '\0';
  }
  if (iRam2013af64 != 0) {
    FUN_0c914ef4();
    iRam2013af64 = 0;
  }
  iRam2013af64 = FUN_0c914ed4(0x40);
  if (iRam2013af64 == 0) {
    iVar7 = FUN_0caaf2b4(0x2cd05c38);
    if (iVar7 != 0) {
      FUN_0c1e805c(0x2cd05d5c);
    }
LAB_0caab94e:
    cVar6 = '\0';
  }
  else {
    func_0x0cbbb388(iRam2013af64,param_1,0x40);
    iVar7 = iRam2013af64;
    if (*param_1 != 0x1e) {
      return cRam200ef0ea;
    }
    puVar8 = *(ushort **)(param_1 + 4);
    if (puVar8 != (ushort *)0x0) {
      uVar2 = FUN_0c914f04(1,*puVar8 + 2);
      iVar4 = iRam2013af64;
      *(undefined4 *)(iVar7 + 8) = uVar2;
      puVar3 = *(ushort **)(iVar4 + 8);
      if (puVar3 == (ushort *)0x0) {
        iVar7 = FUN_0caaf2b4(0x2cd05c38);
        if (iVar7 != 0) {
          FUN_0c1e805c(0x2cd05d84);
        }
        FUN_0c914ef4(iRam2013af64);
        iRam2013af64 = 0;
        goto LAB_0caab94e;
      }
      *puVar3 = *puVar8;
      func_0x0cbbb388(*(int *)(iVar4 + 8) + 2,puVar8 + 1);
    }
    iVar7 = *(int *)(param_1 + 6);
    cVar6 = cRam200ef0ea;
    if ((iVar7 != 0) && (iVar4 = func_0x0cbbb1f8(iVar7), cVar6 = cRam200ef0ea, iVar4 != 0)) {
      iVar5 = func_0x0cbbb1f8(iVar7);
      iVar4 = iRam2013af64;
      uVar2 = FUN_0c914f04(1,iVar5 + 1);
      iVar5 = iRam2013af64;
      *(undefined4 *)(iVar4 + 0xc) = uVar2;
      if (*(int *)(iVar5 + 0xc) == 0) {
        iVar7 = FUN_0caaf2b4(0x2cd05c38);
        if (iVar7 != 0) {
          FUN_0c1e805c(0x2cd05db8);
        }
        FUN_0c914ef4(iRam2013af64);
        iRam2013af64 = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xcaab98a);
        (*pcVar1)();
      }
      func_0x0cbbb0c0(*(int *)(iVar5 + 0xc),iVar7);
      cVar6 = cRam200ef0ea;
    }
  }
  return cVar6;
}


