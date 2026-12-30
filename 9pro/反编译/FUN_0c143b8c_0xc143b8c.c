// FUN_0c143b8c @ 0xc143b8c  (thumb)

void FUN_0c143b8c(undefined4 param_1,byte *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  iVar1 = func_0x0c434888(param_2);
  FUN_0c06b828(0x22,param_1);
  pbVar4 = param_2;
LAB_0c143bb4:
  while( true ) {
    if (param_2 + iVar1 <= pbVar4) {
      FUN_0c06b828(0x22,param_1);
      return;
    }
    pbVar5 = pbVar4 + 1;
    uVar3 = (uint)*pbVar4;
    pbVar4 = pbVar5;
    if (uVar3 < 0xe) break;
    uVar2 = 0x2c771466;
    if (uVar3 == 0x22) goto LAB_0c143bee;
    if (uVar3 == 0x5c) {
      uVar2 = 0x2c771462;
      goto LAB_0c143bee;
    }
    if (uVar3 < 0x20) goto LAB_0c143c1c;
    if ((param_3 != 0) && (uVar3 - 0x41 < 0x1a)) {
      uVar3 = uVar3 | 0x20;
    }
    FUN_0c06b828(uVar3,param_1);
  }
  switch(uVar3) {
  case 8:
    uVar2 = 0x2c659664;
    break;
  case 9:
    uVar2 = 0x2c6577dc;
    break;
  case 10:
    uVar2 = 0x2c6577d6;
    break;
  default:
LAB_0c143c1c:
    FUN_0c1386ec(param_1,0x2c66179a);
    goto LAB_0c143bb4;
  case 0xc:
    uVar2 = 0x2c659667;
    break;
  case 0xd:
    uVar2 = 0x2c6577d9;
  }
LAB_0c143bee:
  FUN_0c06b98e(uVar2,param_1);
  goto LAB_0c143bb4;
}


