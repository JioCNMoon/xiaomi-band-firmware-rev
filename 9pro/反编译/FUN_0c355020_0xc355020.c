// FUN_0c355020 @ 0xc355020  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c355020(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 4;
  uVar3 = 0;
  do {
    uVar2 = (uint)*(byte *)*param_2;
    iVar4 = uVar2 + uVar3 * 0x10;
    if (uVar2 - 0x30 < 10) {
      uVar3 = iVar4 - 0x30;
    }
    else if (uVar2 - 0x41 < 6) {
      uVar3 = iVar4 - 0x37;
    }
    else {
      if (5 < uVar2 - 0x61) {
        bVar1 = *(byte *)(param_1 + 0x18);
        if (bVar1 != 0) {
          FUN_0c064b8a(_FUN_0c355088,0x300,0,uVar2 - 0x61,param_4);
        }
        *(undefined4 *)(param_1 + 0x1c) = param_3;
        *(undefined1 *)(param_1 + 0x18) = 8;
        return (uint)bVar1;
      }
      uVar3 = iVar4 - 0x57;
    }
    FUN_0c469c48(param_2);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return uVar3;
}


