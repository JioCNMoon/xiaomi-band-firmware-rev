// FUN_0c71efec @ 0xc71efec  (thumb)

int FUN_0c71efec(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = iRam2010bd4c;
  if (iRam2010bd4c != 0) {
    if (*param_2 == 0x1000004) {
      iVar1 = func_0x0c596490(*(undefined4 *)(iRam2010bd4c + 0x10),1,0x1000004,0x1000004,param_4);
      if (iVar1 == 0) {
        func_0x0c596a48(*(undefined4 *)(iRam2010bd4c + 0x10),7,0);
      }
      else {
        iVar1 = func_0x0c596490(*(undefined4 *)(iRam2010bd4c + 0x24),1);
        if (iVar1 == 0) {
          func_0x0c596a48(*(undefined4 *)(iRam2010bd4c + 0x24),7,2);
          FUN_0c71ef74();
        }
        else {
          func_0x0c596a48(*(undefined4 *)(iRam2010bd4c + 0x20),7,1);
          FUN_0c71ef74();
        }
      }
      return 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


