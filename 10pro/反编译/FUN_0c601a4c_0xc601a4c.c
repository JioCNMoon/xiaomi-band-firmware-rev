// FUN_0c601a4c @ 0xc601a4c  (thumb)

void FUN_0c601a4c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined8 uVar6;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [64];
  
  func_0x0c4c8980(auStack_58,0,0x40);
  FUN_0c12a8bc(auStack_58,0x40,0x2cc02db4,0x2cb71bbc);
  uVar6 = FUN_0c110a98(auStack_58,0x403,0x1b6);
  iVar1 = (int)uVar6;
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar4 = FUN_0c1306fc(*puVar3);
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc02dd0,0x2cc02dc0,0x2cd457dc,uVar4,*puVar3);
    return;
  }
  iStack_64 = 0;
  iStack_60 = 0;
  uStack_5c = 0;
  FUN_0c110524(iVar1,(int)((ulonglong)uVar6 >> 0x20),0,0,0);
  iVar2 = FUN_0c11129c(iVar1,&iStack_64,0xc);
  if (iVar2 == 0xc) {
    iStack_64 = iStack_64 + 1;
    iStack_60 = iStack_60 + 1;
    FUN_0c130d20(6,0x2cc02e74,0x2cc02dc0,0x2cd457dc,iStack_64,iStack_60);
    FUN_0c110524(iVar1,extraout_r1,0,0,0);
    iVar2 = FUN_0c112640(iVar1,&iStack_64,0xc);
    if (iVar2 == 0xc) {
      FUN_0c110524(iVar1,2,0,0,2);
      iVar2 = FUN_0c112640(iVar1,param_1,0x40);
      if (iVar2 == 0x40) goto LAB_0c601aca;
      puVar3 = (undefined4 *)FUN_0c1245bc();
      uVar4 = FUN_0c1306fc(*puVar3);
      puVar3 = (undefined4 *)FUN_0c1245bc();
      uVar5 = 0x2cc02ecc;
    }
    else {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      uVar4 = FUN_0c1306fc(*puVar3);
      puVar3 = (undefined4 *)FUN_0c1245bc();
      uVar5 = 0x2cc02ea8;
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar4 = FUN_0c1306fc(*puVar3);
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar5 = 0x2cc02df0;
  }
  FUN_0c130d20(3,uVar5,0x2cc02dc0,0x2cd457dc,uVar4,*puVar3);
LAB_0c601aca:
  FUN_0c0f9e48(iVar1);
  return;
}


