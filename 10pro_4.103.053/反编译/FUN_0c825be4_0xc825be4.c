// FUN_0c825be4 @ 0xc825be4  (thumb)

void FUN_0c825be4(undefined4 param_1,int param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  
  iVar5 = iRam20117614;
  if (iRam20117614 == 0) {
    return;
  }
  iVar8 = param_2;
  FUN_0ca4ef40(6,0,0x2cccc490,0x2cc66bd0,0x2cdffcdc,param_2);
  if (param_2 == 0) {
    FUN_0c8b2fb4(*(undefined4 *)(iVar5 + 0x40),1,0);
    FUN_0c8b8f60(*(undefined4 *)(iVar5 + 0x50));
    if (*(undefined4 **)(iVar5 + 0x4c) != (undefined4 *)0x0) {
      (*(code *)0x1c02fdc5)(**(undefined4 **)(iVar5 + 0x4c),&UNK_0c8c1d35,0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccc9d34,0x2cc66bd0,0x2cdfe478,iVar8);
    return;
  }
  FUN_0c8c29b0(*(undefined4 *)(iVar5 + 0x4c),1);
  iVar5 = *(int *)(iVar5 + 0x50);
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc8e6c,0x2cc66bd0,0x2cdfc8c8);
  }
  else if (*(char *)(iVar5 + 0x18) == '\0') {
    piVar7 = (int *)(iVar5 + 0x24);
    *(undefined1 *)(iVar5 + 0x18) = 1;
    do {
      for (piVar6 = (int *)*piVar7; piVar7 != piVar6; piVar6 = (int *)*piVar6) {
        uVar1 = *(ushort *)(piVar6 + 6);
        switch(uVar1 >> 0xc) {
        case 1:
          FUN_0c8baeb4(uVar1,piVar6);
          break;
        case 2:
          FUN_0c8bc2f0(uVar1,piVar6);
          break;
        case 3:
          FUN_0c8bf3c4(uVar1,piVar6,iVar5);
          break;
        case 4:
          FUN_0c8bdeec(uVar1,piVar6);
          break;
        case 5:
          FUN_0c8b96d8(uVar1,piVar6);
        }
      }
      piVar7 = piVar7 + 2;
    } while ((int *)(iVar5 + 0x9c) != piVar7);
    piVar7 = piRam20116fc0;
    if (*(char *)(iVar5 + 0x23) != '\0') {
      FUN_0c8bf39c();
      *(undefined1 *)(iVar5 + 0x23) = 0;
      piVar7 = piRam20116fc0;
    }
    for (; piVar7 != (int *)0x20116fc0; piVar7 = (int *)*piVar7) {
      if ((int *)iVar5 == piVar7) {
        uVar3 = FUN_0c8fca34();
        if (*(byte *)(iVar5 + 0x19) != uVar3) {
          FUN_0c8bac70(iVar5,1);
        }
        uVar2 = FUN_0c8fca34();
        *(undefined1 *)(iVar5 + 0x19) = uVar2;
        break;
      }
    }
    if (*(int *)(iVar5 + 0xc) == 0) {
      uVar4 = FUN_0c8f7330(9,&UNK_0c8b808d,0,iVar5);
      *(undefined4 *)(iVar5 + 0xc) = uVar4;
    }
    FUN_0c8b80c8(iVar5);
    FUN_0c8bac70(iVar5,1);
    if (*(int *)(iVar5 + 0x14) == 0) {
      uVar4 = FUN_0c8ee498(0x2ce0684c,&UNK_0c8b8219,iVar5);
      *(undefined4 *)(iVar5 + 0x14) = uVar4;
    }
    if (*(int *)(iVar5 + 0x10) == 0) {
      uVar4 = FUN_0c8f7330(0x48,&UNK_0c8b9171,iVar5);
      *(undefined4 *)(iVar5 + 0x10) = uVar4;
    }
  }
  return;
}


