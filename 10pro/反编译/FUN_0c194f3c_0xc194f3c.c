// FUN_0c194f3c @ 0xc194f3c  (thumb)

int FUN_0c194f3c(int *param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_60 [68];
  
  iVar2 = *param_1;
  if ((iVar2 == 0) || (iVar3 = param_1[2], iVar3 == 0)) {
LAB_0c194ff4:
    iVar2 = -0x5100;
  }
  else {
    bVar1 = *(byte *)(iVar2 + 6);
    switch(*(undefined1 *)(iVar2 + 4)) {
    case 3:
      iVar2 = FUN_0c195adc(param_1[1],auStack_60);
      break;
    case 4:
      iVar2 = FUN_0c19eb90(param_1[1],auStack_60);
      break;
    case 5:
    case 6:
      iVar2 = F2x(param_1[1],auStack_60);
      break;
    case 7:
    case 8:
      iVar2 = FUN_0c1a1650(param_1[1],auStack_60);
      break;
    case 9:
      iVar2 = FUN_0c19b52c(param_1[1],auStack_60);
      break;
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
      iVar2 = FUN_0c1a0528(param_1[1],auStack_60,*(undefined1 *)(iVar2 + 5));
      break;
    default:
      goto LAB_0c194ff4;
    }
    if ((((iVar2 == 0) && (iVar2 = FUN_0c1949dc(param_1), iVar2 == 0)) &&
        (iVar2 = FUN_0c194a78(param_1,iVar3 + (uint)bVar1,*(undefined1 *)(*param_1 + 6)), iVar2 == 0
        )) && (iVar2 = FUN_0c194a78(param_1,auStack_60,*(undefined1 *)(*param_1 + 5)), iVar2 == 0))
    {
      iVar2 = FUN_0c194ad8(param_1,param_2);
    }
  }
  return iVar2;
}


