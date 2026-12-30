// FUN_0c252cd0 @ 0xc252cd0  (thumb)

void FUN_0c252cd0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_58;
  undefined1 auStack_54 [64];
  
  iVar4 = 0;
  uStack_58 = 0;
  func_0x0c4349c0(auStack_54,0,0x3c);
  if (*param_1 == 0x16000e) {
    FUN_0c250098();
    if (iRam200cd05c == 0) {
      uVar2 = 0x2c75d60e;
LAB_0c252cfa:
      FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6afb87,uVar2);
    }
    else {
      do {
        switch(iVar4) {
        case 0:
          uVar3 = 5;
          uVar2 = uRam200cd1e0;
          break;
        case 1:
          uVar3 = 10;
          uVar2 = uRam200cd1e4;
          break;
        case 2:
          uVar3 = 0x14;
          uVar2 = uRam200cd1e8;
          break;
        case 3:
          uVar3 = 0x1e;
          uVar2 = uRam200cd1ec;
          break;
        case 4:
          uVar3 = 1;
          uVar2 = uRam200cd1f0;
          break;
        default:
          uVar3 = 5;
          uVar2 = uRam200cd1f4;
        }
        FUN_0c068350(&uStack_58,0x40,uVar2,uVar3);
        iVar1 = *(int *)(iRam200cd05c + (iVar4 + 2) * 4);
        if (iVar1 == 0) {
          uVar2 = 0x2c6aabf7;
          goto LAB_0c252cfa;
        }
        iVar4 = iVar4 + 1;
        FUN_0c1f6ab8(iVar1,&uStack_58);
      } while (iVar4 != 6);
      FUN_0c252be0();
    }
  }
  return;
}


