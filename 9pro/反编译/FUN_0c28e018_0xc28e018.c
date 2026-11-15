//  @ 0xc28e018  (thumb)

void FUN_0c28e018(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_r3;
  int iVar5;
  int iVar6;
  
  func_0x0c06b0e8(6,0x2c6c4ca7,0x2c6c4c98,0x2c6c5d45,in_r3);
  iVar5 = *(int *)(iRam200cacd0 + 0x44);
  iVar2 = func_0x0c3bea48(iRam200cea14);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x14) != 0)) {
    if ((cRam200ce8dc == '\0') &&
       (iVar2 = func_0x0c434c78(*(int *)(iVar2 + 0x14) + 8,iVar5 + 8), iVar2 == 0)) {
      func_0x0c06b0e8(6,0x2c6c4cc2,0x2c6c4ba2,0x2c6c5d45,in_r3);
LAB_0c28e064:
      uVar3 = 1;
    }
    else {
      if ((iRam200cea14 != 0) && (iVar5 != 0)) {
        sVar1 = *(short *)(iRam200cea14 + 0x58);
        for (iVar2 = 0; iVar2 < sVar1; iVar2 = iVar2 + 1) {
          iVar4 = func_0x0c3bebdc(iRam200cea14,(int)(short)iVar2);
          if ((iVar4 != 0) && (*(int *)(iVar4 + 0x14) != 0)) {
            iVar6 = *(int *)(iVar4 + 0x14) + 8;
            iVar4 = func_0x0c434c78(iVar6,iVar5 + 8);
            if (iVar4 == 0) {
              func_0x0c3bff20(iRam200cea14,(int)(short)iVar2,0);
              if (cRam200ce8dc == '\0') {
                func_0x0c068350(0x200ce9ac,0x40,0x2c64bb12,iVar6);
                goto LAB_0c28e064;
              }
              break;
            }
          }
        }
      }
      uVar3 = 0;
    }
    FUN_0c28d984(uVar3);
  }
  return;
}


