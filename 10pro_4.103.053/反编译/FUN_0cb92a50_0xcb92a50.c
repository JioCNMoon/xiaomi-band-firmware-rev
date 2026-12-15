// FUN_0cb92a50 @ 0xcb92a50  (thumb)

undefined4 FUN_0cb92a50(undefined4 *param_1,undefined2 param_2,char param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x106;
  }
  iVar2 = FUN_0cbb5f3c(0x24);
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x10) = *param_1;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *(int *)(iVar2 + 0x1c) = iVar2 + 0x10;
  *(undefined2 *)(iVar2 + 0x14) = uVar1;
  *(undefined2 *)(iVar2 + 0x16) = param_2;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  if (iRam2014f9b0 != 0) {
    FUN_0cb609e4(iRam2014f9b0,0xcb91c11,&UNK_0cb60d7d,iVar2,param_3 + '\x01');
    return 0;
  }
  FUN_0cbb5f4c(iVar2,0xcb91c11,iVar2,iVar2,param_4);
  return 0x101;
}


