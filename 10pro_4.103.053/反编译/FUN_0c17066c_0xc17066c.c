// FUN_0c17066c @ 0xc17066c  (thumb)

void FUN_0c17066c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c182d54(param_2);
  iVar2 = FUN_0c1467c4(0x82,0x82,7,0);
  if (iVar2 == 0) {
    FUN_0c175ce8(3,0x2cbdfa68,0x42,0x2cd86170,0x2cbdec34);
  }
  else {
    FUN_0c182ba8(param_2,iVar2);
    FUN_0c146c64(iVar2,0);
    if (iVar1 != 0) {
      FUN_0c146b58(iVar1);
    }
  }
  *(undefined1 *)(param_2 + 0xa0) = 1;
  *(undefined4 *)(param_2 + 0x94) = 0xff000000;
  *(undefined2 *)(param_2 + 0x98) = 0xffff;
  return;
}


