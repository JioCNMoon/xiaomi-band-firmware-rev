// StartAxis @ 0xc742a6c  (thumb)

void StartAxis(undefined2 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uStack_12;
  
  uStack_12 = param_1[6];
  iVar1 = FUN_0c72ad7c(*piRam2013bdbc + 8,0x26,2,&uStack_12);
  if (iVar1 != 0) {
    FUN_0c7428e0(iVar1,param_2,*param_1);
  }
  status_init(param_1 + -4);
  return;
}


