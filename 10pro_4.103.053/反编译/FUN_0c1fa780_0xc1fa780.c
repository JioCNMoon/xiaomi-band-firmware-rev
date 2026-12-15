// FUN_0c1fa780 @ 0xc1fa780  (thumb)

int FUN_0c1fa780(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)FUN_0ca58054(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    iVar4 = -0xc;
  }
  else {
    puVar2 = (undefined4 *)FUN_0c954ce8(param_2);
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = FUN_0c1fa810(param_1);
      puVar1[1] = uVar3;
      uVar3 = FUN_0c1fa82c(param_1);
      *puVar1 = uVar3;
      puVar1[2] = 0x200d1d34;
      puVar1[3] = *puVar2;
      iRam201008f0 = FUN_0c9444a4(*(undefined1 *)(puVar1[1] + 4));
      if (iRam201008f0 != 0) {
        iVar4 = FUN_0c9691ac(param_1,puVar1);
        if (iVar4 == 0) {
          FUN_0c983d1c(0x2ce0e6a4,0x2cbd6fd8);
          return 0;
        }
        goto LAB_0c1fa7e0;
      }
    }
    iVar4 = -0x13;
  }
LAB_0c1fa7e0:
  FUN_0c983d6c(0x2ce0e6a4,0x2cbd6fe8,iVar4);
  FUN_0ca57f88(puVar1);
  return iVar4;
}


