// FUN_0c415d80 @ 0xc415d80  (thumb)

undefined4 FUN_0c415d80(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = uRam2cb8ed30;
  uVar4 = uRam2cb8ed2c;
  iVar2 = FUN_0c3ff2fc();
  iVar3 = func_0x0c4c9518(iVar2 + 0x140,0x2cb8ecfc);
  if (iVar3 == 0) {
    *param_1 = uVar4;
    param_1[1] = uVar1;
  }
  else {
    uVar4 = *(undefined4 *)(iVar2 + 0x144);
    *param_1 = *(undefined4 *)(iVar2 + 0x140);
    param_1[1] = uVar4;
  }
  *param_2 = 7;
  FUN_0c130d20(4,0x2cb8ed04,0x2cb8ec20,0x2cd1c3a0,param_1);
  return 0;
}


