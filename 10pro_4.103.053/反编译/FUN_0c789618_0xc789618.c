// FUN_0c789618 @ 0xc789618  (thumb)

void FUN_0c789618(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_3 == 0) {
    if (param_1 != 0) {
      switch(param_2) {
      case 0:
        if (*(int *)(param_1 + 0x224) != 0) {
          FUN_0c8f7404();
          *(undefined4 *)(param_1 + 0x224) = 0;
        }
        break;
      case 1:
        if (*(int *)(param_1 + 0x218) != 0) {
          FUN_0c8ee588();
          *(undefined4 *)(param_1 + 0x218) = 0;
        }
        break;
      case 2:
        if (*(int *)(param_1 + 0x21c) != 0) {
          FUN_0ca4ef40(6,0,0x2cc9457c,0x2cc93848,0x2cddf660,*(int *)(param_1 + 0x21c));
          FUN_0c8ee588(*(undefined4 *)(param_1 + 0x21c));
          *(undefined4 *)(param_1 + 0x21c) = 0;
        }
        break;
      case 4:
        if (*(int *)(param_1 + 0x930) != 0) {
          FUN_0c8f7404();
          *(undefined4 *)(param_1 + 0x930) = 0;
        }
        break;
      case 5:
        if (*(int *)(param_1 + 0x230) != 0) {
          FUN_0c8f7404();
          *(undefined4 *)(param_1 + 0x230) = 0;
        }
        break;
      case 6:
        if (*(int *)(param_1 + 0x72c) != 0) {
          FUN_0c8f7404();
          *(undefined4 *)(param_1 + 0x72c) = 0;
        }
        break;
      case 7:
        if (*(int *)(param_1 + 0x234) != 0) {
          FUN_0c8f7404();
          *(undefined4 *)(param_1 + 0x234) = 0;
        }
      }
    }
  }
  else if (param_1 != 0) {
    switch(param_2) {
    case 0:
      cVar1 = FUN_0c76ba24(1);
      if (*(int *)(param_1 + 0x224) != 0) {
        FUN_0c8f7404(*(int *)(param_1 + 0x224));
        *(undefined4 *)(param_1 + 0x224) = 0;
      }
      if (cVar1 == '\x03') {
        uVar2 = FUN_0c8f7330(0x74,0xc788fa1,0);
        *(undefined4 *)(param_1 + 0x224) = uVar2;
      }
      break;
    case 1:
      if (*(int *)(param_1 + 0x218) == 0) {
        uVar2 = FUN_0c8ee498(0x2cd80e68,0xc7894c1,param_1);
        *(undefined4 *)(param_1 + 0x218) = uVar2;
      }
      break;
    case 2:
      if (*(int *)(param_1 + 0x21c) == 0) {
        iVar3 = FUN_0c8ee498(0x2cd80e50,0xc7893b5,param_1);
        uVar2 = 0x2cc80bc0;
        if (iVar3 != 0) {
          uVar2 = 0x2ccd819c;
        }
        *(int *)(param_1 + 0x21c) = iVar3;
        FUN_0ca4ef40(6,0,0x2cc94550,0x2cc93848,0x2cddf4bc,uVar2,iVar3);
      }
      break;
    case 4:
      if (*(int *)(param_1 + 0x930) == 0) {
        uVar2 = FUN_0c8f7330(0x1d0003,0xc7895c5,0,param_1);
        *(undefined4 *)(param_1 + 0x930) = uVar2;
      }
      break;
    case 5:
      if (*(int *)(param_1 + 0x230) == 0) {
        uVar2 = FUN_0c8f7330(0xf0005,0xc787fd1,0,param_1);
        *(undefined4 *)(param_1 + 0x230) = uVar2;
      }
      break;
    case 6:
      if (*(int *)(param_1 + 0x72c) == 0) {
        uVar2 = FUN_0c8f7330(0xf0026,0xc787a51,0,param_1);
        *(undefined4 *)(param_1 + 0x72c) = uVar2;
      }
      break;
    case 7:
      if (*(int *)(param_1 + 0x234) == 0) {
        uVar2 = FUN_0c8f7330(0xf002e,0xc787fad,0,param_1);
        *(undefined4 *)(param_1 + 0x234) = uVar2;
      }
    }
  }
  return;
}


