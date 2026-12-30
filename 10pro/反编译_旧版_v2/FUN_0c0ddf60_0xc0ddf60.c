// FUN_0c0ddf60 @ 0xc0ddf60  (FUN_0c3a2658)

uint FUN_0c0ddf60(int param_1,int param_2,undefined1 *param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined1 *unaff_r4;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  
  if (((param_1 != 0) && (param_2 != 0xff)) && (unaff_r4 = param_3, param_3 != (undefined1 *)0x0)) {
    uVar1 = func_0x0c0de180(*(undefined4 *)(param_1 + param_2 * 0x10 + 4));
    *param_3 = uVar1;
    return 0;
  }
  uVar5 = 0;
  uVar10 = func_0x0c124180(0x2cb2374c,0x163,0,param_4,param_4);
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  if (((int)uVar10 != 0) && (param_4 = iVar2, iVar2 != 0xff)) {
    func_0x0c0de16c(*(undefined4 *)((int)uVar10 + iVar2 * 0x10 + 4),uVar5);
    return 0;
  }
  iVar6 = 0;
  uVar10 = func_0x0c124180(0x2cb2374c,0x143);
  uVar3 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  if ((iVar2 == 0) || (uVar3 == 0xff)) {
    func_0x0c124180(0x2cb2374c,0xeb,0);
  }
  else {
    if (iVar6 == 1) {
      return 0;
    }
    if (iVar6 == 2) {
      iVar6 = iVar2 + uVar3 * 0x10;
      *(undefined1 *)(iVar6 + 0xd) = 1;
      iVar8 = uVar3 * 0x10;
      uVar7 = *(uint *)(iVar6 + 4) & 0xfffff8ff;
      *(uint *)(iVar6 + 4) = uVar7;
      switch(param_4) {
      case 0:
        uVar4 = 0;
        *(undefined1 *)(iVar8 + iVar2 + 0xd) = 0;
        uVar7 = *(uint *)(iVar6 + 4);
        uVar9 = uVar4;
        break;
      default:
        uVar4 = (uint)*(byte *)(iVar2 + iVar8 + 0xd);
        uVar9 = 0xffffffea;
        break;
      case 5:
        uVar4 = (uint)*(byte *)(iVar2 + iVar8 + 0xd);
        uVar7 = uVar7 | 0x300;
        uVar9 = 0;
        break;
      case 6:
        uVar4 = (uint)*(byte *)(iVar2 + iVar8 + 0xd);
        uVar7 = uVar7 | 0x100;
        uVar9 = 0;
        break;
      case 9:
        uVar4 = (uint)*(byte *)(iVar2 + iVar8 + 0xd);
        uVar7 = uVar7 | 0x200;
        uVar9 = 0;
        break;
      case 10:
        uVar4 = (uint)*(byte *)(iVar2 + iVar8 + 0xd);
        uVar9 = 0;
        break;
      case 0xe:
        uVar4 = (uint)*(byte *)(iVar2 + iVar8 + 0xd);
        uVar7 = uVar7 | 0x400;
        uVar9 = 0;
      }
      uVar7 = uVar7 & 0xff00ff00 | uVar3 | 0x10000;
      *(uint *)(iVar2 + (short)((ulonglong)uVar10 >> 0x20) * 0x10 + 4) = uVar7;
      func_0x0c1603b6(uVar3,uVar4,uVar7,&UNK_0c19de09,unaff_r4);
      return uVar9;
    }
    if (iVar6 != 0xf) {
      return 0;
    }
  }
  func_0x0c0de140(param_4);
  return 0;
}


