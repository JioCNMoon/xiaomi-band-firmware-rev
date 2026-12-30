// FUN_0c73c760 @ 0xc73c760  (thumb)

void FUN_0c73c760(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c7358bc(*(undefined4 *)(param_3 + 2));
  if (iVar1 != 0) {
    FUN_0c736ae4(iVar1,0,param_3,*param_3 + 4,0x6f);
    return;
  }
  status_init(param_3);
  return;
}


