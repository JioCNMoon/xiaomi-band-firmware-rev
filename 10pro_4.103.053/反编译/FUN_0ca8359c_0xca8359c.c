// FUN_0ca8359c @ 0xca8359c  (thumb)

int FUN_0ca8359c(int *param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_60 [68];
  
  iVar2 = *param_1;
  if ((iVar2 == 0) || (iVar3 = param_1[2], iVar3 == 0)) {
LAB_0ca83654:
    iVar2 = -0x5100;
  }
  else {
    bVar1 = *(byte *)(iVar2 + 6);
    switch(*(undefined1 *)(iVar2 + 4)) {
    case 3:
      iVar2 = FUN_0ca84154(param_1[1],auStack_60);
      break;
    case 4:
      iVar2 = FUN_0ca8d260(param_1[1],auStack_60);
      break;
    case 5:
    case 6:
      iVar2 = FUN_0ca8ddc0(param_1[1],auStack_60);
      break;
    case 7:
    case 8:
      iVar2 = FUN_0ca8fefc(param_1[1],auStack_60);
      break;
    case 9:
      iVar2 = FUN_0ca89bc0(param_1[1],auStack_60);
      break;
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
      iVar2 = FUN_0ca8edc8(param_1[1],auStack_60,*(undefined1 *)(iVar2 + 5));
      break;
    default:
      goto LAB_0ca83654;
    }
    if ((((iVar2 == 0) && (iVar2 = FUN_0ca82f04(param_1), iVar2 == 0)) &&
        (iVar2 = FUN_0ca82f9c(param_1,iVar3 + (uint)bVar1,*(undefined1 *)(*param_1 + 6)), iVar2 == 0
        )) && (iVar2 = FUN_0ca82f9c(param_1,auStack_60,*(undefined1 *)(*param_1 + 5)), iVar2 == 0))
    {
      iVar2 = FUN_0ca83014(param_1,param_2);
    }
  }
  return iVar2;
}


