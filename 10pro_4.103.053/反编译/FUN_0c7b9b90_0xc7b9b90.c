// FUN_0c7b9b90 @ 0xc7b9b90  (thumb)

int FUN_0c7b9b90(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = func_0x0c597170();
  if (iVar2 != 0) {
    func_0x0c596180(iVar2,1);
    func_0x0c595c20(iVar2,0x2cbd9654);
    func_0x0c595b38(iVar2,2,0);
    func_0x0c596248(iVar2,0x66,0x32);
    FUN_0c909364(iVar2,0x20119c8c,0xff,0);
    func_0x0c595e50(iVar2,0xc7b8205,0x27,0);
    FUN_0c7ae51c(iVar2);
    FUN_0c7ae58c(iVar2);
    iVar3 = FUN_0c7b0cb0();
    if (iVar3 != 0) {
      iVar3 = FUN_0c7b0cb0();
      if (iVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc7b9bf6);
        iRam00000024 = iVar2;
        (*pcVar1)();
      }
      *(int *)(iVar3 + 0x78) = iVar2;
    }
  }
  return iVar2;
}


