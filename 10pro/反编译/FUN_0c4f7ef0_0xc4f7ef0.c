// FUN_0c4f7ef0 @ 0xc4f7ef0  (thumb)

uint FUN_0c4f7ef0(uint *param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  switch(param_2) {
  case 0xd:
  case 0x3a:
  case 0x3e:
    uVar4 = FUN_0c4f5bf2(param_1,&UNK_0c5b7727,param_2);
    break;
  default:
    uVar4 = 0;
    break;
  case 0x14:
  case 0x15:
  case 0x18:
  case 0x1e:
    switch(param_2) {
    case 0x14:
      iVar3 = FUN_0c4f7e94(param_1,0x14);
      uVar4 = iVar3 + 1U & 0xffff;
      break;
    case 0x15:
      uVar4 = 2;
      break;
    default:
      uVar4 = 0;
      break;
    case 0x18:
      iVar3 = FUN_0c4f7e94(param_1,0x18);
      if (iVar3 == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = 5;
      }
      break;
    case 0x1e:
      iVar3 = FUN_0c4f7a20(param_1,0x24);
      uVar4 = iVar3 + 2U & 0xffff;
    }
    break;
  case 0x2e:
    iVar3 = FUN_0c4f7738(param_1,0x2e);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0c4f7af4(iVar3,0x2e,3);
      uVar2 = FUN_0c4f7af4(iVar3,0x2e,1);
      uVar1 = FUN_0c4f7af4(iVar3,0x2e,2);
      if ((uint)uVar1 < (uVar2 & 0xffff)) {
        uVar4 = 0;
      }
      else {
        uVar4 = (int)((uint)uVar1 - (uVar2 & 0xffff)) / (int)(uVar4 & 0xffff) + 1U & 0xffff;
      }
    }
    break;
  case 0x3b:
    uVar4 = FUN_0c4f5bf2(param_1,&UNK_0c5b7727,0x3b);
    uVar2 = FUN_0c4f5bf2(param_1,&UNK_0c5b7727,0xd);
    if (1 < uVar2) {
      uVar4 = (uVar4 + 1) - uVar2 & 0xffff;
    }
    break;
  case 0x3d:
    uVar4 = 5;
    break;
  case 0x40:
    uVar4 = *param_1 & 0xffff;
  }
  return uVar4;
}


