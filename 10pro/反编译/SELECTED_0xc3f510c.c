// SELECTED @ 0xc3f510c  (thumb)

undefined4 SELECTED(char *param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((param_1 == (char *)0x0) || (param_2 == (byte *)0x0)) {
    FUN_0c5ed170(1,0x2cb84814,0x2cd18a38);
    uVar2 = 0xffffffff;
  }
  else {
    uVar3 = (uint)*param_2;
    if (uVar3 < 10) {
      uVar2 = *(undefined4 *)(uVar3 * 4 + 0x2cd188a4);
    }
    else {
      uVar2 = 0x2cb850e8;
    }
    FUN_0c5ed170(3,0x2cb850f4,0x2cd18a38,uVar3,uVar2);
    bVar1 = *param_2;
    switch(bVar1) {
    case 0:
      FUN_0c3f466c(param_1,param_2 + 8);
      break;
    case 1:
      USER_3(param_1,param_2[8]);
      break;
    case 2:
      uVar3 = (uint)*(ushort *)(param_2 + 10);
      FUN_0c5ed170(3,0x2cb85114,0x2cd189c0,param_2[8],uVar3);
      uVar4 = (uint)param_2[8];
      if ((uVar4 < 2) && (*(int *)(param_1 + uVar4 * 4 + 0x24) != 0)) {
        FUN_0c3f6734(*(int *)(param_1 + uVar4 * 4 + 0x24),*(undefined4 *)(param_2 + 0xc),
                     *(undefined2 *)(param_2 + 10));
      }
      else {
        FUN_0c5ed170(1,0x2cb85134,0x2cd189c0,uVar4,uVar3);
      }
      break;
    case 3:
      USER_4(param_1,param_2 + 8);
      break;
    case 4:
      FUN_0c5ed170(3,0x2cb84c0c,0x2cd18970,bVar1,uVar2);
      if (*param_1 == '\0') {
        FUN_0c5ed170(1,0x2cb84d4c,0x2cd18970,0,uVar2);
      }
      else {
        if (*(int *)(param_1 + 0x2c) != 0) {
          FUN_0c3f6484(*(int *)(param_1 + 0x2c),0xb,0);
        }
        if (*(int *)(param_1 + 0x30) != 0) {
          FUN_0c3f6484(*(int *)(param_1 + 0x30),0xb,0);
        }
      }
      break;
    case 5:
      KakaoTalk(param_1,param_2 + 8);
      break;
    case 6:
      FUN_0c3f449c(param_1,param_2 + 8);
      break;
    case 7:
      bVar1 = param_2[8];
      if (bVar1 != 0) {
        bVar1 = 1;
      }
      FUN_0c3f40f4(param_1,bVar1);
      break;
    case 8:
      FUN_0c5ed170(3,0x2cb84c0c,0x2cd18914,bVar1,uVar2);
      LAYOUT_1(*(undefined4 *)(param_1 + 0x1c),7);
      LAYOUT_1(*(undefined4 *)(param_1 + 0x1c),2);
      LAYOUT_1(*(undefined4 *)(param_1 + 0x1c),3);
      LAYOUT_1(*(undefined4 *)(param_1 + 0x1c),4);
      LAYOUT_1(*(undefined4 *)(param_1 + 0x1c),5);
      LAYOUT_1(*(undefined4 *)(param_1 + 0x1c),9);
      LAYOUT_1(*(undefined4 *)(param_1 + 0x1c),10);
      LAYOUT_1(*(undefined4 *)(param_1 + 0x1c),0xb);
      FUN_0c3f4348(param_1);
      break;
    case 9:
      break;
    default:
      FUN_0c5ed170(1,0x2cb85164,0x2cd18a38,bVar1,uVar2);
    }
    uVar2 = 0;
  }
  return uVar2;
}


