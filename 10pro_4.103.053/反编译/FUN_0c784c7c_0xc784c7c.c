// FUN_0c784c7c @ 0xc784c7c  (thumb)

undefined1 * FUN_0c784c7c(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar3 = (undefined1 *)FUN_0ca58054(param_1 * 0xc + 0x12);
  if (puVar3 == (undefined1 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc93858,0x2cc93848,0x2cdde6d8);
    FUN_0ca4ef40(3,0,0x2cc93880,0x2cc93870,0x2cdde6f8);
  }
  else {
    *puVar3 = 1;
    iVar5 = *(int *)(param_2 + 4);
    uVar4 = *(undefined4 *)(param_2 + 8);
    uVar1 = *param_2;
    bVar2 = param_2[2];
    puVar3[1] = param_2[1];
    puVar3[2] = uVar1;
    *(uint *)(puVar3 + 3) = (uint)bVar2;
    *(undefined1 **)(puVar3 + 0xe) = puVar3 + 0x12;
    *(int *)(puVar3 + 7) = *(int *)(puVar3 + 7) + iVar5;
    func_0x0c595e30(puVar3 + 0x12,uVar4,iVar5 * 0xc);
  }
  return puVar3;
}


