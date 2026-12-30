// FUN_0c392f6c @ 0xc392f6c  (thumb)

void FUN_0c392f6c(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  iVar3 = *(int *)(*param_1 + -0x58);
  if (*(char *)((int)param_1 + iVar3 + 0x5c8) != '\x03') {
    iVar4 = *(int *)((int)param_1 + iVar3 + 0x5bb);
    if (iVar4 == 0) {
      FUN_0c366bd4((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar3 + 0x4c);
      iVar2 = *(int *)(*(int *)((int)param_1 + iVar3) + -0xc);
      iVar4 = iVar2 + iVar3;
      uVar6 = FUN_0c110524(*(undefined4 *)((int)param_1 + iVar4 + 0x50),iVar2,0,0,2);
      *(undefined8 *)((int)param_1 + iVar4 + 0x688) = uVar6;
      FUN_0c130d20(3,0x2cb76664,0x2cb71b50,
                   *(undefined4 *)
                    ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar3 + 0x688)
                  );
      iVar4 = FUN_0c36741c((int)param_1 +
                           *(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar3 + 0x4c,
                           (int)param_1 + iVar3 + 0x5ba,5);
      if (iVar4 == 5) {
        iVar4 = *(int *)((int)param_1 + iVar3 + 0x5bb);
      }
      else {
        uVar5 = *(undefined4 *)
                 ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar3 + 0x658);
        puVar1 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb75fb4,0x2cb71b50,uVar5,*puVar1);
        iVar4 = *(int *)((int)param_1 + iVar3 + 0x5bb);
      }
    }
    *(int *)((int)param_1 + iVar3 + 0x5bb) = iVar4 + 1;
    FUN_0c38e824((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar3,param_2);
  }
  return;
}


