// FUN_0c104bd8 @ 0xc104bd8  (thumb)

int FUN_0c104bd8(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = FUN_0c104b56(0x20121f7c,0xa1b,1,in_r3,in_r3);
  if (iVar1 == 0) {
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
           0x10000007;
      *(undefined4 *)
       (*(int *)(iRam2012267c * 4 + 0x20122674) + *(int *)(iRam2012267c * 4 + 0x20122668) + 4) = 0;
      *(undefined4 *)
       (*(int *)(iRam2012267c * 4 + 0x20122674) + *(int *)(iRam2012267c * 4 + 0x20122668) + 8) =
           0x20000007;
      *(undefined4 *)
       (*(int *)(iRam2012267c * 4 + 0x20122674) + *(int *)(iRam2012267c * 4 + 0x20122668) + 0xc) = 0
      ;
      *(int *)(iRam2012267c * 4 + 0x20122674) = *(int *)(iRam2012267c * 4 + 0x20122674) + 0x10;
    }
    return iVar1;
  }
  return iVar1;
}


