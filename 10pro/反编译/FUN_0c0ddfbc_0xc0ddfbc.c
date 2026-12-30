// FUN_0c0ddfbc @ 0xc0ddfbc  (thumb)

uint FUN_0c0ddfbc(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if ((param_1 == 0) || (param_2 == 0xff)) {
    FUN_0c124180(0x2cb2374c,0xeb,0);
  }
  else {
    if (param_3 == 1) {
      return 0;
    }
    if (param_3 == 2) {
      iVar2 = param_1 + param_2 * 0x10;
      *(undefined1 *)(iVar2 + 0xd) = 1;
      iVar4 = param_2 * 0x10;
      uVar3 = *(uint *)(iVar2 + 4) & 0xfffff8ff;
      *(uint *)(iVar2 + 4) = uVar3;
      switch(param_4) {
      case 0:
        uVar1 = 0;
        *(undefined1 *)(iVar4 + param_1 + 0xd) = 0;
        uVar3 = *(uint *)(iVar2 + 4);
        uVar5 = uVar1;
        break;
      default:
        uVar1 = (uint)*(byte *)(param_1 + iVar4 + 0xd);
        uVar5 = 0xffffffea;
        break;
      case 5:
        uVar1 = (uint)*(byte *)(param_1 + iVar4 + 0xd);
        uVar3 = uVar3 | 0x300;
        uVar5 = 0;
        break;
      case 6:
        uVar1 = (uint)*(byte *)(param_1 + iVar4 + 0xd);
        uVar3 = uVar3 | 0x100;
        uVar5 = 0;
        break;
      case 9:
        uVar1 = (uint)*(byte *)(param_1 + iVar4 + 0xd);
        uVar3 = uVar3 | 0x200;
        uVar5 = 0;
        break;
      case 10:
        uVar1 = (uint)*(byte *)(param_1 + iVar4 + 0xd);
        uVar5 = 0;
        break;
      case 0xe:
        uVar1 = (uint)*(byte *)(param_1 + iVar4 + 0xd);
        uVar3 = uVar3 | 0x400;
        uVar5 = 0;
      }
      uVar3 = uVar3 & 0xff00ff00 | param_2 | 0x10000;
      *(uint *)(param_1 + (short)param_2 * 0x10 + 4) = uVar3;
      FUN_0c1603b6(param_2,uVar1,uVar3,&UNK_0c19de09);
      return uVar5;
    }
    if (param_3 != 0xf) {
      return 0;
    }
  }
  FUN_0c0de140(param_4);
  return 0;
}


