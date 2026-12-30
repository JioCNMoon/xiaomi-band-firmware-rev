// FUN_0c0ffa06 @ 0xc0ffa06  (thumb)

undefined4 FUN_0c0ffa06(int param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char cStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  char cStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char cStack_28;
  
  iVar3 = FUN_0c0ff52a(param_3,&uStack_30);
  if (iVar3 != 0) {
    iVar3 = FUN_0c0ff52a(param_4,&uStack_40);
    uVar4 = CONCAT44(uStack_3c,uStack_40);
    if (iVar3 != 0) {
      switch(param_2) {
      case 3:
      case 5:
      case 6:
        if (cStack_38 == '\x03') {
          uVar4 = FUN_0c48607c(uStack_40,uStack_3c);
        }
        iVar3 = FUN_0c4865a8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0);
        if (iVar3 != 0) {
          return 0;
        }
        break;
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xd:
        if (cStack_28 == '\x03') {
          uStack_50 = uStack_30;
          uStack_4c = uStack_2c;
        }
        else {
          iVar3 = FUN_0c0fed24(&uStack_30,&uStack_50,0);
          if (iVar3 == 0) {
            return 0;
          }
        }
        if ((cStack_38 != '\x03') && (iVar3 = FUN_0c0fed24(&uStack_40,&uStack_50,0), iVar3 == 0)) {
          return 0;
        }
      }
      FUN_0c0fede4(*(undefined4 *)(*(int *)(param_1 + 8) + 0x34),param_2,&uStack_30,&uStack_40,
                   &uStack_50);
      uVar2 = uStack_4c;
      uVar1 = uStack_50;
      if (cStack_48 == '\x03') {
        *param_3 = 6;
        *(undefined4 *)(param_3 + 8) = uStack_50;
        *(undefined4 *)(param_3 + 0xc) = uStack_4c;
      }
      else {
        iVar3 = FUN_0c4865a8(uStack_50,uStack_4c,uStack_50,uStack_4c);
        if (iVar3 == 0) {
          return 0;
        }
        iVar3 = FUN_0c4865a8(uVar1,uVar2,0,0);
        if (iVar3 != 0) {
          return 0;
        }
        *(undefined4 *)(param_3 + 8) = uVar1;
        *(undefined4 *)(param_3 + 0xc) = uVar2;
        *param_3 = 5;
      }
      return 1;
    }
  }
  return 0;
}


