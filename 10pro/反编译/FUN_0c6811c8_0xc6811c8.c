// FUN_0c6811c8 @ 0xc6811c8  (thumb)

int FUN_0c6811c8(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  FUN_0c683890();
  iVar1 = FUN_0c67e3e0();
  if (iVar1 == 0) {
    uVar3 = FUN_0c682834(param_1);
    iVar1 = FUN_0c67e3cc((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3ff00000);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      *puVar2 = 0x21;
      return 0x2cb31d9c;
    }
  }
  return iVar1;
}


