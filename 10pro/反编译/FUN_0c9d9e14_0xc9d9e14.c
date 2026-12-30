// FUN_0c9d9e14 @ 0xc9d9e14  (thumb)

void FUN_0c9d9e14(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c107084(0x2ccb5a1c,0x441);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2ccb5a4c,0x2ccb5a34,0x2cdbfa68);
    return;
  }
  iVar2 = FUN_0c1445d0(iVar1,0,4);
  if (-1 < iVar2) {
    qSFZF(iVar1);
    return;
  }
  puVar3 = (undefined4 *)FUN_0c1245bc();
  uVar4 = FUN_0c1306fc(*puVar3);
  FUN_0c130d20(3,0x2ccb5a64,0x2ccb5a34,0x2cdbfa68,uVar4);
  qSFZF(iVar1);
  return;
}


