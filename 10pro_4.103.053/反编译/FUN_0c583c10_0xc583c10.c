// FUN_0c583c10 @ 0xc583c10  (thumb)

void FUN_0c583c10(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(*param_1 + -0x54);
  FUN_0c58ebc0((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar4);
  *(undefined1 *)((int)param_1 + iVar4 + 0xc) = *(undefined1 *)(param_2 + 0x29);
  *(undefined1 *)((int)param_1 + iVar4 + 0xd) = *(undefined1 *)(param_2 + 0x30);
  *(char *)((int)param_1 + iVar4 + 0xe) = (char)*(undefined2 *)(param_2 + 0x14);
  iVar1 = FUN_0c556cc4((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar4 + 4,
                       (int)param_1 + iVar4 + 0xc,3);
  if (iVar1 != 3) {
    uVar3 = *(undefined4 *)
             ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar4 + 0x6e0);
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc352d0,0x2cc30ae0,uVar3,*puVar2);
  }
  *(int *)((int)param_1 + iVar4 + 4) = *(int *)((int)param_1 + iVar4 + 4) + 1;
  return;
}


