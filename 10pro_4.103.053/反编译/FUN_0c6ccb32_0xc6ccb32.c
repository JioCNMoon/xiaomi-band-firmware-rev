// FUN_0c6ccb32 @ 0xc6ccb32  (thumb)

void FUN_0c6ccb32(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0xc))(iVar1,(char)param_1[6]);
    if ((param_1[7] != 0) && (iVar1 = FUN_0c278a10(), iVar1 == 0)) {
      FUN_0c2789f0(uRam200fdf10);
      FUN_0c280bc0(param_1[7],&UNK_0c6cd0b9,300,0,0);
      return;
    }
  }
  return;
}


