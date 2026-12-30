// FUN_0c47d45c @ 0xc47d45c  (thumb)

void FUN_0c47d45c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_100 [220];
  
  func_0x0c4c8980(auStack_100,0,0xd7);
  iVar1 = FUN_0c47a43c(param_3);
  iVar3 = *(int *)(iVar1 + 0x14);
  if (iVar3 == 0) {
    uVar2 = 0x2cba1f98;
  }
  else if (iVar3 == 0x7f) {
    uVar2 = 0x2cba1fa4;
  }
  else if (iVar3 == 0x100) {
    uVar2 = 0x2cba1fb4;
  }
  else {
    if (iVar3 != 0x200) {
      iVar7 = param_2 + 0x1d;
      uVar5 = 0;
      func_0x0c4c9520(iVar7,0,0xd2);
      iVar3 = *(int *)(iVar1 + 0x14);
      iVar6 = iVar7;
      do {
        iVar4 = iVar3 >> (uVar5 & 0xff);
        while (iVar4 << 0x1f < 0) {
          if (uVar5 == 6) {
            uVar2 = FUN_0c125c38(uRam2cd1a8b8);
            FUN_0c12a8bc(param_2 + 0xd1,0x1e,0x2cb417c4,uVar2);
            goto LAB_0c47d532;
          }
          uVar2 = FUN_0c125c38(*(undefined4 *)(uVar5 * 4 + 0x2cd1a8bc));
          FUN_0c12a8bc(iVar6,0x1e,0x2cb417c4,uVar2);
          iVar3 = *(int *)(iVar1 + 0x14);
          uVar5 = uVar5 + 1;
          iVar6 = iVar6 + 0x1e;
          iVar4 = iVar3 >> (uVar5 & 0xff);
        }
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 0x1e;
      } while (uVar5 != 7);
LAB_0c47d532:
      FUN_0c12a8bc(auStack_100,0xd7,0x2cb43478,iVar7,param_2 + 0x3b,param_2 + 0x59,param_2 + 0x77,
         param_2 + 0x95,param_2 + 0xb3,param_2 + 0xd1);
      goto LAB_0c47d4fa;
    }
    uVar2 = 0x2cba1fc4;
  }
  uVar2 = FUN_0c125c38(uVar2);
  FUN_0c12a8bc(auStack_100,0xd7,0x2cb417c4,uVar2);
LAB_0c47d4fa:
  if (param_1 != 0) {
    func_0x0c4c9490(param_1,auStack_100);
  }
  FUN_0c4780b8(auStack_100,0,199);
  return;
}


