//  @ 0xc34dd14  (thumb)

void FUN_0c34dd14(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  
  pcVar1 = (char *)func_0x0c071170(0x100);
  if (pcVar1 == (char *)0x0) {
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 == 0) {
      return;
    }
    uVar5 = 0x2c7066ff;
  }
  else {
    func_0x0c4349c0(pcVar1,0,0x100);
    iVar2 = FUN_0c3413d0(7);
    if (iVar2 != 0) {
      func_0x0c06b0e8(7,0x2c70672d,0x2c70963d,param_3,param_4);
    }
    iVar2 = func_0x0c071170(0xf0);
    if (iVar2 != 0) {
      func_0x0c4349c0(iVar2,0,0xf0);
      func_0x0c4349f0(iVar2,param_2,6);
      if ((cRam200d5750 == '\0') && ((sRam200d55c8 != 0 || ((param_3 == 0 && (param_4 == 0)))))) {
        do {
          iVar3 = FUN_0c3413d0(7);
          if (iVar3 != 0) {
            func_0x0c06b0e8(7,0x2c706793);
          }
          iVar3 = func_0x0c06f4ac();
          iVar4 = func_0x0c06f4ac();
          iVar3 = func_0x0c086c9c(pcVar1,0x100,iVar3 + 0xc4,iVar4 + 0x138);
          uVar5 = 0;
          pcVar1[iVar3] = '\0';
          if (iVar3 < 0) goto LAB_0c34ddba;
          if (*pcVar1 == 'y') {
            pcVar6 = *(code **)(iRam200d55ec + 0x24);
            goto LAB_0c34ddb2;
          }
        } while (*pcVar1 != 'n');
        uVar5 = 1;
        pcVar6 = *(code **)(iRam200d55ec + 0x24);
      }
      else {
        uVar5 = 0;
        pcVar6 = *(code **)(iRam200d55ec + 0x24);
      }
LAB_0c34ddb2:
      (*pcVar6)(uRam200d55e4,iVar2,uVar5);
LAB_0c34ddba:
      func_0x0c070790(iVar2);
      func_0x0c070790(pcVar1);
      return;
    }
    func_0x0c070790(pcVar1);
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 == 0) {
      return;
    }
    uVar5 = 0x2c706765;
  }
  func_0x0c06b0e8(3,uVar5);
  return;
}


