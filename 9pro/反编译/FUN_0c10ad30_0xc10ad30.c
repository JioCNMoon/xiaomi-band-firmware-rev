// FUN_0c10ad30 @ 0xc10ad30  (thumb)

uint FUN_0c10ad30(uint param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  
  uVar1 = FUN_0c0640fe(param_2);
  switch(uVar1) {
  case 0x61:
    param_1 = (param_1 & 0xffffffdf) - 0x41;
    goto code_r0x0c10ad68;
  default:
    return (uint)(param_2 == param_1);
  case 99:
    if ((int)param_1 < 0x20) {
      uVar2 = 1;
    }
    else {
      uVar2 = (uint)(param_1 == 0x7f);
    }
    break;
  case 100:
    bVar4 = 8 < param_1 - 0x30;
    bVar3 = param_1 - 0x30 == 9;
    goto code_r0x0c10ad8c;
  case 0x67:
    bVar4 = 0x5c < param_1 - 0x21;
    bVar3 = param_1 - 0x21 == 0x5d;
    goto code_r0x0c10ad8c;
  case 0x6c:
    param_1 = param_1 - 0x61;
    goto code_r0x0c10ad68;
  case 0x70:
    if (0x5d < param_1 - 0x21) {
      uVar2 = 0;
      break;
    }
    param_1 = FUN_0c06401e(param_1);
    goto code_r0x0c10adb4;
  case 0x73:
    uVar2 = SeApi_WiredEnable_lower_layer(param_1);
    break;
  case 0x75:
    param_1 = param_1 - 0x41;
code_r0x0c10ad68:
    bVar4 = 0x18 < param_1;
    bVar3 = param_1 == 0x19;
code_r0x0c10ad8c:
    uVar2 = (uint)(!bVar4 || bVar3);
    break;
  case 0x77:
    uVar2 = FUN_0c06401e(param_1);
    break;
  case 0x78:
    uVar2 = SeApi_Stack_Init_upper_layer(param_1);
    break;
  case 0x7a:
code_r0x0c10adb4:
    uVar2 = (uint)(param_1 == 0);
  }
  if (0x19 < param_2 - 0x61) {
    uVar2 = (uint)(uVar2 == 0);
  }
  return uVar2;
}


