// FUN_0c4f881c @ 0xc4f881c  (thumb)

void FUN_0c4f881c(undefined4 param_1,undefined4 param_2,int param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 == 0x26) {
    iVar1 = FUN_0c4f5bc2(param_2,0x26);
    if (iVar1 != 0) {
      *(char *)(iVar1 + 5) = '\x02' - param_4;
      uVar2 = FUN_0c4f7af4(iVar1,0x26,4);
      FUN_0c4f5d24(param_1,0x26,'\x02' - param_4,uVar2);
      _Interface_uploadtask_offProgressUpdate(param_1,param_2,iVar1,1);
    }
  }
  else {
    FUN_0c130d20(6,0x2cbbe4d8,0x2cb7aa24,0x2cd2b830);
  }
  return;
}


