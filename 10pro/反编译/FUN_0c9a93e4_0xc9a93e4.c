// FUN_0c9a93e4 @ 0xc9a93e4  (thumb)

void FUN_0c9a93e4(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined1 uStack_b7;
  undefined1 uStack_b6;
  
  if (param_1 == 4) {
    FUN_0c9a91d0(param_2,param_3);
    return;
  }
  if (param_1 == 8) {
    iVar1 = Src();
    if (iVar1 == 2) {
      if (param_2 == 6) {
        FUN_0c9f6838();
      }
      else {
        iVar1 = FUN_0c9f67f8();
        if (iVar1 == 0) {
          FUN_0c130d20(3,0x2ccabe04,0x2ccabc1c,0x2cdbab70);
        }
        else if (param_2 < 6) {
          FUN_0c9f5174(*(undefined1 *)(param_2 + 0x2cdbab24),param_3,0);
        }
        else {
          FUN_0c130d20(3,0x2ccabd50,0x2ccabc1c,0x2cdbab70,param_2);
        }
      }
    }
    else {
      FUN_0c130d20(6,0x2ccabcc4,0x2ccabc1c,0x2cdbab70);
    }
  }
  else {
    if (param_1 != 1) {
      FUN_0c130d20(3,0x2ccabe24,0x2ccabc1c,0x2cdbabd4);
      return;
    }
    if ((puRam2013ed24 == (undefined4 *)0x0) || (iVar1 = (*(code *)*puRam2013ed24)(), iVar1 == 0)) {
      uVar2 = 1;
      switch(param_2) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 6:
        param_3 = 0;
        uVar2 = 0;
        break;
      case 5:
        break;
      default:
        FUN_0c130d20(3,0x2ccabde8,0x2ccabc1c,0x2cdbabb8);
      case 0:
        param_3 = 0;
        uVar2 = 0;
        param_2 = 0;
      }
      func_0x0ca00c08(&uStack_bc,0,0xa4);
      uStack_bc = 0x10000e;
      uStack_b8 = (undefined1)param_2;
      uStack_b6 = (undefined1)param_3;
      uStack_b7 = uVar2;
      FUN_0c9e52dc(&uStack_bc,0);
    }
    else {
      FUN_0c130d20(6,0x2ccabdb4,0x2ccabc1c,0x2cdbabb8);
    }
  }
  return;
}


