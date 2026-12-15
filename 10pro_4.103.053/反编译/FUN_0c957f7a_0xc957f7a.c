// FUN_0c957f7a @ 0xc957f7a  (thumb)

undefined4 FUN_0c957f7a(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(char *)(param_1 + 0x59) = (char)iVar1;
  FUN_0ca6c144(1,param_1 + 0x40,&UNK_0c957fbd,param_1,0);
  return 0;
}


