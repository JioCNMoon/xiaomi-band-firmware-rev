// FUN_0c3bde94 @ 0xc3bde94  (thumb)

void FUN_0c3bde94(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r5;
  int unaff_r8;
  
  if ((param_2 != 0) && (*(int *)(param_2 + 8) != 0)) {
    puVar1 = (undefined4 *)FUN_0c1d7e94(param_1 + 0x74);
    if ((puVar1 == (undefined4 *)0x0) && (unaff_r5[2] != 0)) {
      FUN_0c1c2784();
    }
    else {
      uVar3 = unaff_r5[1];
      uVar4 = unaff_r5[2];
      uVar5 = unaff_r5[3];
      *puVar1 = *unaff_r5;
      puVar1[1] = uVar3;
      puVar1[2] = uVar4;
      puVar1[3] = uVar5;
      puVar1[4] = unaff_r5[4];
      uVar3 = unaff_r5[2];
      do {
        iVar2 = FUN_0c1c11e4(uVar3,&UNK_0c43c087);
      } while (iVar2 != 0);
      FUN_0c3bdd6c(unaff_r5[2],*(undefined4 *)(unaff_r8 + 0x70));
    }
  }
  return;
}


