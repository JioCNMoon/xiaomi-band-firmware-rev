// FUN_0c592480 @ 0xc592480  (thumb)

void FUN_0c592480(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  
  uStack_1c = (undefined1)param_1[0x1ac];
  uStack_1b = *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18c) + 6);
  iVar2 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 4,&uStack_1c,2);
  if (iVar2 != 2) {
    uVar4 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35180,0x2cc30ae0,uVar4,*puVar3);
  }
  iVar2 = *(int *)(*param_1 + -0xc);
  FUN_0c556cc4((int)param_1 + iVar2 + 4,*(int *)((int)param_1 + iVar2 + 0xc4) + 1,
               *(ushort *)((int)param_1 + iVar2 + 0x8c) - 1);
  cVar1 = (char)param_1[0x1ac];
  if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      if (cVar1 == '\0') {
        FUN_0c590e4c(param_1,param_2);
      }
      return;
    }
    FUN_0c588a80(param_1 + 200,param_2);
    return;
  }
  FUN_0c5869e4(param_1 + 0x5f,param_2);
  return;
}


