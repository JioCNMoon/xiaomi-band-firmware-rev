// FUN_0c1047bc @ 0xc1047bc  (thumb)

int FUN_0c1047bc(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c103ccc(0x20121f7c);
  if (iVar1 == 0) {
    iVar1 = 3;
  }
  else if ((*(int *)((iRam2012267c + 0x1be) * 4 + 0x20121f7c) + 0x10U < uRam20122670) ||
          ((iVar1 = FUN_0c1046fc(0x20121f7c), iVar1 == 0 &&
           (iVar1 = FUN_0c1046bc(0x20121f7c), iVar1 == 0)))) {
    iVar1 = 0;
    *(undefined4 *)
     (*(int *)(iRam2012267c * 4 + 0x20122668) + *(int *)((iRam2012267c + 0x1be) * 4 + 0x20121f7c)) =
         0x40000001;
    *(undefined4 *)
     (*(int *)((iRam2012267c + 0x1be) * 4 + 0x20121f7c) + *(int *)(iRam2012267c * 4 + 0x20122668) +
     4) = 0;
    *(undefined2 *)
     (*(int *)((iRam2012267c + 0x1be) * 4 + 0x20121f7c) + *(int *)(iRam2012267c * 4 + 0x20122668) +
     8) = param_1;
    *(undefined2 *)
     (*(int *)((iRam2012267c + 0x1be) * 4 + 0x20121f7c) + *(int *)(iRam2012267c * 4 + 0x20122668) +
     10) = param_2;
    *(undefined2 *)
     (*(int *)((iRam2012267c + 0x1be) * 4 + 0x20121f7c) + *(int *)(iRam2012267c * 4 + 0x20122668) +
     0xc) = param_3;
    *(undefined2 *)
     (*(int *)((iRam2012267c + 0x1be) * 4 + 0x20121f7c) + *(int *)(iRam2012267c * 4 + 0x20122668) +
     0xe) = param_4;
    *(int *)((iRam2012267c + 0x1be) * 4 + 0x20121f7c) =
         *(int *)((iRam2012267c + 0x1be) * 4 + 0x20121f7c) + 0x10;
  }
  return iVar1;
}


