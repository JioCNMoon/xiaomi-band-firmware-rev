// FUN_0c3dc038 @ 0xc3dc038  (thumb)

undefined4 FUN_0c3dc038(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 *unaff_r4;
  undefined4 uVar4;
  uint *puVar5;
  int unaff_r7;
  
  iVar1 = (*param_4)(param_1,unaff_r7 + 0xf);
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c754d67,0x2c69dc67,0x2c758fda);
LAB_0c3dc050:
    uVar4 = 0;
  }
  else {
    iVar1 = unaff_r4[1];
    puVar5 = (uint *)unaff_r4[3];
    switch(*(undefined1 *)(unaff_r7 + 0xf)) {
    case 0:
      pcVar3 = *(code **)(iVar1 + 0x24);
      break;
    case 1:
      pcVar3 = *(code **)(iVar1 + 0x28);
      break;
    case 2:
      uVar2 = *puVar5 & 0x7fffffff;
      if (uVar2 == 0) {
        uVar2 = puVar5[0x17];
      }
      uVar4 = (**(code **)(iVar1 + 0x2c))(*unaff_r4,puVar5 + 3,*(undefined4 *)(unaff_r7 + 4),uVar2);
      return uVar4;
    case 3:
      pcVar3 = *(code **)(iVar1 + 0x30);
      break;
    case 4:
      pcVar3 = *(code **)(iVar1 + 0x40);
      break;
    case 5:
      pcVar3 = *(code **)(iVar1 + 0x44);
      break;
    case 6:
      pcVar3 = *(code **)(iVar1 + 0x4c);
      break;
    case 7:
      pcVar3 = *(code **)(iVar1 + 0x48);
      break;
    case 8:
      pcVar3 = *(code **)(iVar1 + 0x50);
      break;
    default:
      goto LAB_0c3dc050;
    }
    uVar4 = (*pcVar3)();
  }
  return uVar4;
}


