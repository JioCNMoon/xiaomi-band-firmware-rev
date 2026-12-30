// FUN_0c5da860 @ 0xc5da860  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c5da860(void)

{
  char cVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  
  if ((((iRam20123178 == 0x61636f6c) && (iRam2012317c == 0x65645f6c)) &&
      (iRam20123180 == 0x65636976)) && (iRam20123184 == 0x64695f)) {
    FUN_0c130d20(6,0x2cbf6cc0,0x2cbf5f50,0x2cd4211c,cRam2012327c,cRam20123348,iRam2012334c);
    cVar1 = cRam20123348;
    iVar2 = iRam2012334c;
    cVar3 = cRam2012327c;
  }
  else {
    FUN_0c130d20(6,0x2cbf6d00,0x2cbf5f50,0x2cd4211c,cRam20123350,cRam20123354,iRam20123358);
    cVar1 = cRam20123354;
    iVar2 = iRam20123358;
    cVar3 = cRam20123350;
  }
  if (((cVar3 != '\0') && (cVar1 != '\0')) && (iVar2 != 0xc9)) {
    return 1;
  }
  uVar4 = FUN_0c5d6c14();
  return uVar4;
}


