// FUN_0c23692c @ 0xc23692c  (thumb)

void FUN_0c23692c(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  uStack_1c = param_1;
  if (param_2 == 0) {
    uVar2 = num_connects(0);
    uVar4 = 1;
    puVar1 = &uStack_1c;
    puVar3 = puVar1;
  }
  else {
    uStack_18 = param_1;
    iStack_14 = param_2;
    uVar2 = num_connects(0);
    uVar4 = 2;
    puVar3 = &uStack_18;
    puVar1 = (undefined4 *)0x0;
  }
  loadBinaryValue(0xb,puVar1,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,puVar3,uVar4);
  return;
}


