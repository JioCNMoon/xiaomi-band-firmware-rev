// FUN_0c1bd928 @ 0xc1bd928  (thumb)

bool FUN_0c1bd928(uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  bVar7 = *(char *)(param_2 + 1) == '^';
  if (bVar7) {
    param_2 = param_2 + 1;
  }
  bVar1 = !bVar7;
  do {
    while( true ) {
      uVar6 = param_2;
      param_2 = uVar6 + 1;
      if (param_3 <= param_2) {
        return bVar7;
      }
      uVar4 = (uint)*(byte *)(uVar6 + 1);
      uVar5 = (uint)*(byte *)(uVar6 + 2);
      if (uVar4 == 0x25) break;
      if ((uVar5 == 0x2d) && (uVar5 = uVar6 + 3, uVar5 < param_3)) {
        param_2 = uVar5;
        if (((int)uVar4 <= (int)param_1) && ((int)param_1 <= (int)(uint)*(byte *)(uVar6 + 3))) {
          return bVar1;
        }
      }
      else {
joined_r0x0c1bd954:
        if (param_1 == uVar4) {
          return bVar1;
        }
      }
    }
    uVar2 = FUN_0ca3e1b4(uVar5);
    param_2 = uVar6 + 2;
    switch(uVar2) {
    case 0x61:
      uVar6 = FUN_0ca3e0ac(param_1);
      break;
    default:
      uVar4 = uVar5;
      goto joined_r0x0c1bd954;
    case 99:
      uVar6 = FUN_0ca3e0cc(param_1);
      break;
    case 100:
      uVar6 = (uint)(param_1 - 0x30 < 10);
      break;
    case 0x67:
      uVar6 = FUN_0ca3e0e8(param_1);
      break;
    case 0x6c:
      uVar6 = FUN_0ca3e100(param_1);
      break;
    case 0x70:
      uVar6 = FUN_0ca3e130(param_1);
      break;
    case 0x73:
      uVar6 = FUN_0ca3e14c(param_1);
      break;
    case 0x75:
      uVar6 = FUN_0ca3e170(param_1);
      break;
    case 0x77:
      uVar6 = FUN_0ca3e08c(param_1);
      break;
    case 0x78:
      uVar6 = FUN_0ca3e188(param_1);
      iVar3 = FUN_0ca3e100(uVar5);
      goto joined_r0x0c1bd9ca;
    case 0x7a:
      uVar6 = (uint)(param_1 == 0);
    }
    iVar3 = FUN_0ca3e100(uVar5);
joined_r0x0c1bd9ca:
    if (iVar3 == 0) {
      if (uVar6 == 0) {
        return bVar1;
      }
    }
    else if (uVar6 != 0) {
      return bVar1;
    }
  } while( true );
}


