// FUN_0ca3b010 @ 0xca3b010  (thumb)

undefined4
FUN_0ca3b010(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  iVar1 = FUN_0ca31cf0();
  if ((iVar1 == 0) || (param_2 == (undefined4 *)0x0)) {
    uVar5 = 0xffffffff;
  }
  else {
    *param_2 = 0;
    param_2[1] = *(undefined4 *)(iVar1 + 0x30);
    uVar4 = *(uint *)(iVar1 + 0x34) & 0xffff0fff;
    param_2[2] = uVar4;
    iVar3 = *(int *)(iVar1 + 0x78);
    if (iVar3 == 3) {
      param_2[2] = uVar4 | 0x4000;
    }
    else if (iVar3 == 2) {
      param_2[2] = uVar4 | 0xa000;
    }
    else {
      if (iVar3 == 1) {
        uVar4 = uVar4 | 0x8000;
      }
      if (iVar3 == 1) {
        param_2[2] = uVar4;
      }
    }
    uVar2 = FUN_0ca35138(iVar1);
    uVar5 = 0;
    param_2[3] = uVar2;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = *(undefined4 *)(iVar1 + 0x70);
    uVar6 = FUN_0ca350f0(iVar1);
    *(undefined8 *)(param_2 + 8) = uVar6;
    uVar4 = *(uint *)(*(int *)(iVar1 + 8) + 200);
    iVar3 = (uint)uVar6 + uVar4;
    param_2[10] = uVar4;
    uVar2 = FUN_0ca9dcb8(iVar3 + -1,
                         ((int)((ulonglong)uVar6 >> 0x20) + (uint)CARRY4((uint)uVar6,uVar4)) -
                         (uint)(iVar3 == 0),uVar4,0,param_4);
    param_2[0xb] = uVar2;
    uVar2 = *(undefined4 *)(iVar1 + 0x5c);
    param_2[0xc] = *(undefined4 *)(iVar1 + 0x58);
    param_2[0xd] = uVar2;
    uVar2 = *(undefined4 *)(iVar1 + 0x6c);
    param_2[0x10] = *(undefined4 *)(iVar1 + 0x68);
    param_2[0x11] = uVar2;
    uVar2 = *(undefined4 *)(iVar1 + 100);
    param_2[0xe] = *(undefined4 *)(iVar1 + 0x60);
    param_2[0xf] = uVar2;
  }
  return uVar5;
}


