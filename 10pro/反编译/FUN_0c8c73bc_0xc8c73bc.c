// FUN_0c8c73bc @ 0xc8c73bc  (thumb)

void FUN_0c8c73bc(int param_1,int param_2)

{
  undefined3 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  *(char *)(param_1 + 0x240) = (char)param_2;
  if (*(int *)(param_1 + 0x244) != 0) {
    iVar2 = func_0x0ca005e0();
    if (iVar2 != 0) {
      func_0x0ca00db8();
    }
    iVar2 = 0;
    func_0x0ca008e8(*(undefined4 *)(param_1 + 0x244));
    *(undefined4 *)(param_1 + 0x244) = 0;
    if (*(int *)(param_1 + 0x248) != 0) {
      iVar3 = func_0x0ca00838();
      if (iVar3 != 0) {
        do {
          uVar4 = func_0x0ca00260(*(undefined4 *)(param_1 + 0x248),0);
          iVar2 = iVar2 + 1;
          func_0x0ca00748(uVar4,*(undefined4 *)(param_1 + 0x14));
        } while (iVar3 != iVar2);
      }
      func_0x0ca008e8(*(undefined4 *)(param_1 + 0x248));
      *(undefined4 *)(param_1 + 0x248) = 0;
    }
  }
  if (param_2 != 0) {
    auStack_24[0] = 0;
    iVar2 = func_0x0ca00e60(*(undefined4 *)(param_1 + 0x14),auStack_24);
    *(int *)(param_1 + 0x244) = iVar2;
    if (iVar2 != 0) {
      iVar2 = func_0x0ca00b90(*(undefined4 *)(param_1 + 0x14),0x10);
      if (iVar2 == 0) {
        func_0x0ca008e8(*(undefined4 *)(param_1 + 0x244));
        *(undefined4 *)(param_1 + 0x244) = 0;
      }
      else {
        uVar4 = *(undefined4 *)(param_1 + 0x244);
        uVar1 = func_0x0ca00ed8(2);
        uStack_1c = CONCAT13(uStack_1c._3_1_,uVar1);
        func_0x0ca000a0(uVar4,uStack_1c,0);
        uVar4 = *(undefined4 *)(param_1 + 0x244);
        iVar3 = func_0x0ca002b8(uVar4);
        if (iVar3 == 0) {
          func_0x0ca00ac0(2,0x2cca71b4,0x4b,0x2cca719c,0x2cb349dc);
        }
        else {
          iVar3 = func_0x0ca00838();
          func_0x0ca006e8(uVar4,iVar3 + -1);
        }
        func_0x0ca000e8(*(undefined4 *)(param_1 + 0x244),9,0);
        func_0x0ca00230(*(undefined4 *)(param_1 + 0x244),iVar2);
        uVar5 = func_0x0ca00838(*(undefined4 *)(param_1 + 0x14));
        if (1 < uVar5) {
          iVar3 = 0;
          auStack_20[0] = 0;
          iVar2 = func_0x0ca01348(0,auStack_20);
          *(int *)(param_1 + 0x248) = iVar2;
          if (iVar2 != 0) {
            func_0x0ca000c0(iVar2,1);
            do {
              uVar4 = func_0x0ca00260(*(undefined4 *)(param_1 + 0x14),0);
              iVar3 = iVar3 + 1;
              func_0x0ca00748(uVar4,*(undefined4 *)(param_1 + 0x248));
            } while (iVar3 != uVar5 - 1);
          }
        }
      }
    }
  }
  return;
}


