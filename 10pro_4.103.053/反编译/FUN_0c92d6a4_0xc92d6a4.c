// FUN_0c92d6a4 @ 0xc92d6a4  (thumb)

int FUN_0c92d6a4(int param_1)

{
  int iVar1;
  
  iVar1 = ps_record_2(0x84,1);
  if ((iVar1 != 0) && (param_1 != 0)) {
    FUN_0ca4ee20(iVar1,param_1,0xf);
    *(undefined1 *)(iVar1 + 0xf) = 0;
  }
  return iVar1;
}


