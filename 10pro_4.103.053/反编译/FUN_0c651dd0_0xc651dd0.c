// FUN_0c651dd0 @ 0xc651dd0  (thumb)

undefined4 *
FUN_0c651dd0(undefined1 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)ps_record_2(1,0x1c,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = param_2[3];
    puVar1[4] = param_2[1];
    puVar1[5] = param_2[2];
    uVar4 = *param_2;
    *(undefined1 *)((int)puVar1 + 5) = param_1;
    *puVar1 = param_3;
    puVar1[6] = uVar3;
    puVar1[3] = uVar4;
    iVar2 = FUN_0ca57fd4(0x400);
    puVar1[2] = iVar2;
    if (iVar2 != 0) {
      return puVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc5535c,0x2cdca864);
    FUN_0ca57f88(puVar1);
  }
  return (undefined4 *)0x0;
}


