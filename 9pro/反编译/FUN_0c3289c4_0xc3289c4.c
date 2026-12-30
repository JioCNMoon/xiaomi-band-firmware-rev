// FUN_0c3289c4 @ 0xc3289c4  (thumb)

void FUN_0c3289c4(undefined2 param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined2 *puVar2;
  
  piVar1 = (int *)FUN_0c071170(8);
  func_0x0c4349c0(piVar1,0,8);
  *(undefined2 *)(piVar1 + 1) = param_1;
  puVar2 = (undefined2 *)FUN_0c30e954(param_4 + 4);
  *puVar2 = param_2;
  if (param_4 != 0) {
    puVar2[1] = (short)param_4;
    func_0x0c4349f0(puVar2 + 2,param_3,param_4);
  }
  *piVar1 = (int)puVar2;
  pluginsInstalled(uRam200d513c,&UNK_0c3a8d65,&UNK_0c3a8d65,piVar1,1);
  return;
}


