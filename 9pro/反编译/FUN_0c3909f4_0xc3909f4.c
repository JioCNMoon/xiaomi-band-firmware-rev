// FUN_0c3909f4 @ 0xc3909f4  (thumb)

void FUN_0c3909f4(int param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined1 auStack_3c [8];
  undefined2 *puStack_34;
  
  uVar5 = **(uint **)(param_2 + 4);
  if (uVar5 < (uint)((*(int *)(param_1 + 0x27c) - *(int *)(param_1 + 0x278) >> 2) * -0x49249249)) {
    for (iVar8 = 0; iVar8 < *(int *)(*(int *)(param_2 + 4) + 8); iVar8 = iVar8 + 1) {
      iVar7 = *(int *)(param_1 + 0x278) + uVar5 * 0x1c;
      puVar6 = *(undefined2 **)(iVar7 + 0x10);
      uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_2 + 4) + 4) + iVar8 * 4);
      if (puVar6 < *(undefined2 **)(iVar7 + 0x14)) {
        if (puVar6 != (undefined2 *)0x0) {
          *puVar6 = uVar1;
        }
        *(undefined2 **)(iVar7 + 0x10) = puVar6 + 1;
      }
      else {
        iVar9 = *(int *)(iVar7 + 0xc);
        iVar3 = ((int)puVar6 - iVar9 >> 1) + 1;
        uVar10 = CONCAT44(iVar3,*(undefined2 **)(iVar7 + 0x14));
        if (iVar3 < 0) {
          uVar10 = FUN_0c064b80();
        }
        uVar4 = (uint)((ulonglong)uVar10 >> 0x20);
        uVar2 = (int)uVar10 - iVar9;
        if (uVar2 < 0x7ffffffd) {
          if (uVar4 < uVar2) {
            uVar4 = uVar2;
          }
        }
        else {
          uVar4 = 0x7fffffff;
        }
        FUN_0c470f12(auStack_3c,uVar4);
        if (puStack_34 != (undefined2 *)0x0) {
          *puStack_34 = uVar1;
        }
        puStack_34 = puStack_34 + 1;
        FUN_0c187582(iVar7 + 0xc,auStack_3c);
        FUN_0c469118(auStack_3c);
      }
    }
  }
  return;
}


