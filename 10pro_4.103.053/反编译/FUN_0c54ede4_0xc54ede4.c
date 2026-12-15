// FUN_0c54ede4 @ 0xc54ede4  (thumb)

int FUN_0c54ede4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iStack_9c;
  undefined1 uStack_98;
  byte bStack_97;
  byte bStack_96;
  undefined4 uStack_94;
  undefined1 auStack_90 [120];
  
  func_0x0c596e18(&iStack_9c,0,0x84);
  if (0x60 < param_3) {
    return -0x16;
  }
  uStack_98 = 0x11;
  uStack_94 = param_1;
  func_0x0c595e30(auStack_90,param_2,param_3);
  iVar1 = FUN_0c54dcd0();
  if (iVar1 < 0) {
    return iVar1;
  }
  switch(uStack_98) {
  case 1:
  case 4:
    bStack_97 = 0xc;
    bStack_96 = 4;
    break;
  case 2:
  case 6:
    bStack_97 = 0x14;
    bStack_96 = 0x14;
    break;
  default:
    bStack_97 = 0x84;
    bStack_96 = bStack_97;
    break;
  case 5:
    bStack_97 = 8;
    bStack_96 = 4;
    break;
  case 7:
    bStack_97 = 0x14;
    bStack_96 = 4;
    break;
  case 8:
  case 10:
    bStack_97 = 9;
    bStack_96 = 4;
    break;
  case 9:
  case 0xb:
    bStack_97 = 8;
    bStack_96 = 0xc;
    break;
  case 0xc:
    bStack_97 = 8;
    bStack_96 = 0x28;
    break;
  case 0xd:
    bStack_97 = 0x28;
    bStack_96 = 4;
    break;
  case 0x11:
    bStack_97 = 0x6c;
    bStack_96 = 0x68;
  }
  iVar2 = FUN_0ca5cf98(iVar1,&iStack_9c,bStack_97,0);
  if (-1 < iVar2) {
    iVar3 = FUN_0ca5ce20(iVar1,&iStack_9c,0x84,0);
    iVar2 = iStack_9c;
    if ((int)(uint)bStack_96 <= iVar3) goto LAB_0c54ee66;
    if (-1 < iVar3) {
      FUN_0ca2661c(iVar1);
      return -0x16;
    }
  }
  piVar4 = (int *)FUN_0ca40254();
  iVar2 = -*piVar4;
LAB_0c54ee66:
  FUN_0ca2661c(iVar1);
  if (-1 < iVar2) {
    func_0x0c595e30(param_2,auStack_90,param_3);
  }
  return iVar2;
}


