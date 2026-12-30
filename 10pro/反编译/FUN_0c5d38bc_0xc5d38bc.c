// FUN_0c5d38bc @ 0xc5d38bc  (thumb)

void FUN_0c5d38bc(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_60;
  undefined *puStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (param_2 != 0) {
    iVar1 = FUN_0c9a7244(param_2);
    func_0x0c4c83f0(iVar1,&UNK_0c692f49,0x24,param_3);
    param_3[0x1a] = iVar1;
    switch(*param_3) {
    case 0x430002:
      FUN_0c5d2f84(iVar1,param_3);
      break;
    case 0x430003:
    case 0x430004:
    case 0x430006:
      FUN_0c5d316c(iVar1,param_3);
      break;
    case 0x430005:
      FUN_0c5d3088(iVar1,param_3);
      break;
    case 0x430007:
      func_0x0c4c83f0(iVar1,&UNK_0c693835,7,param_3);
      func_0x0c4c8830(iVar1,2,0);
      func_0x0c4c9570(iVar1,&UNK_0c693835);
      *(undefined4 **)(iVar1 + 0x18) = param_3;
      func_0x0c4c8980(&uStack_44,0,0x24);
      puStack_48 = &UNK_0c693671;
      uStack_44 = FUN_0c125c38(0x2cbf5788);
      puStack_34 = &UNK_0c693799;
      puStack_40 = (undefined4 *)iVar1;
      uStack_30 = FUN_0c125c38(0x2cbf57a0);
      uStack_58 = 0;
      puStack_54 = (undefined4 *)0x0;
      uStack_50 = 0;
      uStack_4c = 0;
      puStack_5c = &UNK_0c693799;
      puStack_2c = param_3;
      uStack_58 = FUN_0c125c38(uRam2cd413b8);
      puStack_54 = param_3;
      iVar1 = defineProperties(iVar1,0);
      iVar2 = FUN_0c4ba2a4();
      if (iVar2 == 0) {
        uVar3 = FUN_0c125c38(0x2cbf57c8);
        FUN_0c40a130(iVar1,2,0,uVar3,0,&puStack_48,2);
        uVar3 = *(undefined4 *)(iVar1 + 0x68);
        uStack_60 = CONCAT13(uStack_60._3_1_,0x270000);
        uStack_60 = CONCAT22(uStack_60._2_2_,0x7af7);
        uVar4 = *(undefined4 *)(iVar1 + 0x6c);
        uVar5 = *(undefined4 *)(iVar1 + 0x54);
        func_0x0c4c8cb8(uVar3,uStack_60,0);
        func_0x0c4c8628(uVar3,0x144,0x58);
        func_0x0c4c8628(uVar4,0x144,0x58);
        func_0x0c4c8ef0(uVar3,uVar5,0xe,0,0x18);
        func_0x0c4c8ef0(uVar4,uVar3,0xe,0,8);
      }
      else {
        uVar3 = FUN_0c125c38(0x2cbf57b4);
        FUN_0c40a130(iVar1,2,0,uVar3,0,&puStack_5c,1);
        uVar3 = *(undefined4 *)(iVar1 + 0x68);
        uVar4 = *(undefined4 *)(iVar1 + 0x54);
        func_0x0c4c8628(uVar3,0x144,0x58);
        func_0x0c4c8ef0(uVar3,uVar4,0xe,0,0x18);
      }
      func_0x0c4c8090(iVar1);
      break;
    default:
      FUN_0c130d20(4,0x2cbf57e8,0x2cbb23e4,0x2cd41bb0,*param_3);
      break;
    case 0x430009:
      func_0x0c4c83f0(iVar1,&UNK_0c693835,7,param_3);
      func_0x0c4c8830(iVar1,2,0);
      func_0x0c4c9570(iVar1,&UNK_0c693835);
      *(undefined4 **)(iVar1 + 0x18) = param_3;
      puStack_48 = &UNK_0c693835;
      uStack_44 = 0;
      puStack_40 = (undefined4 *)0x0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_44 = FUN_0c125c38(uRam2cd413b8);
      puStack_40 = param_3;
      uVar3 = defineProperties(iVar1,0);
      uVar4 = FUN_0c125c38(0x2cbf57b4);
      FUN_0c40a130(uVar3,2,0,uVar4,0,&puStack_48,1);
    }
    return;
  }
  return;
}


