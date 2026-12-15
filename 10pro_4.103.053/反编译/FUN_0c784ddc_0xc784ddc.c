// FUN_0c784ddc @ 0xc784ddc  (thumb)

undefined1 * FUN_0c784ddc(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  
  puVar4 = (undefined1 *)FUN_0ca58054(param_1 * 0xc + 0x45);
  if (puVar4 == (undefined1 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc93858,0x2cc93848,0x2cdde6d8);
    FUN_0ca4ef40(3,0,0x2cc93880,0x2cc93870,0x2cdde6f8);
  }
  else {
    puVar7 = puVar4 + 1;
    puVar9 = puVar4 + 0x45;
    *puVar4 = 4;
    puVar10 = param_2 + 0x30;
    do {
      iVar6 = *(int *)(param_2 + 4);
      uVar1 = *param_2;
      uVar2 = param_2[1];
      bVar3 = param_2[2];
      iVar8 = iVar6 * 0xc;
      uVar5 = *(undefined4 *)(param_2 + 8);
      *(undefined1 **)(puVar7 + 0xd) = puVar9;
      puVar7[1] = uVar1;
      *puVar7 = uVar2;
      *(uint *)(puVar7 + 2) = (uint)bVar3;
      *(int *)(puVar7 + 6) = *(int *)(puVar7 + 6) + iVar6;
      param_2 = param_2 + 0xc;
      func_0x0c595e30(puVar9,uVar5,iVar8);
      puVar9 = puVar9 + iVar8;
      puVar7 = puVar7 + 0x11;
    } while (puVar10 != param_2);
  }
  return puVar4;
}


