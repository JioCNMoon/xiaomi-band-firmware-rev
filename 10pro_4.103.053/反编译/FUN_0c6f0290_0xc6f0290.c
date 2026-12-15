// FUN_0c6f0290 @ 0xc6f0290  (thumb)

void FUN_0c6f0290(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 != 3) {
    return;
  }
  if ((param_2 == (undefined1 *)0x0) ||
     ((*(uint *)(param_3 + 0x70) & 0xfffffffd) != 0x140000 || *(int *)(param_3 + 0x74) != 0)) {
setting_disconnect_headset:
    return;
  }
  switch(*param_2) {
  case 1:
    func_0x0c596e18(&uStack_48,0,0x28);
    uVar4 = *(undefined4 *)(param_2 + 8);
    uVar1 = param_2[0x20];
    uVar2 = FUN_0c86fa5c();
    iVar3 = FUN_0c8fc9d4();
    uStack_34._0_3_ = CONCAT12(uVar1,(undefined2)uStack_34);
    uStack_2c = CONCAT13(uVar2,(undefined3)uStack_2c);
    uStack_28 = CONCAT31(uStack_28._1_3_,iVar3 == 2);
    uStack_48 = CONCAT31(uStack_48._1_3_,2);
    uStack_3c = uVar4;
    break;
  case 2:
    func_0x0c596e18(&uStack_48,0,0x28);
    uStack_40 = *(undefined4 *)(param_2 + 4);
    uStack_48 = CONCAT31(uStack_48._1_3_,3);
    uStack_34._0_3_ = CONCAT12(param_2[0x20],(undefined2)uStack_34);
    goto code_r0x0c6f0390;
  case 3:
    func_0x0c596e18(&uStack_48,0,0x28);
    uStack_48 = CONCAT31(uStack_48._1_3_,4);
    break;
  default:
    goto setting_disconnect_headset;
  case 5:
    func_0x0c596e18(&uStack_48,0,0x28);
    uStack_30 = *(undefined4 *)(param_2 + 0x1c);
    uStack_48 = CONCAT31(uStack_48._1_3_,7);
code_r0x0c6f0390:
    *(undefined4 *)(param_3 + 0xc4) = uStack_48;
    *(undefined4 *)(param_3 + 200) = uStack_44;
    *(undefined4 *)(param_3 + 0xcc) = uStack_40;
    *(undefined4 *)(param_3 + 0xd0) = uStack_3c;
    *(undefined4 *)(param_3 + 0xd4) = uStack_38;
    *(undefined4 *)(param_3 + 0xd8) = uStack_34;
    *(undefined4 *)(param_3 + 0xdc) = uStack_30;
    *(undefined4 *)(param_3 + 0xe0) = uStack_2c;
    *(undefined4 *)(param_3 + 0xe4) = uStack_28;
    *(undefined4 *)(param_3 + 0xe8) = uStack_24;
    goto SUB_0c596140;
  case 6:
    func_0x0c596e18(&uStack_48,0,0x28);
    uVar4 = *(undefined4 *)(param_2 + 4);
    uVar1 = FUN_0c8fb660();
    uVar2 = FUN_0c8f3078();
    uStack_48 = CONCAT31(uStack_48._1_3_,8);
    uStack_2c._0_2_ = CONCAT11(uVar2,uVar1);
    uStack_40 = uVar4;
  }
  *(undefined4 *)(param_3 + 0xc4) = uStack_48;
  *(undefined4 *)(param_3 + 200) = uStack_44;
  *(undefined4 *)(param_3 + 0xcc) = uStack_40;
  *(undefined4 *)(param_3 + 0xd0) = uStack_3c;
  *(undefined4 *)(param_3 + 0xd4) = uStack_38;
  *(undefined4 *)(param_3 + 0xd8) = uStack_34;
  *(undefined4 *)(param_3 + 0xdc) = uStack_30;
  *(undefined4 *)(param_3 + 0xe0) = uStack_2c;
  *(undefined4 *)(param_3 + 0xe4) = uStack_28;
  *(undefined4 *)(param_3 + 0xe8) = uStack_24;
SUB_0c596140:
  (*(code *)0x1c0658c5)(param_3 + 0xa4,param_3 + 0xc4);
  return;
}


