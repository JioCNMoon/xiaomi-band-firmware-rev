// FUN_0c37f820 @ 0xc37f820  (thumb)

void FUN_0c37f820(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined1 auStack_218 [256];
  undefined1 auStack_118 [260];
  
  func_0x0c4c8980(auStack_218,0,0x100);
  func_0x0c4c8980(auStack_118,0);
  FUN_0c12a8bc(auStack_218,0x100,0x2cb5c644,param_1,param_2);
  FUN_0c12a8bc(auStack_118,0x100,0x2cb5c644,param_1,param_2 + 1);
  uVar1 = *(uint *)(param_3 + 0x1c);
  if (uVar1 < 0x18) {
    switch(uVar1) {
    case 3:
      FUN_0c38c7fc(auStack_218,param_3);
      uVar1 = *(uint *)(param_3 + 0x1c);
      break;
    case 7:
      FUN_0c38a2f8(auStack_218,param_3);
      uVar1 = *(uint *)(param_3 + 0x1c);
      break;
    case 8:
      FUN_0c383fc0(auStack_218,param_3);
      uVar1 = *(uint *)(param_3 + 0x1c);
      break;
    case 0xb:
      FUN_0c383a38(auStack_218,param_3);
      uVar1 = *(uint *)(param_3 + 0x1c);
      break;
    case 0xd:
      FUN_0c38b8f0(auStack_218,param_3);
      uVar1 = *(uint *)(param_3 + 0x1c);
      break;
    case 0xe:
      FUN_0c38ae90(auStack_218,param_3);
      uVar1 = *(uint *)(param_3 + 0x1c);
      break;
    case 0x10:
      FUN_0c385f58(auStack_218,param_3);
      uVar1 = *(uint *)(param_3 + 0x1c);
      break;
    case 0x15:
      FUN_0c38e198(auStack_218,param_3);
      uVar1 = *(uint *)(param_3 + 0x1c);
      break;
    case 0x16:
      goto LAB_0c37f942;
    case 0x17:
      FUN_0c387728(auStack_218,param_3);
      uVar1 = *(uint *)(param_3 + 0x1c);
    }
  }
  else {
    if (uVar1 != 0xd0) {
      if (uVar1 == 0x32b) {
        FUN_0c385128(auStack_218,param_3);
        uVar1 = *(uint *)(param_3 + 0x1c);
      }
      goto LAB_0c37f8a8;
    }
LAB_0c37f942:
    FUN_0c3897f4(auStack_218,param_3);
    uVar1 = *(uint *)(param_3 + 0x1c);
  }
LAB_0c37f8a8:
  FUN_0c130d20(3,0x2cb74924,0x2cb71b50,0x2cb7480c,0x2cb7493c,uVar1,*(undefined1 *)(param_3 + 0x40));
  FUN_0c37f71c(auStack_218,auStack_118,*(undefined1 *)(param_3 + 0x40));
  return;
}


