// FUN_0c7de7ac @ 0xc7de7ac  (thumb)

void FUN_0c7de7ac(int param_1)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  FUN_0ca4ef40(6,0,0x2cca3884,0x2cc946f0,0x2cde7398);
  FUN_0c7d8fb0();
  if ((param_1 == 0) || (iVar5 = *(int *)(param_1 + 0x44), iVar5 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc946f0,0x2cde7398);
    return;
  }
  if (*(int *)(iVar5 + 0xc) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(iVar5 + 0xc) = 0;
  }
  pbVar2 = *(byte **)(iVar5 + 0x10);
  *(undefined1 *)(iVar5 + 8) = 1;
  if (pbVar2 != (byte *)0x0) {
    uVar1 = (uint)*pbVar2;
    if (uVar1 != 0) {
      uVar4 = 0;
      do {
        while (*(code **)(pbVar2 + uVar4 * 0x20 + 0x20) == (code *)0x0) {
          uVar4 = uVar4 + 1;
          if (uVar1 <= (uVar4 & 0xff)) goto LAB_0c7de812;
        }
        (**(code **)(pbVar2 + uVar4 * 0x20 + 0x20))();
        pbVar2 = *(byte **)(iVar5 + 0x10);
        uVar4 = uVar4 + 1;
        uVar1 = (uint)*pbVar2;
      } while ((uVar4 & 0xff) < uVar1);
    }
LAB_0c7de812:
    func_0x0c596b38(pbVar2);
    *(undefined4 *)(iVar5 + 0x10) = 0;
  }
  if (*(int *)(iVar5 + 4) != 0) {
    iVar3 = *(int *)(*(int *)(iVar5 + 4) + 0xd80);
    if (iVar3 != 0) {
      func_0x0c596b38(iVar3);
      *(undefined4 *)(*(int *)(iVar5 + 4) + 0xd80) = 0;
      if (*(int *)(iVar5 + 4) == 0) goto LAB_0c7de83c;
    }
    func_0x0c596b38();
  }
LAB_0c7de83c:
  *(undefined4 *)(iVar5 + 4) = 0;
  FUN_0c792310(*(undefined4 *)(iVar5 + 0x1c));
  func_0x0c596b38(iVar5);
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}


