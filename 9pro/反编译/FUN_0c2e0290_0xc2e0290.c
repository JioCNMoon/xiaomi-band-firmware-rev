// FUN_0c2e0290 @ 0xc2e0290  (thumb)

void FUN_0c2e0290(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (param_2 != 0) {
    uVar1 = FUN_0c3be6a0(param_2);
    close_sync_timer(uVar1,&UNK_0c365a85,0x23,param_3);
    param_3[0x1a] = uVar1;
    switch(*param_3) {
    case 0x430002:
      FUN_0c2dda3c(uVar1,param_3);
      break;
    case 0x430003:
    case 0x430004:
      FUN_0c2dff0c(uVar1,param_3);
      break;
    case 0x430005:
      FUN_0c2e01bc(uVar1,param_3);
      break;
    case 0x430006:
      iVar2 = resource_manager_free_resource(uVar1,param_3);
      FUN_0c1c11e4(iVar2,&UNK_0c35fe75);
      *(undefined4 **)(iVar2 + 0x10) = param_3;
      func_0x0c4349c0(&uStack_3c,0,0x24);
      puStack_40 = &UNK_0c35e6cd;
      uStack_3c = FUN_0c0645e0(0x2c6e5d29);
      puStack_2c = &UNK_0c35febd;
      puStack_38 = (undefined4 *)iVar2;
      uStack_28 = FUN_0c0645e0(0x2c6e5d3f);
      puStack_24 = param_3;
      iVar2 = FUN_0c1f1d6c(iVar2,0);
      uVar1 = FUN_0c0645e0(0x2c6e5d52);
      wrist_wear_status_init(iVar2,2,0,uVar1,0,&puStack_40,2);
      uVar1 = FUN_0c2f3b20(0x200c90a8);
      FUN_0c1c305a(iVar2,uVar1,0x90000);
      uVar1 = FUN_0c2f3b20(0x200ba28c);
      FUN_0c1c305a(iVar2,uVar1,0xc0000);
      FUN_0c1c2f3a(iVar2,0xffffffff,0x90000);
      uVar4 = *(undefined4 *)(iVar2 + 0x38);
      FUN_0c1b913a(uVar4,0x130);
      FUN_0c1bafe2(uVar4,1,0x10,2);
      uVar3 = *(undefined4 *)(iVar2 + 0x54);
      uVar1 = *(undefined4 *)(iVar2 + 0x58);
      FUN_0c1baf58(uVar3,0x144,0x50);
      FUN_0c1baf58(uVar1,0x144,0x50);
      FUN_0c3bdb30(uVar3,0xff277af7);
      watch_sport_swim_outdoor(uVar3,uVar4,0xd,0xfffffff6,0x10);
      watch_sport_swim_outdoor(uVar1,uVar3,0xd,0,8);
      break;
    default:
      FUN_0c06b0e8(4,0x2c6e5d8f,0x2c68b4ac,0x2c6e8963,*param_3);
      break;
    case 0x430008:
      iVar2 = resource_manager_free_resource(uVar1,param_3);
      FUN_0c1c11e4(iVar2,&UNK_0c35fe75);
      *(undefined4 **)(iVar2 + 0x10) = param_3;
      func_0x0c4349c0(&uStack_3c,0,0x10);
      puStack_40 = &UNK_0c35fe75;
      uStack_3c = FUN_0c0645e0(0x2c6e5d6f);
      puStack_38 = param_3;
      uVar1 = FUN_0c1f1d6c(iVar2,0);
      uVar3 = FUN_0c0645e0(0x2c6e5d7b);
      wrist_wear_status_init(uVar1,2,0,uVar3,0,&puStack_40,1);
    }
  }
  return;
}


