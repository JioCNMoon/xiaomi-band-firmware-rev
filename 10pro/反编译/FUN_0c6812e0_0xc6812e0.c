// FUN_0c6812e0 @ 0xc6812e0  (thumb)

undefined8 FUN_0c6812e0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = FUN_0c680658();
  iVar1 = FUN_0c67e3e0();
  if (iVar1 == 0) {
    uVar4 = FUN_0c682834(param_1);
    iVar1 = FUN_0c67e3cc((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x8fb9f87d,0x408633ce);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      *puVar2 = 0x22;
      return 0x7ff0000000000000;
    }
  }
  return uVar3;
}


