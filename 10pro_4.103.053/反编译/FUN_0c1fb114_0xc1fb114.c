// FUN_0c1fb114 @ 0xc1fb114  (thumb)

int FUN_0c1fb114(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)FUN_0ca58054(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    iVar3 = -0xc;
  }
  else {
    uVar2 = FUN_0c1fb194(param_1);
    puVar1[1] = uVar2;
    uVar2 = FUN_0c1fb1b0(param_1);
    puVar1[2] = 0x200d242c;
    *puVar1 = uVar2;
    puVar4 = (undefined4 *)puVar1[1];
    uVar2 = FUN_0c94b914(param_2);
    *puVar4 = uVar2;
    if (*(int *)puVar1[1] == 0) {
      iVar3 = -0x13;
    }
    else {
      iVar3 = FUN_0c97c244(param_1,puVar1);
      if (iVar3 == 0) {
        FUN_0c983d1c(0x2ce0f1b8,0x2cbd6fd8);
        return 0;
      }
    }
  }
  FUN_0c983d6c(0x2ce0f1b8,0x2cbd6fe8,iVar3);
  FUN_0ca57f88(puVar1);
  return iVar3;
}


