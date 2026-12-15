// FUN_0c493788 @ 0xc493788  (thumb)

void FUN_0c493788(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [20];
  
  FUN_0c4402b0();
  uVar5 = *(undefined4 *)(param_1 + 0x60);
  uVar6 = *(undefined4 *)(param_1 + 100);
  FUN_0c4525a4(auStack_30,param_1);
  FUN_0c452654(auStack_30,param_1 + 0x80);
  FUN_0c453c84(auStack_30);
  FUN_0c4528b4(auStack_38,param_1);
  iVar1 = *(int *)(param_1 + 0xac);
  if (*(int *)(param_1 + 0xb0) != iVar1) {
    uVar4 = 0;
    do {
      piVar2 = *(int **)(iVar1 + uVar4 * 4);
      piVar3 = piVar2 + 0x20;
      FUN_0c452e60(auStack_30,piVar3);
      iVar1 = (**(code **)(*piVar2 + 0xe8))(piVar2);
      if (iVar1 != 0) {
        FUN_0c4526d4(piVar3,1);
      }
      FUN_0c45372c(piVar2);
      FUN_0c452a7c(auStack_30,uVar5,uVar6);
      FUN_0c452dc8(piVar2,piVar3,auStack_38);
      FUN_0c452ad0(piVar2);
      FUN_0c4533d0(piVar2);
      FUN_0c453340(auStack_30,piVar3);
      iVar1 = *(int *)(param_1 + 0xac);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(param_1 + 0xb0) - iVar1 >> 2));
  }
  FUN_0c4533b4(auStack_30);
  FUN_0c450b4c(auStack_30);
  return;
}


