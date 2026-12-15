// FUN_0c291048 @ 0xc291048  (thumb)

void FUN_0c291048(int param_1,uint param_2,int param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  while (puVar1 = puVar5, puVar1 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)*puVar1;
    puVar5 = (undefined4 *)puVar1[2];
    if ((*(byte *)((int)puVar6 + 6) == param_2) && (*(ushort *)(puVar6 + 1) == param_4)) {
      uVar4 = *puVar6;
      iVar2 = func_0x0c5975d8(param_3);
      iVar3 = func_0x0c5975d8(uVar4);
      if ((iVar2 != 0) && (*(char *)(param_3 + iVar2 + -1) == '.')) {
        iVar2 = iVar2 + -1;
      }
      if ((iVar3 == iVar2) && (iVar2 = FUN_0c2be474(param_3,uVar4), iVar2 != 0)) {
        FUN_0c2ad9f0(param_1 + 4,puVar1,0);
        (*pcRam200d3014)(*puVar6);
        (*pcRam200d3014)(puVar6[2]);
        (*pcRam200d3014)(puVar6);
      }
    }
  }
  return;
}


