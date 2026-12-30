// FUN_0c0622f8 @ 0xc0622f8  (thumb)

undefined4 FUN_0c0622f8(int param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  iVar2 = param_1 + -0x54;
  if (param_1 != 0) goto LAB_0c06230e;
  uVar1 = 0x39d;
  while( true ) {
    param_3 = (uint *)0x0;
    uVar4 = FUN_0c064b8a(0x2c5e23a8,uVar1);
LAB_0c06230e:
    if ((int)uVar4 != 0x54) break;
    uVar1 = 0x39e;
  }
  switch((int)((ulonglong)uVar4 >> 0x20)) {
  case 0x901:
    *(short *)(*(int *)(iVar2 + 0x1c) + 2) = (short)param_3;
    break;
  case 0x902:
    uVar3 = (uint)*(ushort *)(*(int *)(iVar2 + 0x1c) + 2);
    goto code_r0x0c062340;
  case 0x903:
    *(uint *)(*(int *)(iVar2 + 0x1c) + 4) = *param_3;
    break;
  case 0x904:
    uVar3 = *(uint *)(*(int *)(iVar2 + 0x1c) + 4);
code_r0x0c062340:
    *param_3 = uVar3;
    break;
  case 0x905:
    *param_3 = 0;
    return 0;
  case 0x906:
    break;
  default:
    return 0xffffffe7;
  }
  return 0;
}


