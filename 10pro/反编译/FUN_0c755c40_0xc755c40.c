// FUN_0c755c40 @ 0xc755c40  (thumb)

void FUN_0c755c40(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = FUN_0c755254(param_3 + 0x10,0,param_3,param_4,param_4), iVar1 != 0)
     ) {
    FUN_0c748cf0(iVar1,param_3,&UNK_0c8137c1);
    return;
  }
  if (pcRam2013c1a4 != (code *)0x0) {
    (*pcRam2013c1a4)(param_3 + 0x10,0);
  }
  status_init(param_3);
  return;
}


