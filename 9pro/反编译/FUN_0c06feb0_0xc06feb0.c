// FUN_0c06feb0 @ 0xc06feb0  (thumb)

undefined4 FUN_0c06feb0(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    param_3 = param_1;
    uVar5 = FUN_0c064b8a(0x2c5e5b30,0xeb,0,param_4,param_4);
  }
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  if (param_3 == 1) {
    return 0;
  }
  if (param_3 != 2) {
    if (param_3 != 0xf) {
      return 0;
    }
    FUN_0c4784e8(param_4);
    return 0;
  }
  iVar1 = (int)uVar5 + iVar4 * 0x10;
  iVar4 = iVar4 * 0x10;
  *(undefined1 *)(iVar1 + 0xd) = 1;
  uVar2 = *(uint *)(iVar1 + 4) & 0xfffff8ff;
  *(uint *)(iVar1 + 4) = uVar2;
  switch(param_4) {
  case 0:
    uVar3 = 0;
    *(undefined1 *)(param_1 + iVar4 + 0xd) = 0;
    goto LAB_0c06ff02;
  default:
    uVar3 = 0xffffffea;
    goto LAB_0c06ff02;
  case 5:
    uVar2 = uVar2 | 0x700;
    break;
  case 6:
    uVar2 = uVar2 | 0x500;
    break;
  case 9:
    uVar2 = uVar2 | 0x600;
    break;
  case 10:
    uVar2 = uVar2 | 0x400;
    break;
  case 0xe:
    goto code_r0x0c06ff00;
  }
  *(uint *)(iVar1 + 4) = uVar2;
code_r0x0c06ff00:
  uVar3 = 0;
LAB_0c06ff02:
  uVar2 = *(uint *)(iVar1 + 4) & 0xff00ff00 | param_2 | 0x10000;
  *(uint *)(param_1 + (short)param_2 * 0x10 + 4) = uVar2;
  FUN_0c498ab6(param_2,*(undefined1 *)(param_1 + iVar4 + 0xd),uVar2,&UNK_0c0ebe7d);
  return uVar3;
}


