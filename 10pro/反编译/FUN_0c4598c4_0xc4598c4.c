// FUN_0c4598c4 @ 0xc4598c4  (thumb)

void FUN_0c4598c4(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c110a98(0x2cb9ab20,0x407);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb9aa90,0x2cb9886c,0x2cd207b0,iVar1,*puVar3);
    return;
  }
  iVar2 = FUN_0c110524(iVar1,0,0,0,0);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar4 = 0x2cb9aad0;
  }
  else {
    iVar2 = FUN_0c112640(iVar1,0x20110570,0x398);
    if (iVar2 == 0x398) goto LAB_0c4598fc;
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar4 = 0x2cb9aaf8;
  }
  FUN_0c130d20(3,uVar4,0x2cb9886c,0x2cd207b0,iVar2,*puVar3);
LAB_0c4598fc:
  FUN_0c0f9e48(iVar1);
  return;
}


