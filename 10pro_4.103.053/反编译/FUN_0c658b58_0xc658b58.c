// FUN_0c658b58 @ 0xc658b58  (thumb)

int * FUN_0c658b58(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [32];
  int *piStack_40;
  
  piVar1 = (int *)func_0x0c596910(8);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc56e38,0x2cc5646c,0x2cdcb1fc);
  }
  else {
    puVar2 = (undefined4 *)func_0x0c596910(8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      *piVar1 = (int)puVar2;
      func_0x0c596e18(auStack_60,0,0x48);
      uStack_68 = 0xc6588a9;
      uStack_64 = 0xc658865;
      piStack_40 = piVar1;
      FUN_0c894748(param_1,&uStack_68);
      return piVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc56e58,0x2cc5646c,0x2cdcb1fc);
    func_0x0c596b38(piVar1);
  }
  return (int *)0x0;
}


