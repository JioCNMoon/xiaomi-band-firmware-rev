// FUN_0c491718 @ 0xc491718  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c491718(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0c486a54(param_2);
  if (iVar1 == 1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    while( true ) {
      iVar1 = FUN_0c070e7c(param_2,param_1);
      if (iVar1 != 0) {
        return;
      }
      pcVar2 = (code *)FUN_0c4916cc();
      if (pcVar2 == (code *)0x0) break;
      (*pcVar2)();
    }
  }
  puVar3 = (undefined4 *)FUN_0c4909b8(4);
  *puVar3 = 0x2c79fa6c;
  FUN_0c49158c(puVar3,0x2c79fa48,&UNK_0c5107a1,0x2c79fa6c,param_4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


