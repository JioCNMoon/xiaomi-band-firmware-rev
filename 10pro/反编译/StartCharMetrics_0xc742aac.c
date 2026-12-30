// StartCharMetrics @ 0xc742aac  (thumb)

void StartCharMetrics(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined2 uStack_12;
  
  uStack_12 = *param_2;
  iVar1 = FUN_0c72ad7c(*piRam2013bdbc + 8,0x26,2,&uStack_12);
  if (iVar1 != 0) {
    FUN_0c7428e0(iVar1,param_1,param_2[1]);
  }
  status_init(param_2);
  return;
}


