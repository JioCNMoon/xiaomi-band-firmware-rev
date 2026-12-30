// FUN_0c0dde58 @ 0xc0dde58  (thumb)

undefined4 FUN_0c0dde58(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if ((param_1 != 0) && (param_2 != 0xff)) {
    iVar3 = param_1 + param_2 * 0x10;
    uVar1 = *(uint *)(iVar3 + 4);
    uVar2 = uVar1 & 0xffff3fff;
    *(uint *)(iVar3 + 4) = uVar2;
    switch(param_3) {
    case 0:
      break;
    case 1:
      uVar2 = uVar1 & 0xffff07ff | 0x800;
      break;
    case 2:
      uVar2 = uVar1 & 0xffff07ff | 0x1000;
      break;
    case 3:
    case 4:
      uVar2 = uVar2 | 0x4000;
      break;
    default:
      goto LAB_0c0ddec0;
    }
    *(uint *)(param_1 + (short)param_2 * 0x10 + 4) = param_2 | uVar2 & 0xff00ff00 | 0x10000;
    FUN_0c0de140();
    return 0;
  }
  FUN_0c124180(0x2cb2374c,0xaa,0,param_4,param_4);
LAB_0c0ddec0:
  FUN_0c130d20(4,0x2cb23778,0x2ccbdd44);
  return 0xffffffff;
}


