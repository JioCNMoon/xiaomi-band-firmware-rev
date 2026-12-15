// FUN_0c20964c @ 0xc20964c  (thumb)

int FUN_0c20964c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 uStack_89;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [92];
  
  if (param_2 == 3) {
    iVar5 = FUN_0ca4eea8(*(undefined4 *)(param_3 + 4),0x2cbc1f50,2);
    if (iVar5 == 0) {
      iVar5 = FUN_0c200c30(*(undefined4 *)(param_3 + 8),auStack_88);
      if (iVar5 < 0) {
        return iVar5;
      }
      goto LAB_0c209676;
    }
  }
  else if (param_2 == 1) {
    FUN_0c20031c(auStack_78);
    while( true ) {
      iVar5 = (**(code **)(param_1 + 0x10))(param_1,auStack_88,0x10);
      if (iVar5 < 1) break;
      FUN_0c200a30(auStack_78,auStack_88,iVar5);
    }
    if (iVar5 != 0) {
      piVar2 = (int *)FUN_0ca40254();
      iVar5 = -*piVar2;
    }
    FUN_0c200ae8(auStack_88,auStack_78);
    goto LAB_0c209676;
  }
  uVar3 = *(undefined4 *)(param_3 + 4);
  iVar5 = 0;
  uVar1 = func_0x0c5975d8(uVar3);
  FUN_0c200b68(uVar3,uVar1,auStack_88);
LAB_0c209676:
  puVar4 = &uStack_89;
  do {
    puVar4 = puVar4 + 1;
    (**(code **)(param_1 + 0x1c))(param_1,0x2cce93bc,*puVar4);
  } while (puVar4 != auStack_88 + 0xf);
  return iVar5;
}


