// FUN_0c8cbacc @ 0xc8cbacc  (thumb)

undefined4 FUN_0c8cbacc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined1 uStack_11;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccab6c,0x2cc66bd0,0x2cdfeefc);
  }
  else {
    iVar1 = FUN_0c8cb20c();
    if (-1 < iVar1) {
      iVar1 = (**(code **)(param_1[1] + 4))(param_3,&uStack_11);
      if (-1 < iVar1) {
        puVar4 = (uint *)param_1[3];
        puVar3 = puVar4 + 3;
        uVar2 = *param_1;
        iVar1 = param_1[1];
        switch(uStack_11) {
        case 0:
          uVar2 = (**(code **)(iVar1 + 0x24))(uVar2,puVar3,param_3);
          break;
        case 1:
          uVar2 = (**(code **)(iVar1 + 0x28))(uVar2,puVar3,param_3);
          break;
        case 2:
          uVar5 = *puVar4 & 0x7fffffff;
          if (uVar5 == 0) {
            uVar5 = puVar4[0x1b];
          }
          uVar2 = (**(code **)(iVar1 + 0x2c))(uVar2,puVar3,param_3,uVar5);
          break;
        case 3:
          uVar2 = (**(code **)(iVar1 + 0x34))(uVar2,puVar3,param_3);
          break;
        case 4:
          uVar2 = (**(code **)(iVar1 + 0x44))(uVar2,puVar3,param_3);
          break;
        case 5:
          uVar2 = (**(code **)(iVar1 + 0x48))(uVar2,puVar3,param_3);
          break;
        case 6:
          uVar2 = (**(code **)(iVar1 + 0x50))(uVar2,puVar3,param_3);
          break;
        case 7:
          uVar2 = (**(code **)(iVar1 + 0x4c))(uVar2,puVar3,param_3);
          break;
        case 8:
          uVar2 = (**(code **)(iVar1 + 0x54))(uVar2,puVar3,param_3);
          break;
        default:
          goto LAB_0c8cbb86;
        case 10:
          uVar2 = (**(code **)(iVar1 + 0x58))(uVar2,puVar3,param_3);
          break;
        case 0xb:
          uVar2 = (**(code **)(iVar1 + 0x5c))(uVar2,puVar3,param_3);
        }
        return uVar2;
      }
      FUN_0ca4ef40(3,0,0x2cccab88,0x2cc66bd0,0x2cdfeefc);
    }
  }
LAB_0c8cbb86:
  return 0;
}


