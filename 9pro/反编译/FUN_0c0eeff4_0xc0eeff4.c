// FUN_0c0eeff4 @ 0xc0eeff4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c0eeff4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  uVar1 = FUN_0c0e9008();
  uVar2 = FUN_0c3451e0(param_1);
  uVar3 = FUN_0c083420(0x200a0930);
  FUN_0c06b0e8(6,0x2c64411c,_FUN_0c0ef06c,0x2c6462e7,uVar1,uVar2,uVar3);
  piVar4 = (int *)FUN_0c0e8fc0(param_1,param_2);
  if (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    *(int *)piVar4[1] = iVar5;
    *(int *)(iVar5 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
    if (piVar4[0x1a] != 0) {
      FUN_0c09996e();
      FUN_0c0961e8(piVar4[0x1a],&UNK_0c168897);
    }
    FUN_0c070790(piVar4);
    init_check_tool();
    piVar4 = (int *)0x1;
  }
  return piVar4;
}


