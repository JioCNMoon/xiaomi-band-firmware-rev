// FUN_0c7b9b14 @ 0xc7b9b14  (thumb)

int FUN_0c7b9b14(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = FUN_0c89a438();
  if (iVar2 != 0) {
    FUN_0c89a454(iVar2,0x2cc9ab2c);
    uVar3 = FUN_0c909348(0x20119c8c);
    func_0x0c595d58(iVar2,uVar3,0);
    func_0x0c596248(iVar2,0xae,0x32);
    func_0x0c595b38(iVar2,2,0);
    func_0x0c596d20(iVar2,0xfffffffe,0);
    func_0x0c595e50(iVar2,0xc7b81e9,0x27,0);
    FUN_0c7ae51c(iVar2);
    FUN_0c7ae58c(iVar2);
    iVar4 = FUN_0c7b0cb0();
    if (iVar4 != 0) {
      iVar4 = FUN_0c7b0cb0();
      if (iVar4 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc7b9b82);
        iRam00000020 = iVar2;
        (*pcVar1)();
      }
      *(int *)(iVar4 + 0x74) = iVar2;
    }
  }
  return iVar2;
}


