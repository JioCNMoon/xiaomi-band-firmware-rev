// FUN_0c0f7b0a @ 0xc0f7b0a  (thumb)

void FUN_0c0f7b0a(undefined4 param_1,int param_2,int param_3)

{
  sbyte sVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  
  do {
    if (param_2 == param_3) {
      return;
    }
    sVar1 = *(sbyte *)(param_2 + 7);
    iVar6 = *(int *)(param_2 + 0x10);
    iVar3 = FUN_0c0f79c2(param_2);
    for (iVar8 = 0; iVar8 != iVar3; iVar8 = iVar8 + 1) {
      iVar7 = *(int *)(param_2 + 0xc) + iVar8 * 0x10;
      bVar2 = *(byte *)(iVar7 + 8);
      uVar5 = bVar2 & 0x40;
      if ((bVar2 & 0x40) != 0) {
        uVar5 = *(uint *)(*(int *)(param_2 + 0xc) + iVar8 * 0x10);
      }
      iVar4 = FUN_0c0f729e(param_1,uVar5);
      if (iVar4 != 0) {
        *(undefined1 *)(iVar7 + 8) = 0x10;
      }
    }
    for (puVar9 = *(uint **)(param_2 + 0x10); puVar9 < (uint *)(iVar6 + (0x18 << sVar1));
        puVar9 = puVar9 + 6) {
      uVar5 = (byte)puVar9[2] & 0x40;
      if (((byte)puVar9[2] & 0x40) != 0) {
        uVar5 = *puVar9;
      }
      iVar3 = FUN_0c0f729e(param_1,uVar5);
      if (iVar3 == 0) {
        if ((puVar9[2] & 0xf) == 0) goto LAB_0c0f7b94;
      }
      else {
        *(undefined1 *)(puVar9 + 2) = 0x10;
LAB_0c0f7b94:
        FUN_0c0f71d4(puVar9);
      }
    }
    param_2 = *(int *)(param_2 + 0x1c);
  } while( true );
}


