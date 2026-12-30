// FUN_0c38ff8c @ 0xc38ff8c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c38ff8c(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c36723c(param_1 + 2,param_2,0x406,0x1b6);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar4 = FUN_0c1306fc(*puVar3);
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb76514,0x2cb71b50,0x2cc03adc,uVar4,*puVar3);
    return iVar1;
  }
  if (*(code **)(*param_1 + 0x2c) != (code *)&UNK_0c44eaf9) {
    (**(code **)(*param_1 + 0x2c))(param_1);
    return iVar1;
  }
  if (0x10 < *(ushort *)(param_1 + 0x21)) {
    FUN_0c124180(0x2cb76110,0xc4,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar2 = FUN_0c36741c(param_1 + 2,(int)param_1 + 0x86);
  if (uVar2 == *(ushort *)(param_1 + 0x21)) {
    return iVar1;
  }
  FUN_0c130d20(3,0x2cb76158,0x2cb71b50,0x2cc03adc);
  return iVar1;
}


