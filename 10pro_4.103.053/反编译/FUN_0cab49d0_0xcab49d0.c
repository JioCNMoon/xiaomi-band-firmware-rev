// FUN_0cab49d0 @ 0xcab49d0  (thumb)

void FUN_0cab49d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  func_0x0cbbb510(param_1 + 0x110,uVar4,0x48,param_4,param_4);
  uVar5 = FUN_0c1e7328(param_1 + 0x134,0xcab4081,uVar4);
  if ((int)uVar5 == 0) {
    uVar5 = FUN_0c1e7328(param_1 + 0x138,0xcab3eed);
    if ((int)uVar5 == 0) {
      uVar5 = FUN_0c1e7328(param_1 + 0x13c,0xcab3fc9);
      if ((int)uVar5 == 0) {
        uVar5 = FUN_0c1e7328(param_1 + 0x140,0xcab3e89);
        if ((int)uVar5 == 0) {
          iVar2 = FUN_0c1e7328(param_1 + 0x148,0xcab43d5);
          if (iVar2 == 0) goto LAB_0cab4a3a;
          iVar2 = FUN_0caaf2b4(0x2cd08c40);
          if (iVar2 != 0) {
            FUN_0c1e805c(0x2cd093bc);
          }
        }
        else {
          iVar2 = FUN_0caaf2b4(0x2cd08c40,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
          if (iVar2 != 0) {
            FUN_0c1e805c(0x2cd09390);
          }
        }
      }
      else {
        iVar2 = FUN_0caaf2b4(0x2cd08c40,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
        if (iVar2 != 0) {
          FUN_0c1e805c(0x2cd09364);
        }
      }
    }
    else {
      iVar2 = FUN_0caaf2b4(0x2cd08c40,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
      if (iVar2 != 0) {
        FUN_0c1e805c(0x2cd09338);
      }
    }
  }
  else {
    iVar2 = FUN_0caaf2b4(0x2cd08c40,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
    if (iVar2 != 0) {
      FUN_0c1e805c(0x2cd0930c);
    }
  }
  if (*(int *)(param_1 + 0x134) != 0) {
    FUN_0c1e7398();
  }
  if (*(int *)(param_1 + 0x138) != 0) {
    FUN_0c1e7398();
  }
  if (*(int *)(param_1 + 0x13c) != 0) {
    FUN_0c1e7398();
  }
  if (*(int *)(param_1 + 0x140) != 0) {
    FUN_0c1e7398();
  }
  if (*(int *)(param_1 + 0x148) != 0) {
    FUN_0c1e7398();
  }
LAB_0cab4a3a:
  *(undefined2 *)(param_1 + 0x12d) = 0x303;
  uVar3 = FUN_0c1e8090();
  bVar1 = bRam200cebe4;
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


