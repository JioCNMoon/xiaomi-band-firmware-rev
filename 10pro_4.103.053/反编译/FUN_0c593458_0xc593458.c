// FUN_0c593458 @ 0xc593458  (thumb)

void FUN_0c593458(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  
  uStack_1c = *(undefined1 *)(param_1 + 0x534);
  piVar4 = (int *)(param_1 + -0x17c);
  uStack_1b = *(undefined1 *)(*(int *)((int)piVar4 + *(int *)(*piVar4 + -0xc) + 0x18c) + 6);
  iVar2 = FUN_0c556cc4((int)piVar4 + *(int *)(*piVar4 + -0xc) + 4,&uStack_1c,2);
  if (iVar2 != 2) {
    uVar5 = *(undefined4 *)((int)piVar4 + *(int *)(*piVar4 + -0xc) + 0x6e0);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35180,0x2cc30ae0,uVar5,*puVar3);
  }
  iVar2 = *(int *)(*piVar4 + -0xc);
  FUN_0c556cc4((int)piVar4 + iVar2 + 4,*(int *)((int)piVar4 + iVar2 + 0xc4) + 1,
               *(ushort *)((int)piVar4 + iVar2 + 0x8c) - 1);
  cVar1 = *(char *)(param_1 + 0x534);
  if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      if (cVar1 == '\0') {
        FUN_0c590e4c(piVar4,param_2);
      }
      return;
    }
    FUN_0c588a80(param_1 + 0x1a4,param_2);
    return;
  }
  FUN_0c5869e4(param_1,param_2);
  return;
}


