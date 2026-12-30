// FUN_0c77e540 @ 0xc77e540  (thumb)

void FUN_0c77e540(undefined4 param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  undefined1 auStack_28 [12];
  
  if ((iRam2013c488 == 0) || (param_3 == 0xf0)) {
    iVar1 = 10;
  }
  else {
    iVar1 = FUN_0c77ded0(param_1,4);
    if (iVar1 == 0) {
      FUN_0c764d44(param_1,auStack_28);
      iVar1 = FUN_0c77be00(auStack_28,4,0,0);
      FUN_0c72a0f0(0x2cc83cf4,iVar1);
      if (iVar1 == 0) {
        iVar1 = 0x11;
        goto LAB_0c77e558;
      }
      FUN_0c72a0f0(0x2cc83d28,*(undefined4 *)(iVar1 + 8));
      *(ushort *)(iVar1 + 0x16) = (ushort)(((uint)*(ushort *)(iVar1 + 0x16) << 0x11) >> 0x11);
      *(short *)(iVar1 + 0x10) = (short)param_1;
      *(undefined2 *)(iVar1 + 0x12) = param_2;
      *(undefined2 *)(iVar1 + 0xe) = 3;
      FUN_0c77c2d8(1,auStack_28,*(undefined4 *)(iVar1 + 8),0);
    }
    else {
      *(undefined2 *)(iVar1 + 0x12) = param_2;
    }
    uVar2 = *(byte *)(param_4 + 0xf) - 5;
    if ((uVar2 & 0xff) < 0xd) {
      pcVar3 = *(code **)(uVar2 * 4 + 0x2cda06c8);
    }
    else {
      uVar2 = *(byte *)(param_4 + 0xf) - 0x12;
      if ((0x1f < (uVar2 & 0xff)) || (uVar2 = uVar2 & 3, uVar2 == 3)) {
        iVar1 = 0;
        goto LAB_0c77e558;
      }
      pcVar3 = *(code **)((uVar2 + 0xd) * 4 + 0x2cda06c8);
    }
    if (pcVar3 == (code *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*pcVar3)(*(undefined4 *)(iVar1 + 8),iVar1 + 0x10,param_3,param_4);
      if (iVar1 == 0xc0) {
        return;
      }
    }
  }
LAB_0c77e558:
  FUN_0c76438c(param_4,param_3,iVar1);
  return;
}


