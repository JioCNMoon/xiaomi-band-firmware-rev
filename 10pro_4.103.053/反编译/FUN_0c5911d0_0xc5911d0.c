// FUN_0c5911d0 @ 0xc5911d0  (thumb)

void FUN_0c5911d0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = *(int *)(*param_1 + -0x4c);
  FUN_0c58e5e0((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar3);
  *(undefined4 *)((int)param_1 + iVar3 + 8) =
       *(undefined4 *)
        ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar3 + 0x6f4);
  iVar1 = FUN_0c556cc4((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar3 + 4,
                       (int)param_1 + iVar3 + 4,8);
  if (iVar1 != 8) {
    uVar4 = *(undefined4 *)
             ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar3 + 0x6e0);
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35d04,0x2cc30ae0,uVar4,*puVar2);
  }
  *(undefined4 *)((int)param_1 + iVar3 + 4) = 0;
  return;
}


