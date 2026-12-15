// FUN_0c104964 @ 0xc104964  (thumb)

int FUN_0c104964(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c103ccc();
  if (iVar1 == 0) {
    iVar1 = 3;
  }
  else if ((*(int *)(param_1 + (*(int *)(param_1 + 0x700) + 0x1be) * 4) + 0x10U <
            *(uint *)(param_1 + 0x6f4)) ||
          ((iVar1 = FUN_0c1046fc(param_1), iVar1 == 0 && (iVar1 = FUN_0c1046bc(param_1), iVar1 == 0)
           ))) {
    iVar1 = param_1 + *(int *)(param_1 + 0x700) * 4;
    *(uint *)(*(int *)(iVar1 + 0x6ec) + *(int *)(iVar1 + 0x6f8)) = param_3 + 7U >> 3 | 0x60000000;
    iVar1 = param_1 + *(int *)(param_1 + 0x700) * 4;
    *(undefined4 *)(*(int *)(iVar1 + 0x6f8) + *(int *)(iVar1 + 0x6ec) + 4) = param_2;
    param_1 = param_1 + *(int *)(param_1 + 0x700) * 4;
    *(int *)(param_1 + 0x6f8) = *(int *)(param_1 + 0x6f8) + 8;
    iVar1 = FUN_0c103ccc();
    if (iVar1 == 0) {
      iVar1 = 3;
    }
    else if ((*(int *)((iRam2012267c + 0x1be) * 4 + 0x20121f7c) + 0x10U < uRam20122670) ||
            ((iVar1 = FUN_0c1046fc(0x20121f7c), iVar1 == 0 &&
             (iVar1 = FUN_0c1046bc(0x20121f7c), iVar1 == 0)))) {
      iVar1 = 0;
      *(undefined4 *)
       (*(int *)(iRam2012267c * 4 + 0x20122668) + *(int *)(iRam2012267c * 4 + 0x20122674)) =
           0x10000010;
      *(undefined4 *)
       (*(int *)(iRam2012267c * 4 + 0x20122674) + *(int *)(iRam2012267c * 4 + 0x20122668) + 4) = 0;
      *(undefined4 *)
       (*(int *)(iRam2012267c * 4 + 0x20122674) + *(int *)(iRam2012267c * 4 + 0x20122668) + 8) =
           0x20000010;
      *(undefined4 *)
       (*(int *)(iRam2012267c * 4 + 0x20122674) + *(int *)(iRam2012267c * 4 + 0x20122668) + 0xc) = 0
      ;
      *(int *)(iRam2012267c * 4 + 0x20122674) = *(int *)(iRam2012267c * 4 + 0x20122674) + 0x10;
    }
    return iVar1;
  }
  return iVar1;
}


