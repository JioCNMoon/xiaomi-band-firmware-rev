// FUN_0c16f254 @ 0xc16f254  (thumb)

undefined4 FUN_0c16f254(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c14dcec(param_1,param_2,*(undefined4 *)(param_1 + 0x98),
                       *(undefined4 *)(param_1 + 0x9c),3);
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (iVar1 != 6) {
    if (0xfffffff4 < param_4) {
      *param_3 = *param_3 + 1;
    }
    FUN_0c156150(param_1,iVar1,(int)uVar2,iVar1,0x36);
  }
  return (int)uVar2;
}


