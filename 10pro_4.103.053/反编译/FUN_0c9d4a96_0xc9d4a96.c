// FUN_0c9d4a96 @ 0xc9d4a96  (thumb)

void FUN_0c9d4a96(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  ushort uStack_a;
  undefined4 uStack_8;
  
  uStack_a = (ushort)param_4;
  uStack_8 = param_3;
  func_0x0cbbb198(0xf,&uStack_a,param_3,param_4,param_1);
  func_0x0cbbadf0(0x42,0x2ce16cea,0x2ce22df4,uStack_a);
  uVar4 = (uint)uStack_a;
  uVar5 = uVar4 & 0xf;
  uVar1 = (uVar4 << 0x17) >> 0x1c;
  if ((uStack_a & 0x10) == 0) {
    uVar5 = -uVar5;
  }
  uVar3 = (uVar4 << 0x12) >> 0x1c;
  if ((uStack_a & 0x200) == 0) {
    uVar1 = -uVar1;
  }
  if (-1 < (int)(uVar4 << 0x11)) {
    uVar3 = -uVar3;
  }
  iVar6 = uVar5 + uVar1 + uVar3;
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
      uVar2 = 0xd;
    }
    else if (iVar6 == -2) {
      uVar2 = 0x11;
    }
    else {
      uVar2 = 0x14;
    }
    FUN_0c9d43ac(uVar2);
  }
  else {
    switch(iVar6) {
    case 0:
      goto FUN_0c9d4b14;
    case 1:
      uVar2 = 0x1de;
      break;
    case 2:
      uVar2 = 0x1c7;
      break;
    case 3:
      uVar2 = 0x1a3;
      break;
    default:
      uVar2 = 0x193;
    }
    FUN_0c9d70d4(uVar2);
  }
FUN_0c9d4b14:
  return;
}


