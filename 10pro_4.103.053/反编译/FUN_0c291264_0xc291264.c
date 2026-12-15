// FUN_0c291264 @ 0xc291264  (thumb)

int FUN_0c291264(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (*pcRam200d3008)(0x18,1,param_3,pcRam200d3008,param_4);
  if (iVar1 != 0) {
    FUN_0c2ad990(iVar1 + 4,0);
    *(undefined4 *)(iVar1 + 0x14) = 8;
  }
  return iVar1;
}


