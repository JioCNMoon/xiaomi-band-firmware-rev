// FUN_0c3343b0 @ 0xc3343b0  (thumb)

undefined4 FUN_0c3343b0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined4 uStack_188;
  undefined2 uStack_184;
  undefined4 uStack_120;
  undefined2 uStack_11c;
  undefined1 auStack_11a [254];
  undefined4 uStack_1c;
  
  uVar7 = *(undefined4 *)(param_1 + 8);
  iVar2 = FUN_0ca27958(uVar7,&uStack_188);
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_0ca40254();
    iVar2 = *piVar3;
    *(int *)(param_1 + 0x14) = iVar2;
    if (iVar2 != 0x4b) {
      return 0xfffffffe;
    }
    return 0xffffffef;
  }
  puVar4 = &uStack_120;
  do {
    *(undefined1 *)((int)puVar4 + 3) = 0;
    if (puVar4 == (undefined4 *)(auStack_11a + 0xfe)) break;
    *(undefined1 *)(puVar4 + 1) = 0;
    *(undefined1 *)((int)puVar4 + 5) = 0;
    *(undefined1 *)((int)puVar4 + 6) = 0;
    puVar4 = puVar4 + 1;
  } while (puVar4 != (undefined4 *)&stack0xffffffe8);
  uStack_120 = uStack_188;
  uStack_11c = uStack_184;
  iVar2 = FUN_0ca27b7c(uVar7,0x303,auStack_11a);
  if (iVar2 != 0) {
    return 0xfffffffe;
  }
  FUN_0ca458ec(0x200d33d4,&UNK_0c335e21);
  if (-1 < iRam200d33f4) {
    iVar2 = FUN_0ca53bbc();
    if (iVar2 != 0) goto LAB_0c334422;
    iVar2 = ps_record_2(1,0xe4);
    iVar1 = iRam200d33f4;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x6c) = 0x1000;
      FUN_0ca53bec(iVar1,iVar2);
      goto LAB_0c334422;
    }
  }
  iVar2 = 0x200d32bc;
LAB_0c334422:
  for (puVar6 = *(undefined2 **)(iVar2 + 0xe0); puVar6 != (undefined2 *)0x0;
      puVar6 = *(undefined2 **)(puVar6 + 0x8e)) {
    iVar2 = FUN_0c32ef9c(&uStack_120,puVar6,0x108);
    if (iVar2 == 0) {
      *(int *)(puVar6 + 0x88) = *(int *)(puVar6 + 0x88) + 1;
      goto LAB_0c33444c;
    }
  }
  uVar7 = FUN_0c32ec0c();
  puVar6 = (undefined2 *)FUN_0c32e510(uVar7,0x124);
  if (puVar6 == (undefined2 *)0x0) {
    uVar7 = 0xffffffff;
  }
  else {
    *puVar6 = 0;
    *(undefined1 *)(puVar6 + 1) = 0;
    puVar5 = puVar6;
    do {
      *(undefined1 *)((int)puVar5 + 3) = 0;
      if (puVar5 == puVar6 + 0x90) break;
      *(undefined1 *)(puVar5 + 2) = 0;
      *(undefined1 *)((int)puVar5 + 5) = 0;
      *(undefined1 *)(puVar5 + 3) = 0;
      puVar5 = puVar5 + 2;
    } while (puVar6 + 0x92 != puVar5);
    FUN_0c32f060(&uStack_120,puVar6,0x108);
    *(undefined4 *)(puVar6 + 0x88) = 1;
    iVar2 = FUN_0c32ec0c();
    *(undefined4 *)(puVar6 + 0x8e) = *(undefined4 *)(iVar2 + 0xe0);
    *(undefined4 *)(puVar6 + 0x90) = 0;
    iVar2 = FUN_0c32ec0c();
    if (*(int *)(iVar2 + 0xe0) != 0) {
      iVar2 = FUN_0c32ec0c();
      *(undefined2 **)(*(int *)(iVar2 + 0xe0) + 0x120) = puVar6;
    }
    iVar2 = FUN_0c32ec0c();
    *(undefined2 **)(iVar2 + 0xe0) = puVar6;
LAB_0c33444c:
    *param_2 = puVar6;
    uVar7 = 0;
  }
  return uVar7;
}


