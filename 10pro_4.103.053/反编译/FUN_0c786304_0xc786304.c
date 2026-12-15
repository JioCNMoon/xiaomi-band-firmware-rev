// FUN_0c786304 @ 0xc786304  (thumb)

void FUN_0c786304(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = FUN_0c77cbb8(0x94);
  if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x10), iVar3 != 0)) {
    sVar2 = FUN_0c76ba24(5);
    if (sVar2 == 8) {
      FUN_0c796820(0x25,0,1,1,0);
      return;
    }
    cVar1 = FUN_0c76ba24(2);
    if ((byte)(cVar1 - 1U) < 10) {
      iVar5 = *(int *)(iVar3 + 0x48);
      uStack_20 = FUN_0c76df5c(iVar3);
      uVar4 = 0x24;
    }
    else {
      uVar4 = FUN_0c796730(param_2);
      switch(param_2) {
      case 0:
      case 0x36:
        iVar5 = *(int *)(iVar3 + 0x24);
        break;
      case 1:
        iVar5 = *(int *)(iVar3 + 0xc);
        break;
      case 2:
        iVar5 = (uint)(0.0 < *(float *)(iVar3 + 0x20)) * (int)*(float *)(iVar3 + 0x20);
        break;
      case 3:
      case 4:
      case 5:
        iVar5 = *(int *)(iVar3 + 0x40);
        break;
      default:
        iVar5 = 0;
        break;
      case 0x37:
        iVar5 = *(int *)(iVar3 + 0x28);
        break;
      case 0x38:
        iVar5 = *(int *)(iVar3 + 0x94);
      }
      uStack_20 = FUN_0c77d0b0(param_2);
    }
    uStack_1c = 0;
    uStack_24 = *(undefined4 *)(iVar3 + 0xc);
    iStack_28 = iVar5;
    uStack_1c = FUN_0c76ba24(7);
    FUN_0c7971c4(uVar4,0,1,1,&iStack_28);
  }
  return;
}


