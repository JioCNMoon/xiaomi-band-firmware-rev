// FUN_0cb9976c @ 0xcb9976c  (thumb)

void FUN_0cb9976c(undefined2 param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined2 *puVar2;
  
  piVar1 = (int *)FUN_0cbb5f3c(8);
  piVar1[1] = 0;
  *piVar1 = 0;
  *(undefined2 *)(piVar1 + 1) = param_1;
  puVar2 = (undefined2 *)FUN_0cb5fdb4(param_4 + 4);
  *puVar2 = param_2;
  if (param_4 != 0) {
    puVar2[1] = (short)param_4;
    func_0x0cbbb388(puVar2 + 2,param_3,param_4);
  }
  *piVar1 = (int)puVar2;
  FUN_0cb609e4(uRam2014fa64,0xcb935c5,0xcb935c5,piVar1,1);
  return;
}


