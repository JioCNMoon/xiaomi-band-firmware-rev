// FUN_0c6543ec @ 0xc6543ec  (thumb)

undefined4 FUN_0c6543ec(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (piRam20126ee4 == (int *)0x0) {
    piVar3 = (int *)FUN_0c6560d4(0xb78);
    piRam20126ee4 = piVar3;
    if (piVar3 != (int *)0x0) {
      FUN_0c6560fc(piVar3,0,0xb78);
      piVar3 = piRam20126ee4;
      piRam20126ee4[0x8f] = 0xffff;
    }
  }
  else {
    FUN_0c6560fc(piRam20126ee4,0,0xb78);
    piVar3 = piRam20126ee4;
    piRam20126ee4[0x8f] = 0xffff;
  }
  iVar2 = iRam201279c0;
  if ((iRam201279c0 != 0) && (iRam201279bc != 0)) {
    *piVar3 = iRam201279c0;
    iVar1 = iRam201279bc;
    uRam20126eea = 0x304;
    piVar3[3] = iRam201279bc;
    if (iVar1 != 0) {
      uRam20126ee8 = *(undefined2 *)(iVar2 + 4);
      return 0;
    }
  }
  return 0xff;
}


