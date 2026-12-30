// FUN_0c261bc4 @ 0xc261bc4  (thumb)

uint FUN_0c261bc4(uint *param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  switch(param_2) {
  case 0x11:
    iVar3 = FUN_0c261ac4(param_1,0x11);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0c260900(iVar3,0x11,3);
      uVar2 = FUN_0c260900(iVar3,0x11,1);
      uVar1 = FUN_0c260900(iVar3,0x11,2);
      if ((uint)uVar1 < (uVar2 & 0xffff)) {
        uVar4 = 0;
      }
      else {
        uVar4 = (int)((uint)uVar1 - (uVar2 & 0xffff)) / (int)(uVar4 & 0xffff) + 1U & 0xffff;
      }
    }
    break;
  default:
    uVar4 = 0;
    break;
  case 0x19:
  case 0x26:
  case 0x2a:
    uVar4 = FUN_0c25fa2c(param_1,&UNK_0c2df901,param_2);
    break;
  case 0x1d:
    uVar4 = 2;
    break;
  case 0x27:
    uVar4 = FUN_0c25fa2c(param_1,&UNK_0c2df901,0x27);
    uVar2 = FUN_0c25fa2c(param_1,&UNK_0c2df901,0x19);
    if (1 < uVar2) {
      uVar4 = (uVar4 + 1) - uVar2 & 0xffff;
    }
    break;
  case 0x29:
    uVar4 = 5;
    break;
  case 0x2b:
    uVar4 = *param_1 & 0xffff;
  }
  return uVar4;
}


