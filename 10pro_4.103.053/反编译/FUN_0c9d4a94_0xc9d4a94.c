// FUN_0c9d4a94 @ 0xc9d4a94  (thumb)

void FUN_0c9d4a94(undefined4 param_1,ushort param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = (uint)param_2;
  uStack_8 = param_3;
  func_0x0cbbb198(0xf,(int)&uStack_c + 2,param_3,0,param_1);
  func_0x0cbbadf0(0x42,0x2ce16cea,0x2ce22df4,uStack_c._2_2_);
  uVar1 = uStack_c >> 0x10;
  uVar5 = uVar1 & 0xf;
  uVar2 = (uVar1 << 0x17) >> 0x1c;
  if ((uStack_c & 0x100000) == 0) {
    uVar5 = -uVar5;
  }
  uVar4 = (uVar1 << 0x12) >> 0x1c;
  if ((uStack_c & 0x2000000) == 0) {
    uVar2 = -uVar2;
  }
  if (-1 < (int)(uVar1 << 0x11)) {
    uVar4 = -uVar4;
  }
  iVar6 = uVar5 + uVar2 + uVar4;
  fVar7 = (float)(longlong)iVar6 / 3.0;
  if (iVar6 < 0) {
    fVar7 = fVar7 - 0.5;
  }
  else {
    fVar7 = fVar7 + 0.5;
  }
  iVar6 = (int)fVar7;
  if (iVar6 < 0) {
    if (iVar6 == -1) {
      uVar3 = 0xd;
    }
    else if (iVar6 == -2) {
      uVar3 = 0x11;
    }
    else {
      uVar3 = 0x14;
    }
    FUN_0c9d43ac(uVar3);
  }
  else {
    switch(iVar6) {
    case 0:
      goto FUN_0c9d4b14;
    case 1:
      uVar3 = 0x1de;
      break;
    case 2:
      uVar3 = 0x1c7;
      break;
    case 3:
      uVar3 = 0x1a3;
      break;
    default:
      uVar3 = 0x193;
    }
    FUN_0c9d70d4(uVar3);
  }
FUN_0c9d4b14:
  return;
}


