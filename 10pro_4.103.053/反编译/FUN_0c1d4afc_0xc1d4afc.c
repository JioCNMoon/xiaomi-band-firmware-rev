// FUN_0c1d4afc @ 0xc1d4afc  (thumb)

undefined4 FUN_0c1d4afc(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *apcStack_24 [2];
  
  if (param_1 < 2) {
    FUN_0ca46bb8(0x2cbc93e4);
    FUN_0ca46bb8(0x2cbc93f8);
    iVar2 = 0x2cd77b64;
    do {
      puVar1 = (undefined4 *)(iVar2 + 8);
      iVar2 = iVar2 + 0xc;
      FUN_0ca4688c(0x2ccf6d78,*puVar1);
    } while (iVar2 != 0x2cd77d2c);
    FUN_0ca46bb8(0x2cbc8790);
    FUN_0ca46bb8(0x2cbc9430);
    FUN_0ca46bb8(0x2cbc9450);
    return 0;
  }
  iVar2 = FUN_0ca4ebcc(*(undefined4 *)(param_2 + 4),0x2cd054b0,apcStack_24);
  if (iVar2 == 0) {
    FUN_0ca46bb8(0x2cbc9344);
  }
  else {
    iVar4 = 0;
    iVar5 = 0;
    do {
      iVar3 = *(int *)(iVar4 * 4 + 0x2cd77b64);
      if (iVar3 == 0) break;
      iVar3 = func_0x0c597140(iVar3,iVar2);
      iVar4 = iVar4 + 3;
      if (iVar3 == 0) {
        if ((apcStack_24[0] == (char *)0x0) || (*apcStack_24[0] == '\0')) {
          iVar2 = (**(code **)(iVar5 * 0xc + 0x2cd77b68))();
        }
        else {
          iVar4 = FUN_0c5426d0(apcStack_24[0]);
          if (iVar4 == 0) {
            FUN_0ca4688c(0x2cbc93a4,apcStack_24[0]);
            return 0;
          }
          iVar2 = (**(code **)(iVar5 * 0xc + 0x2cd77b68))();
          FUN_0c5428b8(iVar4);
        }
        if (-1 < iVar2) {
          return 0;
        }
        FUN_0ca46bb8(0x2cbc93cc);
        FUN_0ca4688c(0x2ccf6d78,*(undefined4 *)(iVar5 * 0xc + 0x2cd77b6c));
        return 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar4 != 0x72);
    FUN_0ca4688c(0x2cbc9364,iVar2);
    FUN_0ca4688c(0x2cbc9384,iVar2);
  }
  return 0;
}


