// FUN_0c7199fc @ 0xc7199fc  (thumb)

void FUN_0c7199fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined8 uVar5;
  
  uVar4 = *(ushort *)(param_1 + 0x10) & 0xe;
  if ((*(ushort *)(param_1 + 0x10) & 0xe) != 0) {
    return;
  }
  func_0x0c4c8980(param_1 + 0x110,uVar4,0x48,param_4,param_4);
  uVar5 = FUN_0c641d6c(param_1 + 0x134,&UNK_0c7d90ad,uVar4);
  if ((int)uVar5 == 0) {
    uVar5 = FUN_0c641d6c(param_1 + 0x138,&UNK_0c7d8f19);
    if ((int)uVar5 == 0) {
      uVar5 = FUN_0c641d6c(param_1 + 0x13c,&UNK_0c7d8ff5);
      if ((int)uVar5 == 0) {
        uVar5 = FUN_0c641d6c(param_1 + 0x140,&UNK_0c7d8eb5);
        if ((int)uVar5 == 0) {
          iVar2 = FUN_0c641d6c(param_1 + 0x148,&UNK_0c7d9401);
          if (iVar2 == 0) goto LAB_0c719a66;
          iVar2 = FUN_0c714708(0x2cc238b4);
          if (iVar2 != 0) {
            FUN_0c6427d0(0x2cc24030);
          }
        }
        else {
          iVar2 = FUN_0c714708(0x2cc238b4,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
          if (iVar2 != 0) {
            FUN_0c6427d0(0x2cc24004);
          }
        }
      }
      else {
        iVar2 = FUN_0c714708(0x2cc238b4,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
        if (iVar2 != 0) {
          FUN_0c6427d0(0x2cc23fd8);
        }
      }
    }
    else {
      iVar2 = FUN_0c714708(0x2cc238b4,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
      if (iVar2 != 0) {
        FUN_0c6427d0(0x2cc23fac);
      }
    }
  }
  else {
    iVar2 = FUN_0c714708(0x2cc238b4,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc23f80);
    }
  }
  if (*(int *)(param_1 + 0x134) != 0) {
    FUN_0c641dcc();
  }
  if (*(int *)(param_1 + 0x138) != 0) {
    FUN_0c641dcc();
  }
  if (*(int *)(param_1 + 0x13c) != 0) {
    FUN_0c641dcc();
  }
  if (*(int *)(param_1 + 0x140) != 0) {
    FUN_0c641dcc();
  }
  if (*(int *)(param_1 + 0x148) != 0) {
    FUN_0c641dcc();
  }
LAB_0c719a66:
  *(undefined2 *)(param_1 + 0x12d) = 0x303;
  uVar3 = FUN_0c642800();
  bVar1 = bRam200defe4;
  *(int *)(param_1 + 0x11c) = param_1 + 0x11c;
  *(int *)(param_1 + 0x120) = param_1 + 0x11c;
  *(byte *)(param_1 + 300) = bVar1 >> 7;
  *(int *)(param_1 + 0x124) = param_1 + 0x124;
  *(int *)(param_1 + 0x128) = param_1 + 0x124;
  *(undefined1 *)(param_1 + 0x114) = 1;
  *(undefined4 *)(param_1 + 0x118) = uVar3;
  *(int *)(param_1 + 0x110) = param_1;
  return;
}


