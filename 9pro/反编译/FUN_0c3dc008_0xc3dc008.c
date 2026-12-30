// FUN_0c3dc008 @ 0xc3dc008  (thumb)

undefined4 FUN_0c3dc008(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  uint *puVar5;
  undefined1 auStack_19 [5];
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c6c56f5,0x2c69dc67,0x2c758fda);
    return 0;
  }
  iVar1 = FUN_0c3dbf30();
  if (-1 < iVar1) {
    iVar1 = (**(code **)(param_1[1] + 4))(param_3,auStack_19);
    if (-1 < iVar1) {
      iVar1 = param_1[1];
      puVar5 = (uint *)param_1[3];
      switch(auStack_19[0]) {
      case 0:
        pcVar4 = *(code **)(iVar1 + 0x24);
        break;
      case 1:
        pcVar4 = *(code **)(iVar1 + 0x28);
        break;
      case 2:
        uVar3 = *puVar5 & 0x7fffffff;
        if (uVar3 == 0) {
          uVar3 = puVar5[0x17];
        }
        uVar2 = (**(code **)(iVar1 + 0x2c))(*param_1,puVar5 + 3,param_3,uVar3);
        return uVar2;
      case 3:
        pcVar4 = *(code **)(iVar1 + 0x30);
        break;
      case 4:
        pcVar4 = *(code **)(iVar1 + 0x40);
        break;
      case 5:
        pcVar4 = *(code **)(iVar1 + 0x44);
        break;
      case 6:
        pcVar4 = *(code **)(iVar1 + 0x4c);
        break;
      case 7:
        pcVar4 = *(code **)(iVar1 + 0x48);
        break;
      case 8:
        pcVar4 = *(code **)(iVar1 + 0x50);
        break;
      default:
        goto LAB_0c3dc01e;
      }
      uVar2 = (*pcVar4)();
      return uVar2;
    }
    FUN_0c06b0e8(3,0x2c754d67,0x2c69dc67,0x2c758fda);
  }
LAB_0c3dc01e:
  return 0;
}


