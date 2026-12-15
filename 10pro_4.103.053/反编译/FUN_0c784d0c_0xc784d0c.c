// FUN_0c784d0c @ 0xc784d0c  (thumb)

undefined1 * FUN_0c784d0c(int param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  
  puVar3 = (undefined1 *)FUN_0ca58054(param_1 * 0xc + 0x23);
  if (puVar3 == (undefined1 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc93858,0x2cc93848,0x2cdde6d8);
    FUN_0ca4ef40(3,0,0x2cc93880,0x2cc93870,0x2cdde6f8);
  }
  else {
    puVar6 = puVar3 + 0x23;
    *puVar3 = 2;
    iVar5 = *(int *)(param_2 + 4);
    uVar2 = param_2[1];
    bVar1 = param_2[2];
    iVar7 = iVar5 * 0xc;
    uVar4 = *(undefined4 *)(param_2 + 8);
    puVar3[2] = *param_2;
    puVar3[1] = uVar2;
    *(uint *)(puVar3 + 3) = (uint)bVar1;
    *(int *)(puVar3 + 7) = *(int *)(puVar3 + 7) + iVar5;
    *(undefined1 **)(puVar3 + 0xe) = puVar6;
    func_0x0c595e30(puVar6,uVar4,iVar7);
    iVar5 = *(int *)(param_2 + 0x10);
    uVar2 = param_2[0xd];
    uVar4 = *(undefined4 *)(param_2 + 0x14);
    bVar1 = param_2[0xe];
    puVar3[0x13] = param_2[0xc];
    puVar3[0x12] = uVar2;
    *(uint *)(puVar3 + 0x14) = (uint)bVar1;
    *(undefined1 **)(puVar3 + 0x1f) = puVar6 + iVar7;
    *(int *)(puVar3 + 0x18) = *(int *)(puVar3 + 0x18) + iVar5;
    func_0x0c595e30(puVar6 + iVar7,uVar4,iVar5 * 0xc);
  }
  return puVar3;
}


