// FUN_0c4df3a4 @ 0xc4df3a4  (thumb)

void FUN_0c4df3a4(undefined4 param_1,uint param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_48 [44];
  
  if (iRam20114be4 == 0) {
    FUN_0c130d20(3,0x2cbb9ec8,0x2cb7aa24,0x2cd2a6a8,0x1c0);
    return;
  }
  if (bRam200d55c6 == 4) {
    return;
  }
  iVar5 = *(int *)(iRam20114be4 + 0x18);
  iVar6 = *(int *)(iRam20114be4 + 0x1c);
  uVar2 = FUN_0c4d5cc0(param_2);
  iVar3 = iRam20114be4;
  bVar1 = *(byte *)(iRam20114be4 + 0x48);
  if (bRam200d55c6 - 2 < 2) {
    *(byte *)(iRam20114be4 + 0x49) = bVar1;
    *(undefined1 *)(iVar3 + 0x48) = 7;
    iVar3 = FUN_0c4d5bd8(auStack_48);
    if (iVar3 == 0) goto LAB_0c4df410;
  }
  else {
    if (bVar1 == param_2) goto LAB_0c4df410;
    *(byte *)(iRam20114be4 + 0x49) = bVar1;
    *(char *)(iVar3 + 0x48) = (char)param_2;
    iVar3 = FUN_0c4d5bd8(auStack_48,(uint)bVar1,param_2);
    if (iVar3 == 0) goto LAB_0c4df410;
    if (*(int *)(iRam20114be4 + 0x10) != 0) {
      if (param_2 < 2) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0xff;
      }
      func_0x0c4c8e30(*(int *)(iRam20114be4 + 0x10),uVar4);
    }
  }
  iVar3 = FUN_0c4d5988(auStack_48);
  if (iVar3 == 4) {
    Reset();
  }
LAB_0c4df410:
  if (iVar5 != 0) {
    switch(param_2) {
    case 0:
      uVar4 = 0x2cb2de68;
      break;
    case 1:
      uVar4 = FUN_0c125c38(0x2cbba1e0);
      break;
    default:
      uVar4 = FUN_0c125c38(0x2cbba1fc);
      break;
    case 3:
      uVar4 = FUN_0c125c38(0x2cbba214);
      break;
    case 4:
      uVar4 = FUN_0c125c38(0x2cbba22c);
      break;
    case 5:
      uVar4 = FUN_0c125c38(0x2cbba244);
      break;
    case 6:
      uVar4 = FUN_0c125c38(0x2cbba25c);
    }
    func_0x0c4c9490(iVar5,uVar4);
  }
  if (iVar6 != 0) {
    func_0x0c4c7fa0(iVar6,uVar2);
  }
  return;
}


