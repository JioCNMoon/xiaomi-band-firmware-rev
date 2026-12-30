// FUN_0c527bbc @ 0xc527bbc  (thumb)

void FUN_0c527bbc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 unaff_r4;
  int unaff_r7;
  undefined4 uVar5;
  
  *(short *)(param_2 + 0x2e) = (short)param_1;
  *(undefined2 *)(unaff_r7 + 0x30) = unaff_r4;
  uVar1 = func_0x0c4c8210();
  iVar2 = func_0x0c4c79e0(param_1);
  uVar3 = func_0x0c4c8310(param_1);
  uVar5 = *(undefined4 *)(iVar2 + 0x18);
  iVar4 = func_0x0c4c8da8(param_1);
  if (iVar4 != 0) {
    iVar4 = func_0x0c4c7a90();
    switch(uVar1) {
    case 1:
      if (cRam20118fb4 == '\0') {
        cRam20118fb4 = '\x02';
        FUN_0c130d20(6,0x2cbb9d6c,0x2cbc855c,0x2cd2e21c);
      }
      else if (cRam20118fb4 == '\x03') {
        cRam20118fb4 = '\x04';
      }
      break;
    case 2:
      iRam20118f98 = *(int *)(iVar4 + 0x3c);
      iVar4 = iRam20118f98;
      if (0x132 < iRam20118f98) {
        iVar4 = 0x133;
      }
      if (iVar4 < 0x1e) {
        iVar4 = 0x1e;
      }
      if (cRam20118fb4 == '\x02') {
        func_0x0c4c7c48(iVar2,iVar4);
        if (iRam20118f98 < 0x1f) {
          FUN_0c130d20(6,0x2cbb9d88,0x2cbc855c,0x2cd2e21c);
          func_0x0c4c7fa0(iVar2,0x2cbc8618);
          func_0x0c4c7fa0(uVar3,0x2cbc85c8);
          func_0x0c4c7c48(uVar3,0x133);
          func_0x0c4c7fa0(uVar5,0x2cbc863c);
          cRam20118fb4 = '\x03';
        }
      }
      else if ((cRam20118fb4 == '\x04') && (func_0x0c4c7c48(iVar2,iVar4), 0x132 < iRam20118f98)) {
        FUN_0c130d20(6,0x2cbb9da4,0x2cbc855c,0x2cd2e21c);
        cRam20118fb4 = '\x06';
        FUN_0c9d6ddc(0x2cbb58f0);
      }
      break;
    default:
      goto LAB_0c527c22;
    case 7:
      FUN_0c130d20(6,0x2cbb9d48,0x2cbc855c,0x2cd2e21c);
      break;
    case 8:
      if ((cRam20118fb4 == '\x04') || (cRam20118fb4 == '\x02')) {
        FUN_0c527b18(uVar3,iVar2);
      }
    }
    if (iRam20118fbc != 0) {
      func_0x0c4c80f0();
      func_0x0c4c82c0(iRam20118fbc);
    }
  }
LAB_0c527c22:
  return;
}


