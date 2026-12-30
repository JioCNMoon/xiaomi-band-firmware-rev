// FUN_0c601a98 @ 0xc601a98  (thumb)

void FUN_0c601a98(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r7;
  
  iVar1 = FUN_0c11129c();
  if (iVar1 == 0xc) {
    *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + 1;
    *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
    FUN_0c130d20(6,0x2cc02e74,0x2cc02dc0,0x2cd457dc);
    FUN_0c110524();
    iVar1 = FUN_0c112640();
    if (iVar1 == 0xc) {
      FUN_0c110524();
      iVar1 = FUN_0c112640();
      if (iVar1 == 0x40) goto LAB_0c601aca;
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c1306fc(*puVar2);
      FUN_0c1245bc();
      uVar3 = 0x2cc02ecc;
    }
    else {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c1306fc(*puVar2);
      FUN_0c1245bc();
      uVar3 = 0x2cc02ea8;
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar2);
    FUN_0c1245bc();
    uVar3 = 0x2cc02df0;
  }
  FUN_0c130d20(3,uVar3,0x2cc02dc0,0x2cd457dc);
LAB_0c601aca:
  FUN_0c0f9e48();
  return;
}


