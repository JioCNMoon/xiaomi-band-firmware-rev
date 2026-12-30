// FUN_0c654504 @ 0xc654504  (thumb)

undefined4 FUN_0c654504(void)

{
  int *piVar1;
  
  piVar1 = piRam20126ee4;
  if ((iRam201279c0 != 0) && (iRam201279bc != 0)) {
    *piRam20126ee4 = iRam201279c0;
    piVar1[3] = iRam201279bc;
    return 0;
  }
  return 0xff;
}


