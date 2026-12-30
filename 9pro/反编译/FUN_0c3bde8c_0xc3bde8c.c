// FUN_0c3bde8c @ 0xc3bde8c  (thumb)

void FUN_0c3bde8c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((param_2 != (undefined4 *)0x0) && (param_2[2] != 0)) {
    puVar1 = (undefined4 *)FUN_0c1d7e94(param_1 + 0x74);
    if ((puVar1 == (undefined4 *)0x0) && (param_2[2] != 0)) {
      FUN_0c1c2784();
    }
    else {
      uVar3 = param_2[1];
      uVar4 = param_2[2];
      uVar5 = param_2[3];
      *puVar1 = *param_2;
      puVar1[1] = uVar3;
      puVar1[2] = uVar4;
      puVar1[3] = uVar5;
      puVar1[4] = param_2[4];
      uVar3 = param_2[2];
      do {
        iVar2 = FUN_0c1c11e4(uVar3,&UNK_0c43c087);
      } while (iVar2 != 0);
      FUN_0c3bdd6c(param_2[2],*(undefined4 *)(param_1 + 0x70));
    }
  }
  return;
}


