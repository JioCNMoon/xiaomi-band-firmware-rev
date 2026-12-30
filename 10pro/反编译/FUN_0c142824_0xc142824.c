// FUN_0c142824 @ 0xc142824  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c142824(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_4;
  if ((param_1 == 0) || (iVar2 = param_1, *(int *)(param_1 + 8) != 0)) {
    FUN_0c124180(0x2cb2b600,0x7c,0,iVar2,param_4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((param_2 & 3) == 2) {
    iVar2 = 0x200f58b0;
    *(undefined4 *)(param_1 + 8) = 0x200f58b0;
    if (iRam200f5b58 != 0) {
      return 0;
    }
  }
  else {
    iVar2 = param_1 + 0xe8;
  }
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *(int *)(param_1 + 8) = iVar2;
  FUN_0c0f8e30(iVar2 + 0x2d0);
  iVar1 = FUN_0c149fa0(iVar2);
  if (-1 < iVar1) {
    FUN_0c1269d8(iVar2 + 0x1c);
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    return 0;
  }
  return iVar1;
}


