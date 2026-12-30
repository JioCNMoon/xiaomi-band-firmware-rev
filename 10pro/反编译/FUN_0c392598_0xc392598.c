// FUN_0c392598 @ 0xc392598  (thumb)

void FUN_0c392598(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar2 = *(int *)((int)param_1 + 0x5bb);
  if (iVar2 == 0) {
    FUN_0c366bd4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x4c);
    iVar2 = *(int *)(*param_1 + -0xc);
    uVar4 = FUN_0c110524(*(undefined4 *)((int)param_1 + iVar2 + 0x50),2,0,0,2);
    *(undefined8 *)((int)param_1 + iVar2 + 0x688) = uVar4;
    FUN_0c130d20(3,0x2cb76664,0x2cb71b50,
                 *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x688));
    iVar2 = FUN_0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x4c,(int)param_1 + 0x5ba,5);
    if (iVar2 == 5) {
      iVar2 = *(int *)((int)param_1 + 0x5bb);
    }
    else {
      uVar3 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
      puVar1 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb75fb4,0x2cb71b50,uVar3,*puVar1);
      iVar2 = *(int *)((int)param_1 + 0x5bb);
    }
  }
  *(int *)((int)param_1 + 0x5bb) = iVar2 + 1;
  FUN_0c38e824(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
  return;
}


