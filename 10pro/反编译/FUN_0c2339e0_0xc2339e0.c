// FUN_0c2339e0 @ 0xc2339e0  (thumb)

void FUN_0c2339e0(int param_1,uint param_2,int param_3,uint param_4)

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
      iVar2 = func_0x0c4c85b0(param_3);
      iVar3 = func_0x0c4c85b0(uVar4);
      if ((iVar2 != 0) && (*(char *)(param_3 + iVar2 + -1) == '.')) {
        iVar2 = iVar2 + -1;
      }
      if ((iVar3 == iVar2) && (iVar2 = FUN_0c261220(param_3,uVar4), iVar2 != 0)) {
        FUN_0c250450(param_1 + 4,puVar1,0);
        (*pcRam200c9aec)(*puVar6);
        (*pcRam200c9aec)(puVar6[2]);
        (*pcRam200c9aec)(puVar6);
      }
    }
  }
  return;
}


