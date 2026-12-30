// FUN_0c61458c @ 0xc61458c  (thumb)

void FUN_0c61458c(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if ((*(byte *)(param_2 + 2) != 1) && ((*(byte *)(param_2 + 2) & 0xf) != 0)) {
    iVar1 = FUN_0c61e830(param_1,param_2,0x18);
    if ((*(byte *)(iVar1 + 8) & 0xf) == 0) {
      iVar1 = FUN_0c614418(param_1,param_2,0x2cc04ed8);
      iVar4 = *(int *)(iVar1 + 0x10);
      **(int **)(iVar1 + 0x14) = iVar4;
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(iVar1 + 0x14);
      }
      return;
    }
    iVar1 = FUN_0c612438(param_1,&UNK_0c6d4459,param_2);
    if (iVar1 != 0) {
      FUN_0c6122a4(param_1,4,param_2 + 4);
      puVar5 = *(undefined4 **)(param_1 + 0xc);
      puVar2 = (undefined4 *)FUN_0c61e830(param_1,param_2,0x18);
      if ((*(byte *)(puVar2 + 2) & 0xf) == 0) goto LAB_0c614616;
      uVar3 = puVar2[1];
      *puVar5 = *puVar2;
      puVar5[1] = uVar3;
      *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(puVar2 + 2);
      uVar3 = param_2[1];
      puVar5[4] = *param_2;
      puVar5[5] = uVar3;
      *(undefined1 *)(puVar5 + 6) = *(undefined1 *)(param_2 + 2);
      uVar3 = param_2[5];
      puVar5[8] = param_2[4];
      puVar5[9] = uVar3;
      *(undefined1 *)(puVar5 + 10) = *(undefined1 *)(param_2 + 6);
      *(undefined4 **)(param_1 + 0xc) = puVar5 + 0xc;
      do {
        FUN_0c613014(param_1,puVar5,0);
        FUN_0c61230c(param_1,4);
LAB_0c614616:
        puVar5 = (undefined4 *)(*(int *)(param_1 + 0xc) + -0x30);
      } while( true );
    }
  }
  return;
}


