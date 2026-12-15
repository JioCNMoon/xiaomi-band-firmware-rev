// FUN_0c7773f4 @ 0xc7773f4  (thumb)

void FUN_0c7773f4(int param_1,int param_2,int param_3,uint param_4)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 - 1U <= param_4) {
    uVar6 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    iStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_34 = 1;
    iStack_30 = param_1;
    if (param_2 == 2) {
      pbVar2 = (byte *)FUN_0c771994();
      if (pbVar2 != (byte *)0x0) {
        uVar5 = *pbVar2 - 1;
        if (uVar5 < 3) {
          uVar6 = *(undefined4 *)(uVar5 * 4 + 0x2cddd01c);
        }
        else {
          FUN_0ca4ef40(3,0,0x2cc8ebf8,0x2cca1904,0x2cddd214,(uint)*pbVar2);
        }
        uStack_28 = *(undefined4 *)(pbVar2 + 4);
        uStack_2c = uVar6;
      }
      uStack_20 = 2;
      iVar4 = FUN_0c778554(param_1);
      if (((iVar4 != 0) && (iVar4 = FUN_0c77c2f4(), iVar4 != 1)) &&
         (iVar4 = FUN_0c77c2f4(), iVar4 != 3)) {
        iStack_24 = 2;
        iVar4 = iStack_24;
      }
    }
    else {
      puVar1 = (undefined4 *)FUN_0c7a27f4(param_3,0x4c);
      if (puVar1 != (undefined4 *)0x0) {
        switch(*puVar1) {
        case 0:
        case 0x36:
        case 0x37:
          uStack_2c = 1;
          break;
        case 1:
        case 0x38:
          uStack_2c = 2;
          break;
        case 2:
          uStack_2c = 3;
          break;
        case 3:
          uStack_2c = 6;
          break;
        case 4:
          uStack_2c = 4;
          break;
        case 5:
          uStack_2c = 5;
          break;
        default:
          FUN_0ca4ef40(3,0,0x2cc8ebf8,0x2cca1904,0x2cddd1f4,*puVar1);
          uStack_2c = 0;
        }
        uStack_28 = FUN_0c76ba24(7);
      }
      switch(param_2) {
      case 0:
        uStack_20 = 1;
        iVar4 = FUN_0c778554(param_1);
        break;
      case 1:
        uStack_20 = 4;
        iVar4 = FUN_0c778554(param_1);
        break;
      default:
        iVar4 = FUN_0c778554(param_1);
        break;
      case 3:
        uStack_20 = 3;
        iVar4 = FUN_0c778554(param_1);
        break;
      case 4:
        uStack_20 = 5;
        iVar4 = FUN_0c778554(param_1);
      }
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_0c77c2f4();
        if ((iVar4 != 1) && (iVar4 = FUN_0c77c2f4(), iVar4 != 3)) {
          iVar4 = 2;
        }
      }
      if ((param_3 != 0) &&
         (iStack_24 = iVar4, iVar3 = FUN_0c7a03ac(param_3,0x10), iVar4 = iStack_24, iVar3 != 0)) {
        uStack_1c = FUN_0c7a0850();
        iVar4 = iStack_24;
      }
    }
    iStack_24 = iVar4;
    FUN_0ca4ef40(6,0,0x2cc8ec14,0x2cca1904,0x2cddd22c,param_1,uStack_2c,uStack_28,iStack_24);
    FUN_0c77736c(&uStack_34);
    iStack_24 = 0;
    FUN_0c77c308();
  }
  return;
}


