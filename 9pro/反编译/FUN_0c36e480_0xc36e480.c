// FUN_0c36e480 @ 0xc36e480  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c36e480(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = *param_2;
  uStack00000004 = param_2[1];
  iVar1 = FUN_0c36e330();
  piVar4 = *(int **)(iVar1 + 0x30);
  if (piVar4 == (int *)0x0) {
    uVar5 = 0x300000000;
  }
  else {
    puVar2 = (undefined1 *)FUN_0c4916d8(8);
    *(undefined4 *)(puVar2 + 4) = 0;
    *puVar2 = 1;
    uVar3 = FUN_0c4916d8(0x18);
    *(undefined4 *)(puVar2 + 4) = uVar3;
    iVar1 = (**(code **)(*piVar4 + 0xa0))(piVar4,0x2c73eeab,puVar2);
    if (iVar1 == 0) {
      uVar5 = FUN_0c14dd80();
      uStack00000000 = 0x2c7463f4;
      FUN_0c469a90();
      uStack00000000 = 0x2c74640e;
      FUN_0c469a90();
      uStack00000000 = 0x2c7463e7;
      FUN_0c469a90();
      uStack00000000 = _FUN_0c36e588;
      FUN_0c469a90();
      uStack00000000 = 0x2c6d368b;
      FUN_0c469a90();
      uStack00000000 = 0x2c683bdd;
      FUN_0c469a90();
    }
    else {
      uVar5 = 0x300000000;
    }
    if (*(int *)(puVar2 + 4) != 0) {
      FUN_0c4908d4(*(int *)(puVar2 + 4),0x18);
    }
    FUN_0c4908d4(puVar2,8);
  }
  return uVar5;
}


