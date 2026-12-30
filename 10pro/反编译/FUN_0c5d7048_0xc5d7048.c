// FUN_0c5d7048 @ 0xc5d7048  (thumb)

void FUN_0c5d7048(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 auStack_98 [4];
  undefined2 uStack_94;
  undefined2 uStack_92;
  int iStack_8c;
  
  switch(*(undefined1 *)(param_1 + 0x102)) {
  case 1:
    uVar1 = 4;
    uVar4 = 2;
    uVar3 = 0x52;
    break;
  case 2:
    uVar1 = 8;
    uVar4 = 3;
    goto code_r0x0c5d70c4;
  case 3:
    uVar1 = 5;
    uVar4 = 5;
    uVar3 = 0x52;
    break;
  case 4:
    uVar1 = 9;
    uVar4 = 4;
    uVar3 = 0x52;
    break;
  case 5:
  case 6:
    uVar1 = 0xc;
    uVar4 = 6;
    uVar3 = 0x52;
    break;
  case 7:
    uVar1 = 6;
    uVar4 = 1;
    uVar3 = 0x52;
    break;
  case 8:
    iVar2 = FUN_0c5d6c14();
    if (iVar2 == 0) {
      FUN_0c5d6b38(10,0);
      FUN_0c12a8bc(auStack_98,0x80,0x2cbf6518,param_1);
      FUN_0c488538(0x2cbf6528,auStack_98);
      return;
    }
    iVar2 = func_0x0c4c9518(param_1,0x2cbf64f4);
    if (iVar2 == 0) {
      uVar1 = 0xe;
      uVar4 = 0xb;
    }
    else {
      iVar2 = func_0x0c4c9518(param_1,0x2cbf6500);
      if (iVar2 == 0) {
        uVar1 = 0xf;
        uVar4 = 0xc;
      }
      else {
        uVar1 = 0x10;
        uVar4 = 0xd;
      }
    }
code_r0x0c5d70c4:
    uVar3 = 0x52;
    break;
  case 9:
    uVar1 = 0xb;
    uVar4 = 0;
    uVar3 = 0x53;
    break;
  default:
    FUN_0c130d20(3,0x2cbf6544,0x2cbf5f50,0x2cd41f40,*(undefined1 *)(param_1 + 0x102));
    return;
  }
  FUN_0c5d6b38(uVar1,0);
  func_0x0c4c8980(auStack_98,0,0x2c);
  uStack_94 = uVar4;
  uStack_92 = uVar3;
  iStack_8c = param_1;
  (*pcRam200eb6e4)(auStack_98);
  return;
}


