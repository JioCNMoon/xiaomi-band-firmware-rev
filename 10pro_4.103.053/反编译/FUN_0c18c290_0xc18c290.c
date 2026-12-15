// FUN_0c18c290 @ 0xc18c290  (thumb)

void FUN_0c18c290(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar3 = *(undefined4 *)(param_1 + 0x48);
  uVar8 = *(ushort *)(param_1 + 0x50) & 0x7fff;
  uVar4 = *(undefined4 *)(param_1 + 0x4c);
  if ((*(ushort *)(param_1 + 0x50) & 0x7fff) != 0) {
    uVar7 = 0;
    do {
      uVar6 = (uint)(*(int *)(param_1 + 0x50) << 2) >> 0x11;
      iVar1 = FUN_0c17635c(uVar7,0,uVar8 - 1,uVar3,uVar4);
      iVar2 = FUN_0c175b70(param_1 + 0x34);
      uVar6 = (uint)(uVar7 == uVar6 * (uVar7 / uVar6));
      while (iVar2 != 0) {
        if ((*(int *)(iVar2 + 0xc) <= iVar1) && (iVar1 <= *(int *)(iVar2 + 0x10))) {
          uVar5 = *(uint *)(iVar2 + 0x14);
          if (uVar5 == 0xff) {
            *(uint *)(iVar2 + 0x14) = uVar7;
            *(uint *)(iVar2 + 0x1c) = uVar6;
          }
          else {
            if (uVar5 != uVar7) {
              *(uint *)(iVar2 + 0x18) = uVar7;
            }
            if (uVar5 != uVar7) {
              *(uint *)(iVar2 + 0x20) = uVar6;
            }
          }
        }
        iVar2 = FUN_0c175b94(param_1 + 0x34);
      }
      uVar7 = uVar7 + 1;
    } while (uVar8 != uVar7);
  }
  return;
}


