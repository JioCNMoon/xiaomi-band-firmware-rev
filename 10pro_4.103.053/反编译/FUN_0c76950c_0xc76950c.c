// FUN_0c76950c @ 0xc76950c  (thumb)

void FUN_0c76950c(undefined4 param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  undefined1 auStack_4c [4];
  ushort uStack_48;
  undefined2 uStack_46;
  uint uStack_40;
  
  pbVar2 = (byte *)func_0x0c597408();
  iVar3 = func_0x0c5971f8(param_1);
  iVar3 = *(int *)(iVar3 + 0x18);
  pbVar6 = *(byte **)(iVar3 + 0x24);
  if ((pbVar6 != (byte *)0x0) && (*(int *)(pbVar6 + 8) != 0)) {
    bVar1 = *pbVar2;
    uVar10 = (uint)bVar1;
    if (*(char *)(iVar3 + 0xc) == '\0') {
      if (*pbVar6 != uVar10) {
        if (*(int *)(pbVar2 + 0x1c) == 0) {
          uVar4 = FUN_0c5f7db8(*(undefined4 *)(pbVar2 + 8));
          *(undefined4 *)(pbVar2 + 0x1c) = uVar4;
          func_0x0c597290(uVar4,8,5,0);
          iVar8 = *(int *)(*(int *)(pbVar2 + 0x1c) + 0x44);
          if (iVar8 == 0) {
            uVar7 = 0x100;
          }
          else {
            uVar7 = 0x3000 / iVar8 & 0xffff;
          }
          func_0x0c597708(*(int *)(pbVar2 + 0x1c),uVar7);
        }
        for (pbVar6 = (byte *)func_0x0c597308(iVar3 + 0x10); pbVar6 != (byte *)0x0;
            pbVar6 = (byte *)func_0x0c597628(iVar3 + 0x10,pbVar6)) {
          if ((pbVar6 != pbVar2) && (*(int *)(pbVar6 + 0x1c) != 0)) {
            FUN_0c5f7f48();
            pbVar6[0x1c] = 0;
            pbVar6[0x1d] = 0;
            pbVar6[0x1e] = 0;
            pbVar6[0x1f] = 0;
          }
        }
        *(byte *)(iVar3 + 0xe) = bVar1;
                    /* WARNING: Could not recover jumptable at 0x0c7695ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)(iVar3 + 8) + 0x14))(*(int *)(iVar3 + 8),uVar10);
        return;
      }
    }
    else {
      uVar7 = *(byte *)(*(int *)(pbVar6 + 8) + uVar10 * 0x188) - 1 & 0xff;
      if (uVar7 < 6) {
        uVar5 = *(undefined1 *)(uVar7 + 0x2cddc0c0);
        uVar9 = (ushort)*(byte *)(uVar7 + 0x2cddc0c8);
      }
      else {
        uVar9 = 3;
        uVar5 = 6;
      }
      (**(code **)(*(int *)(iVar3 + 8) + 0x2c))(*(int *)(iVar3 + 8),uVar5,0);
      (**(code **)(*(int *)(iVar3 + 8) + 0x18))(*(int *)(iVar3 + 8),uVar10);
      func_0x0c596e18(auStack_4c,0,0x2c);
      uStack_46 = 0x31;
      uStack_48 = uVar9;
      uStack_40 = uVar10;
      (*pcRam200eae94)(auStack_4c);
    }
  }
  return;
}


