// FUN_0c3915e8 @ 0xc3915e8  (thumb)

void FUN_0c3915e8(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = *(int *)(*param_1 + -0x3c);
  Flow_Spec_Modify_Complete((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar4);
  uVar5 = *(undefined4 *)((int)param_1 + iVar4 + 0x2b);
  uVar3 = *(undefined4 *)
           ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar4 + 0x66c);
  *(undefined4 *)((int)param_1 + iVar4 + 8) = uVar3;
  puVar2 = (undefined4 *)((int)param_1 + iVar4 + 4);
  FUN_0c130d20(6,0x2cd1233c,0x2cd12334,uVar3,*puVar2,uVar5);
  iVar1 = FUN_0c36741c((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar4 + 8,
                       puVar2);
  if (iVar1 != 8) {
    uVar3 = *(undefined4 *)
             ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar4 + 0x658);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cd12364,0x2cd12334,uVar3,*puVar2,uVar5);
  }
  *(undefined4 *)((int)param_1 + iVar4 + 4) = 0;
  return;
}


