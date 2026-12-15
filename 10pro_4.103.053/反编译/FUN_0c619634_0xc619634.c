// FUN_0c619634 @ 0xc619634  (thumb)

void FUN_0c619634(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(6,0,0x2cc4baa8,0x2cc4a27c,0x2cdc6bd8,0x2cc4ba60);
    *(undefined4 *)(param_1 + 0x195) = 0;
    *(undefined1 *)(param_1 + 0x194) = 1;
    *(undefined4 *)(param_1 + 0x199) = 0;
    *(undefined4 *)(param_1 + 0x19d) = 0;
    *(undefined4 *)(param_1 + 0x1a1) = 0;
    func_0x0c596140(param_1 + 0xd4,param_1 + 0x194);
    if (*(int *)(param_1 + 0x3fc) == 0) {
      uVar2 = FUN_0c8ee6e4(7,0xc618e69,param_1);
      *(undefined4 *)(param_1 + 0x3fc) = uVar2;
    }
  }
  else {
    if (*(char *)((int)param_2 + 5) == '\0') {
      iVar1 = 0x2cc4ba60;
    }
    else {
      iVar1 = (int)param_2 + 5;
    }
    FUN_0ca4ef40(6,0,0x2cc4baa8,0x2cc4a27c,0x2cdc6bd8,iVar1);
    *(undefined4 *)(param_1 + 0x195) = 0;
    *(undefined1 *)(param_1 + 0x194) = 1;
    *(undefined4 *)(param_1 + 0x199) = 0;
    *(undefined4 *)(param_1 + 0x19d) = 0;
    *(undefined4 *)(param_1 + 0x1a1) = 0;
    if (*(char *)((int)param_2 + 5) != '\0') {
      uVar2 = *(undefined4 *)((int)param_2 + 9);
      uVar3 = *(undefined4 *)((int)param_2 + 0xd);
      uVar4 = *(undefined4 *)((int)param_2 + 0x11);
      *(undefined4 *)(param_1 + 0x195) = *(undefined4 *)((int)param_2 + 5);
      *(undefined4 *)(param_1 + 0x199) = uVar2;
      *(undefined4 *)(param_1 + 0x19d) = uVar3;
      *(undefined4 *)(param_1 + 0x1a1) = uVar4;
    }
    func_0x0c596140(param_1 + 0xd4,param_1 + 0x194);
    if (*(int *)(param_1 + 0x3fc) == 0) {
      uVar2 = FUN_0c8ee6e4(7,0xc618e69,param_1);
      *(undefined4 *)(param_1 + 0x3fc) = uVar2;
    }
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    *(undefined4 *)(param_1 + 0x410) = *param_2;
    *(undefined4 *)(param_1 + 0x414) = uVar2;
    *(undefined4 *)(param_1 + 0x418) = uVar3;
    *(undefined4 *)(param_1 + 0x41c) = uVar4;
    uVar2 = param_2[5];
    *(undefined4 *)(param_1 + 0x420) = param_2[4];
    *(undefined4 *)(param_1 + 0x424) = uVar2;
    *(undefined1 *)(param_1 + 0x428) = 1;
    *param_2 = 0;
    FUN_0ca4ef40(6,0,0x2cc4ba68,0x2cc4a27c,0x2cdc6bd8,iVar1);
  }
  if (*(int *)(param_1 + 0x404) != 0) {
    func_0x0c596ec8();
  }
  uVar2 = func_0x0c596ed8(&UNK_0c619849,8000,param_1);
  *(undefined4 *)(param_1 + 0x404) = uVar2;
  (*(code *)0x1c065045)(uVar2,1);
  return;
}


