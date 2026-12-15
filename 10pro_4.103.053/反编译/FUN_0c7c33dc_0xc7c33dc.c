// FUN_0c7c33dc @ 0xc7c33dc  (thumb)

void FUN_0c7c33dc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 != 0) {
    iVar4 = *(int *)(param_1 + 0xc);
    if ((iVar4 != 0) && (*(int *)(param_1 + 0x20) != 0)) {
      uVar5 = *(undefined4 *)(param_1 + 0x18);
      uVar1 = FUN_0ca41974(*(undefined4 *)(iVar4 + 0xc));
      func_0x0c595c20(uVar5,uVar1);
      if (*(char *)(iVar4 + 0x90) != '\0') {
        func_0x0c5963e8(*(undefined4 *)(param_1 + 0x14),iVar4 + 0x90);
      }
      uVar1 = *(undefined4 *)(param_1 + 0x1c);
      switch(*(undefined1 *)(iVar4 + 4)) {
      case 0:
        func_0x0c5963e8(uVar1,0x2cc9d7d8);
        break;
      default:
        func_0x0c5963e8(uVar1,0x2cc9d9b4);
        break;
      case 2:
        func_0x0c5963e8(uVar1,0x2cc9d80c);
        break;
      case 3:
        func_0x0c5963e8(uVar1,0x2cc9d918);
        break;
      case 4:
        func_0x0c5963e8(uVar1,0x2cc9d94c);
        break;
      case 5:
        func_0x0c5963e8(uVar1,0x2cc9d844);
        break;
      case 6:
        func_0x0c5963e8(uVar1,0x2cc9d878);
        break;
      case 7:
        func_0x0c5963e8(uVar1,0x2cc9d8ac);
        break;
      case 8:
        func_0x0c5963e8(uVar1,0x2cc9d8e0);
        break;
      case 9:
        func_0x0c5963e8(uVar1,0x2cc9d980);
      }
      iVar2 = func_0x0c597210(*(undefined4 *)(param_1 + 0x20),0);
      iVar3 = func_0x0c597210(*(undefined4 *)(param_1 + 0x20),1);
      if ((iVar2 != 0) && (iVar3 != 0)) {
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        uVar6 = FUN_0ca9d35c(*(undefined4 *)(iVar4 + 0x114));
        if (*(char *)(iVar4 + 0x110) == '\0') {
          FUN_0ca46938(&uStack_2c,0x14,0x2cd11a4c,0,uVar6);
          uVar1 = FUN_0ca41974(0x2cc94e74);
          func_0x0c595c20(iVar3,uVar1);
          uVar1 = 0x2cc9da00;
        }
        else {
          FUN_0ca46938(&uStack_2c,0x14,0x2cd11430,*(char *)(iVar4 + 0x110),uVar6);
          uVar1 = FUN_0ca41974(0x2cc8ff8c);
          func_0x0c595c20(iVar3,uVar1);
          uVar1 = 0x2cc9d9e8;
        }
        uVar5 = *(undefined4 *)(param_1 + 0x24);
        uVar1 = FUN_0ca41974(uVar1);
        func_0x0c595c20(uVar5,uVar1);
        func_0x0c595c20(iVar2,&uStack_2c);
        func_0x0c596c28(*(undefined4 *)(param_1 + 0x24));
      }
    }
    return;
  }
  return;
}


