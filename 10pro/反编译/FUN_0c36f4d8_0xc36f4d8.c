// FUN_0c36f4d8 @ 0xc36f4d8  (thumb)

void FUN_0c36f4d8(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c31afe0(0x2cb719a0,0xffff);
  if (iVar1 != 0xffff) {
    iRam2010a700 = iVar1;
    return;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  uVar4 = *puVar2;
  puVar2 = (undefined4 *)FUN_0c1245bc();
  uVar3 = FUN_0c1306fc(*puVar2);
  FUN_0c130d20(3,0x2cb719bc,0x2cb71484,uVar4,uVar3);
  return;
}


