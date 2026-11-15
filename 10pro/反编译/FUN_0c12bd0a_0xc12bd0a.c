// FUN_0c12bd0a @ 0xc12bd0a  (FUN_0c3a2658)

void FUN_0c12bd0a(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  
  func_0x0c129f28(1,0);
  func_0x0c135444();
  func_0x0c13563c();
  func_0x0c13557c();
  func_0x0c135544();
  func_0x0c12b678(0);
  uVar9 = func_0x0c149730();
  puVar3 = (undefined1 *)((ulonglong)uVar9 >> 0x20);
  uVar2 = (uint)uVar9;
  if (param_3 - 2U < 0x23) {
    iVar5 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f);
    puVar6 = puVar3;
    do {
      puVar4 = puVar6;
      iVar7 = iVar5 / param_3;
      puVar6 = puVar4 + 1;
      *puVar4 = *(undefined1 *)((iVar5 - param_3 * iVar7) + 0x2cb2a120);
      iVar5 = iVar7;
    } while (iVar7 != 0);
    if ((int)uVar2 < 0) {
      *puVar6 = 0x2d;
      puVar6 = puVar4 + 2;
      iVar5 = (int)puVar6 - (int)puVar3;
    }
    else {
      iVar5 = (int)puVar6 - (int)puVar3;
    }
    if (1 < iVar5) {
      puVar8 = puVar3 + -1;
      puVar4 = puVar6;
      do {
        puVar4 = puVar4 + -1;
        uVar1 = *puVar4;
        puVar8 = puVar8 + 1;
        *puVar4 = *puVar8;
        *puVar8 = uVar1;
      } while ((int)(puVar3 + (iVar5 - (int)puVar4)) < iVar5 / 2);
    }
    *puVar6 = 0;
    return;
  }
  *puVar3 = 0;
  return;
}


