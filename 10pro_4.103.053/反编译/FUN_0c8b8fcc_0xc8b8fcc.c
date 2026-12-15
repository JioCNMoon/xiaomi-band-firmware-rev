// FUN_0c8b8fcc @ 0xc8b8fcc  (thumb)

void FUN_0c8b8fcc(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc8e6c,0x2cc66bd0,0x2cdfc8c8);
  }
  else if (*(char *)(param_1 + 0x18) == '\0') {
    piVar6 = (int *)(param_1 + 0x24);
    *(undefined1 *)(param_1 + 0x18) = 1;
    do {
      for (piVar5 = (int *)*piVar6; piVar6 != piVar5; piVar5 = (int *)*piVar5) {
        uVar1 = *(ushort *)(piVar5 + 6);
        switch(uVar1 >> 0xc) {
        case 1:
          FUN_0c8baeb4(uVar1,piVar5);
          break;
        case 2:
          FUN_0c8bc2f0(uVar1,piVar5);
          break;
        case 3:
          FUN_0c8bf3c4(uVar1,piVar5,param_1);
          break;
        case 4:
          FUN_0c8bdeec(uVar1,piVar5);
          break;
        case 5:
          FUN_0c8b96d8(uVar1,piVar5);
        }
      }
      piVar6 = piVar6 + 2;
    } while ((int *)(param_1 + 0x9c) != piVar6);
    piVar6 = piRam20116fc0;
    if (*(char *)(param_1 + 0x23) != '\0') {
      FUN_0c8bf39c();
      *(undefined1 *)(param_1 + 0x23) = 0;
      piVar6 = piRam20116fc0;
    }
    for (; piVar6 != (int *)0x20116fc0; piVar6 = (int *)*piVar6) {
      if ((int *)param_1 == piVar6) {
        uVar3 = FUN_0c8fca34();
        if (*(byte *)(param_1 + 0x19) != uVar3) {
          FUN_0c8bac70(param_1,1);
        }
        uVar2 = FUN_0c8fca34();
        *(undefined1 *)(param_1 + 0x19) = uVar2;
        break;
      }
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar4 = FUN_0c8f7330(9,0xc8b808d,0,param_1);
      *(undefined4 *)(param_1 + 0xc) = uVar4;
    }
    FUN_0c8b80c8(param_1);
    FUN_0c8bac70(param_1,1);
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar4 = FUN_0c8ee498(0x2ce0684c,0xc8b8219,param_1);
      *(undefined4 *)(param_1 + 0x14) = uVar4;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      uVar4 = FUN_0c8f7330(0x48,&UNK_0c8b9171,param_1);
      *(undefined4 *)(param_1 + 0x10) = uVar4;
    }
  }
  return;
}


