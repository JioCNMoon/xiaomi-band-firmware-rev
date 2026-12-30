// FUN_0c0905e4 @ 0xc0905e4  (thumb)

void FUN_0c0905e4(void)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 in_r3;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int aiStack_30 [2];
  undefined1 auStack_28 [4];
  undefined1 *puStack_24;
  int aiStack_1c [2];
  
  aiStack_1c[0] = 0;
  iVar1 = -(in_stack_00000000 + 7U & 0xfffffff8);
  *(int **)((int)aiStack_30 + iVar1) = aiStack_1c;
  puStack_24 = auStack_28 + iVar1;
  iVar3 = FUN_0c0904ae();
  puVar2 = puStack_24;
  if (iVar3 == 0) {
    if (aiStack_1c[0] == 0) {
      *in_stack_00000004 = 0;
    }
    else {
      *(int *)((int)aiStack_30 + iVar1) = aiStack_1c[0];
      FUN_0c0b4dbc(in_r3,in_stack_00000000,in_stack_00000004,puVar2);
    }
  }
  return;
}


