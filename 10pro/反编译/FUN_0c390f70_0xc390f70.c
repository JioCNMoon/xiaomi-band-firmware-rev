// FUN_0c390f70 @ 0xc390f70  (thumb)

void FUN_0c390f70(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *unaff_r4;
  undefined4 uVar3;
  int iStack00000000;
  
  iStack00000000 = unaff_r4[1];
  unaff_r4[2] = param_4;
  FUN_0c130d20(6,param_3 + 8);
  iVar1 = FUN_0c36741c((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 8,unaff_r4 + 1);
  if (iVar1 != 8) {
    uVar3 = *(undefined4 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x658);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    iStack00000000 = *puVar2;
    FUN_0c130d20(3,0x2cd12364,0x2cd12334,uVar3);
  }
  unaff_r4[1] = 0;
  return;
}


