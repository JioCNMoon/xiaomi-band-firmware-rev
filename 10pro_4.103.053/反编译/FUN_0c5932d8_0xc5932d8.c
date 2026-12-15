// FUN_0c5932d8 @ 0xc5932d8  (thumb)

void FUN_0c5932d8(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uStack_24;
  undefined1 uStack_23;
  
  iVar5 = *(int *)(*param_1 + -0x4c);
  iVar4 = (int)param_1 + iVar5;
  iVar2 = *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar4;
  uStack_23 = *(undefined1 *)(*(int *)(iVar2 + 0x18c) + 6);
  uStack_24 = *(undefined1 *)(iVar4 + 0x6b0);
  iVar2 = FUN_0c556cc4(iVar2 + 4,&uStack_24,2);
  if (iVar2 != 2) {
    uVar6 = *(undefined4 *)(*(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar4 + 0x6e0);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35180,0x2cc30ae0,uVar6,*puVar3);
  }
  iVar2 = *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar4;
  FUN_0c556cc4(iVar2 + 4,*(int *)(iVar2 + 0xc4) + 1,*(ushort *)(iVar2 + 0x8c) - 1);
  cVar1 = *(char *)(iVar4 + 0x6b0);
  if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      if (cVar1 == '\0') {
        FUN_0c590e4c(iVar4,param_2);
      }
      return;
    }
    FUN_0c588a80(iVar4 + 800,param_2);
    return;
  }
  FUN_0c5869e4(iVar4 + 0x17c,param_2);
  return;
}


