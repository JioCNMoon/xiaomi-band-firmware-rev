// FUN_0c21e7c4 @ 0xc21e7c4  (thumb)

void FUN_0c21e7c4(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = 0;
  iVar3 = *param_4;
  *(undefined4 *)(param_1 + 0x30) = 0;
  if ((iVar3 != 0) && (0 < *(int *)(param_1 + 0x2c))) {
    do {
      uVar4 = *(undefined4 *)(iVar3 + iVar2 * 8);
      puVar1 = (undefined4 *)FUN_0c1245bc();
      uVar5 = *puVar1;
      (*pcRam200c9860)(uVar4);
      puVar1 = (undefined4 *)FUN_0c1245bc();
      *puVar1 = uVar5;
      *(undefined4 *)(iVar3 + iVar2 * 8) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x2c));
  }
  return;
}


