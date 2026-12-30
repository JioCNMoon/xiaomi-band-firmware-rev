// FUN_0c166ae0 @ 0xc166ae0  (thumb)

void FUN_0c166ae0(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_120 [240];
  int iStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  
  iStack_30 = param_1;
  uStack_2c = param_2;
  uStack_28 = param_3;
  func_0x0c4c8398(0x666);
  switch(param_3) {
  case 0:
    uVar1 = 0x2cccda7f;
    break;
  case 1:
    uVar1 = 0x2cccdaa4;
    break;
  case 2:
    uVar1 = 0x2cccdac2;
    break;
  case 3:
    uVar1 = 0x2cccdae5;
    break;
  default:
    goto LAB_0c166b06;
  }
  FUN_0c169e10(uVar1,param_2);
LAB_0c166b06:
  iVar3 = 0;
  uVar2 = 0;
  do {
    if (param_2 <= uVar2) {
LAB_0c166b74:
      switch(param_3) {
      case 0:
        uVar1 = 0x2cccdb15;
        break;
      case 1:
        uVar1 = 0x2cccdb29;
        break;
      case 2:
        uVar1 = 0x2cccdb36;
        break;
      case 3:
        uVar1 = 0x2cccdb48;
        break;
      default:
        return;
      }
      func_0x0c4c8980(auStack_120,0,0x100);
      iVar3 = FUN_0c12aa44(auStack_120,0xff,uVar1,&stack0xfffffff4);
      if (0 < iVar3) {
        if (iRam200fe2e4 == 0) {
          FUN_0c130d20(2,0x2cccdf30,auStack_120);
        }
        else {
          FUN_0c12b54c(auStack_120,1);
          FUN_0c12b54c(0x2cccdf32,1,2,iRam200fe2e4);
          FUN_0c12b678(iRam200fe2e4);
        }
      }
      return;
    }
    iVar3 = iVar3 + 1;
    if (param_2 - uVar2 < 100) {
      uStack_2c = param_2 - uVar2;
      FUN_0c169e10(0x2cccdb08,iVar3);
      FUN_0c169e7c(0x2cccdc90,param_1 + uVar2);
      func_0x0c4c9200();
      longitude(5);
      goto LAB_0c166b74;
    }
    FUN_0c169e10(0x2cccdb08,iVar3);
    FUN_0c169e7c(0x2cccdc90,param_1 + uVar2);
    func_0x0c4c9200();
    uVar2 = uVar2 + 100;
    longitude(5);
  } while( true );
}


