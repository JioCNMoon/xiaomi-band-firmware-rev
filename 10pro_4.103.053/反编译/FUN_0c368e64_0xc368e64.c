// FUN_0c368e64 @ 0xc368e64  (thumb)

undefined4 FUN_0c368e64(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  
  uStack_2c = 0;
  puStack_28 = (undefined4 *)0x0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = uStack_1c & 0xffff0000;
  FUN_0c347c04(param_2,&uStack_2c);
  puVar6 = &uStack_2c;
  FUN_0ca4ef40(6,0,0x2cc020c0,puVar6,*(undefined1 *)(param_2 + 8),(int)*(char *)(param_2 + 7),
               *(undefined1 *)(param_2 + 9));
  uVar3 = (uint)*(byte *)(param_2 + 10);
  param_2 = param_2 + 0x10;
  if (param_2 == 0) {
    return 0;
  }
  if (uVar3 != 0) {
    uVar7 = 0;
    puStack_28 = puVar6;
    do {
      if (*(byte *)(param_2 + uVar7) == 0) {
        return 1;
      }
      if (uVar3 < (uint)*(byte *)(param_2 + uVar7) + uVar7 + 1) {
        return 0;
      }
      iVar4 = 0;
      do {
        iVar2 = iVar4 * 8;
        iVar1 = iVar4 * 8;
        iVar4 = iVar4 + 1;
        if (*(byte *)(iVar2 + 0x2cd9f594) == ((byte *)(param_2 + uVar7))[1]) {
          uVar5 = *(undefined4 *)(iVar1 + 0x2cd9f598);
          break;
        }
        uVar5 = 0x2cbf9a9c;
      } while (iVar4 != 0x31);
      FUN_0ca4ef40(4,0,0x2cbf9aa4,uVar5);
      uVar7 = (uint)*(byte *)(param_2 + uVar7) + (uVar7 + 1 & 0xffff) & 0xffff;
    } while (uVar7 < uVar3);
  }
  return 1;
}


