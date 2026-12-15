// FUN_0c714064 @ 0xc714064  (thumb)

void FUN_0c714064(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iStack_a0;
  int iStack_9c;
  undefined1 auStack_98 [128];
  
  puVar1 = (undefined4 *)(param_1 + 4);
  FUN_0ca4ecfc(auStack_98,*puVar1,0x80);
  (**(code **)(iRam200eb21c + 0xc))(auStack_98);
  iVar2 = (**(code **)(iRam200eb21c + 0x3c))();
  FUN_0c717800(puVar1);
  FUN_0ca4ef40(6,0,0x2cc7be6c,0x2cc452d0,0x2cdd6658);
  iVar3 = FUN_0c7189a0(puVar1,iVar2);
  if (iVar3 != 0) {
    FUN_0ca4ef40(3,0,0x2cc7be8c,0x2cc452d0,0x2cdd6658,auStack_98);
  }
  FUN_0ca4ef40(6,0,0x2cc7beb4,0x2cc452d0,0x2cdd6658);
  *(undefined2 *)(param_1 + 0x3a) = 0;
  if (iVar2 == 0) {
    FUN_0c715978(param_1);
    FUN_0ca4ef40(6,0,0x2cc7becc,0x2cc452d0,0x2cdd6658,auStack_98);
    iStack_a0 = iVar2;
    iStack_9c = iVar2;
    iVar2 = FUN_0c712f00(0,&iStack_a0);
    if (iVar2 != 0) {
      iStack_a0 = FUN_0c901054();
      iStack_a0 = iStack_a0 + 0x60;
    }
    iStack_9c = CONCAT31(iStack_9c._1_3_,1);
    FUN_0c712f94(auStack_98,&iStack_a0);
  }
  if (pcRam2010a388 != (code *)0x0) {
    (*pcRam2010a388)(auStack_98,1);
  }
  return;
}


