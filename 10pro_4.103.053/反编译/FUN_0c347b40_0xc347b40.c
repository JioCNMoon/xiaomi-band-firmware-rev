// FUN_0c347b40 @ 0xc347b40  (thumb)

undefined4 FUN_0c347b40(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    uVar5 = 0;
    do {
      if (*(byte *)(param_1 + uVar5) == 0) {
        return 1;
      }
      if (param_2 < (uint)*(byte *)(param_1 + uVar5) + uVar5 + 1) {
        return 0;
      }
      iVar3 = 0;
      do {
        iVar2 = iVar3 * 8;
        iVar1 = iVar3 * 8;
        iVar3 = iVar3 + 1;
        if (*(byte *)(iVar2 + 0x2cd9f594) == ((byte *)(param_1 + uVar5))[1]) {
          uVar4 = *(undefined4 *)(iVar1 + 0x2cd9f598);
          break;
        }
        uVar4 = 0x2cbf9a9c;
      } while (iVar3 != 0x31);
      FUN_0ca4ef40(4,0,0x2cbf9aa4,uVar4,param_4);
      uVar5 = (uint)*(byte *)(param_1 + uVar5) + (uVar5 + 1 & 0xffff) & 0xffff;
    } while (uVar5 < param_2);
  }
  return 1;
}


