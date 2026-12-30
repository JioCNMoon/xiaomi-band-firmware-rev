// shuffle_ball @ 0xc2ee620  (FUN_0c3a2658)

void shuffle_ball(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  switch(*param_4) {
  case 0xeb:
    puVar6 = param_4;
    puVar2 = (undefined4 *)func_0x0c1390bc(0x268);
    puVar2[2] = param_3;
    uVar5 = param_4[0xf];
    uVar4 = param_4[0x10];
    *puVar2 = uVar5;
    puVar2[1] = uVar4;
    iVar3 = func_0x0c2fa3ec(puVar2,0x200c9e68,uVar5,uVar4,puVar6);
    param_4[3] = iVar3;
    param_4[4] = 0;
    if (iVar3 != 0) {
      return;
    }
    break;
  case 0xec:
    puVar2 = (undefined4 *)func_0x0c1390bc(0x268);
    puVar2[2] = param_3;
    uVar5 = param_4[0x10];
    *puVar2 = param_4[0xf];
    puVar2[1] = uVar5;
    iVar3 = func_0x0c2fa4c0(puVar2,param_4 + 0x11,0x200c9e68);
    param_4[3] = iVar3;
    param_4[4] = 0;
    if (iVar3 != 0) {
      return;
    }
    break;
  case 0xed:
    puVar2 = (undefined4 *)func_0x0c1390bc(0x268);
    puVar2[2] = param_3;
    uVar5 = param_4[0x10];
    *puVar2 = param_4[0xf];
    puVar2[1] = uVar5;
    iVar3 = func_0x0c2fa434(puVar2,param_4 + 0x11,param_4 + 0x13,0x200c9e68);
    param_4[3] = iVar3;
    param_4[4] = 0;
    if (iVar3 != 0) {
      return;
    }
    break;
  case 0xee:
    func_0x0c2fa518(param_4[0xf]);
    return;
  case 0xef:
    uVar1 = func_0x0c2fa540();
    *(undefined1 *)(param_4 + 3) = uVar1;
    return;
  default:
    return;
  }
  func_0x0c138ff8(puVar2);
  return;
}


