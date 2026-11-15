//  @ 0xc071444  (thumb)

undefined4 FUN_0c071444(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if ((param_1 == 0) || (param_2 == 0xff)) {
    param_3 = 0;
    uVar4 = FUN_0c064b8a(0x2c5e5b30,0xaa,0,param_4,param_4);
  }
  uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4 + uVar2 * 0x10;
  uVar3 = *(uint *)(iVar1 + 4);
  *(uint *)(iVar1 + 4) = uVar3 & 0xffff3fff;
  switch(param_3) {
  case 0:
    goto code_r0x0c071480;
  case 1:
    uVar3 = uVar3 & 0xffff07ff | 0x800;
    break;
  case 2:
    uVar3 = uVar3 & 0xffff07ff | 0x1000;
    break;
  case 3:
  case 4:
    *(uint *)(iVar1 + 4) = uVar3 & 0xffff3fff | 0x4000;
    goto code_r0x0c071480;
  default:
    FUN_0c06b0e8(4,0x2c5e5d6f,0x2c5e6eb1);
    return 0xffffffff;
  }
  *(uint *)(iVar1 + 4) = uVar3;
code_r0x0c071480:
  *(uint *)(param_1 + (short)((ulonglong)uVar4 >> 0x20) * 0x10 + 4) =
       uVar2 | *(uint *)(iVar1 + 4) & 0xff00ff00 | 0x10000;
  func_0x0c4784e8();
  return 0;
}


