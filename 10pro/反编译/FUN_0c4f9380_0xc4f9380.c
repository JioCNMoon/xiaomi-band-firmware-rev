// FUN_0c4f9380 @ 0xc4f9380  (thumb)

void FUN_0c4f9380(uint param_1,uint param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  short sVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [24];
  undefined8 uStack_48;
  undefined4 uStack_40;
  byte bStack_3c;
  undefined1 uStack_3b;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  short sStack_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined2 uStack_2c;
  char cStack_2a;
  
  if (param_3 == 0) {
    return;
  }
  if ((param_4 != 0) && (param_2 < 0x40)) {
    uStack_40 = 0;
    bStack_3c = 0;
    uStack_3b = 0;
    uStack_3a = 0;
    uStack_38 = 0;
    sStack_36 = 0;
    uStack_34 = 0;
    uStack_32 = 0;
    uStack_30 = 0;
    uStack_2e = 0;
    uStack_2d = 0;
    uStack_2c = 0;
    cStack_2a = '\0';
    FUN_0c4f7828(param_1,param_2,&uStack_40);
    uVar1 = *(undefined1 *)(param_2 * 0x28 + 0x200d7295);
    puVar4 = *(undefined4 **)(param_2 * 0x28 + 0x200d72a4);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)FUN_0c125c54(*puVar4,puVar4[1],CONCAT22(uStack_38,uStack_3a));
    }
    uStack_48._0_4_ = param_2;
    if ((cStack_2a == '\0') || (sStack_36 != 0)) {
      sVar3 = uStack_40._2_2_;
      switch(uVar1) {
      case 1:
        if (puVar4 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2cbbe9c8,0x2cb7aa24,0x2cd2b944);
        }
        else {
          uStack_48._0_4_ = CONCAT22(uStack_30,uStack_32);
          uStack_48._4_4_ = CONCAT22(uStack_2c,CONCAT11(uStack_2d,uStack_2e));
          FUN_0c12a8bc(param_3,param_4,puVar4,1);
        }
        break;
      case 2:
        if (puVar4 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2cbbe9f0,0x2cb7aa24,0x2cd2b944);
        }
        else {
          if ((param_2 == 6) && (uStack_40 == 0)) {
            uVar2 = CONCAT11(uStack_3b,bStack_3c);
            uVar7 = FUN_0c125c54(0x2cbb3308,0x2cbb3314,uVar2);
            uStack_48 = FUN_0c67ddb8(uVar2);
            FUN_0c12a8bc(param_3,param_4,uVar7,0);
          }
          else {
            uStack_48._0_4_ = CONCAT22(uStack_30,uStack_32);
            uStack_48._4_4_ = CONCAT22(uStack_2c,CONCAT11(uStack_2d,uStack_2e));
            FUN_0c12a8bc(param_3,param_4,puVar4,2);
          }
          if (cRam20117114 != '\0') {
            iVar5 = FUN_0c4d0544();
            iVar5 = iVar5 + 1;
            uVar7 = FUN_0c125c54(0x2cbb7114,0x2cbb70fc,iVar5);
            uVar6 = FUN_0c4f9360(iVar5);
            uStack_48._0_4_ = uVar6;
            FUN_0c12a8bc(param_3,param_4,uVar7,iVar5);
          }
        }
        break;
      case 3:
        uStack_48._0_4_ = (uint)CONCAT11(uStack_3b,bStack_3c);
        FUN_0c12a8bc(param_3,param_4,0x2cbbea28,uStack_40._2_2_ + (short)uStack_40 * 0x3c);
        break;
      case 4:
        uVar8 = uStack_40 & 0xffff;
        uVar7 = FUN_0c125c54(uRam2cd27698,uRam2cd2769c,uVar8);
        FUN_0c12a8bc(auStack_60,0x20,uVar7,uVar8);
        uVar7 = FUN_0c125c54(uRam2cd276a0,uRam2cd276a4,sVar3);
        FUN_0c12a8bc(auStack_80,0x20,uVar7,sVar3);
        if (uVar8 == 0) {
          FUN_0c12a8bc(param_3,param_4,0x2cb417c4,auStack_80);
        }
        else if (sVar3 == 0) {
          FUN_0c12a8bc(param_3,param_4,0x2cb417c4,auStack_60);
        }
        else {
          uVar7 = FUN_0c125c38(0x2cb446b0);
          FUN_0c12a8bc(param_3,param_4,uVar7,auStack_60,auStack_80);
        }
        break;
      case 5:
        uStack_48._0_4_ = (uint)bStack_3c;
        FUN_0c12a8bc(param_3,param_4,0x2cbbea18,uStack_40._2_1_);
        break;
      case 6:
        uVar7 = FUN_0c4c3c7c(param_1 & 0xff);
        FUN_0c12a8bc(param_3,param_4,0x2cb417c4,uVar7);
        break;
      default:
        if (puVar4 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2cbbea34,0x2cb7aa24,0x2cd2b944);
        }
        else {
          uStack_48._0_4_ = CONCAT22(uStack_30,uStack_32);
          uStack_48._4_4_ = CONCAT22(uStack_2c,CONCAT11(uStack_2d,uStack_2e));
          FUN_0c12a8bc(param_3,param_4,puVar4,0);
        }
      }
    }
    else if (puVar4 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cbbe9a0,0x2cb7aa24,0x2cd2b944);
    }
    else if (param_2 == 0) {
      uStack_48._0_4_ = CONCAT22(uStack_30,uStack_32);
      uStack_48._4_4_ = CONCAT22(uStack_2c,CONCAT11(uStack_2d,uStack_2e));
      FUN_0c12a8bc(param_3,param_4,puVar4,1);
    }
    else {
      uStack_48._0_4_ = CONCAT22(uStack_30,uStack_32);
      uStack_48._4_4_ = CONCAT22(uStack_2c,CONCAT11(uStack_2d,uStack_2e));
      FUN_0c12a8bc(param_3,param_4,puVar4,0);
    }
  }
  return;
}


