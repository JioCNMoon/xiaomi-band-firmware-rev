// FUN_0c85df0c @ 0xc85df0c  (thumb)

void FUN_0c85df0c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_58 [2];
  undefined2 uStack_56;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  
  func_0x0c596e18(auStack_58,0,0x30);
  uVar6 = *(undefined4 *)(param_3 + 0xc);
  uVar5 = *(undefined4 *)(param_3 + 0x10);
  uVar4 = *(undefined4 *)(param_3 + 0x14);
  iVar1 = (**(code **)(param_1 + 0x58))(param_1,uVar6,uVar5,uVar4);
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2ccbed74,0x2ccbe684,0x2cdf8328,0x2cdf8304,uVar6,uVar5,uVar4);
    uVar3 = 0xf052;
  }
  else {
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_3 + 0x1c);
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_3 + 0x18);
    switch(*(undefined2 *)(param_3 + 0x20)) {
    case 8:
      *(undefined1 *)(iVar1 + 0x38) = 4;
      *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_3 + 0x28);
      break;
    case 9:
      *(undefined1 *)(iVar1 + 0x38) = 5;
      uVar2 = *(undefined4 *)(param_3 + 0x2c);
      *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_3 + 0x28);
      *(undefined4 *)(iVar1 + 0x44) = uVar2;
      break;
    case 10:
      *(undefined1 *)(iVar1 + 0x38) = 3;
      *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_3 + 0x28);
      break;
    case 0xb:
      *(undefined1 *)(iVar1 + 0x38) = 2;
      uVar2 = *(undefined4 *)(param_3 + 0x2c);
      *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_3 + 0x28);
      *(undefined4 *)(iVar1 + 0x44) = uVar2;
      break;
    case 0xc:
      *(undefined1 *)(iVar1 + 0x38) = 1;
      *(undefined1 *)(iVar1 + 0x40) = *(undefined1 *)(param_3 + 0x28);
      break;
    case 0xd:
      FUN_0ca57f88(*(undefined4 *)(iVar1 + 0x40));
      *(undefined1 *)(iVar1 + 0x38) = 7;
      uVar2 = FUN_0ca4e878(*(undefined4 *)(param_3 + 0x28));
      *(undefined4 *)(iVar1 + 0x40) = uVar2;
      break;
    case 0xe:
      FUN_0ca57f88(*(undefined4 *)(iVar1 + 0x44));
      *(undefined1 *)(iVar1 + 0x38) = 8;
      *(uint *)(iVar1 + 0x40) = (uint)**(ushort **)(param_3 + 0x28);
      uVar2 = ps_record_2(1,**(undefined2 **)(param_3 + 0x28));
      *(undefined4 *)(iVar1 + 0x44) = uVar2;
      func_0x0c595e30(uVar2,*(undefined2 **)(param_3 + 0x28) + 1,**(undefined2 **)(param_3 + 0x28));
      break;
    default:
      uVar3 = 0xf060;
      goto LAB_0c85df8c;
    }
    uVar3 = 200;
  }
LAB_0c85df8c:
  uStack_50 = (**(code **)(param_1 + 0x34))(param_1);
  auStack_58[0] = 0x12;
  uStack_56 = 0x13;
  uStack_4c = uVar6;
  uStack_48 = uVar5;
  uStack_44 = uVar4;
  uStack_40 = uVar3;
  (**(code **)(param_1 + 0x84))(param_1,auStack_58,param_2);
  return;
}


