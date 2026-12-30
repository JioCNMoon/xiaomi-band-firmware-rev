// FUN_0c33fc78 @ 0xc33fc78  (thumb)

void FUN_0c33fc78(int param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bStack_19;
  
  bStack_19 = 0;
  FUN_0c130d20(6,0x2cb681ec,0x2cd07778,0x4ae);
  FUN_0c33f1bc(param_1);
  disturb_repeate(param_1);
  FUN_0c340d98(param_1,0xb5,0xfa);
  FUN_0c135d0c(1000);
  FUN_0c340d98(param_1,0xbb,0x84);
  FUN_0c135d0c(1000);
  FUN_0c340bac(param_1,0xbc,&bStack_19);
  FUN_0c340bac(param_1,0xbc,&bStack_19);
  iVar2 = FUN_0c340bd8(param_1,0xbd,1,0);
  uVar5 = (uint)bStack_19 | iVar2 << 8;
  uVar3 = FUN_0c340bd8(param_1,0x2a,3,0);
  iVar2 = *(int *)(param_1 + 0x450) - uVar5;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (uVar3 < 0x10) {
    uVar4 = *(int *)(uVar3 * 4 + 0x2cd076ac) << 10;
  }
  else {
    uVar4 = 0xc8000;
  }
  lVar1 = ((ulonglong)(uint)(iVar2 * 0x68a38) / (ulonglong)uVar4) * 100;
  *(longlong *)(param_1 + 0x448) = lVar1;
  FUN_0c12a83c(param_1 + 0x5e1,0x2cb68ab4,0x2cd07778,*(int *)(param_1 + 0x450),uVar5,uVar3,lVar1);
  FUN_0c342c00(param_1);
  FUN_0c130d20(6,0x2cb681ec,0x2cd07c48,0x720);
  FUN_0c340d98(param_1,0xb5,0);
  FUN_0c340d98(param_1,0xbb,0);
  FUN_0c340d98(param_1,0xc0,0);
  FUN_0c12a83c(param_1 + 0x5e1,0x2cb6853c,0x2cd07c34,0);
  FUN_0c342c00(param_1);
  FUN_0c340d98(param_1,0x1f,0);
  return;
}


