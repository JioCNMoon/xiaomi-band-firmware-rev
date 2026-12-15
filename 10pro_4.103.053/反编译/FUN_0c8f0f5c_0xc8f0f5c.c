// FUN_0c8f0f5c @ 0xc8f0f5c  (thumb)

void FUN_0c8f0f5c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_118 [256];
  
  if ((((param_1 != 0) && (*(char **)(param_1 + 0x114) != (char *)0x0)) &&
      (*(int *)(param_1 + 0x118) != 0)) && (**(char **)(param_1 + 0x114) == '\x02')) {
    func_0x0c596e18(auStack_118,0,0xff);
    FUN_0c54c588(0x2cbcd63c,auStack_118,0x2ccef414);
    puVar1 = puRam20118708;
    uVar3 = FUN_0c8fadf4();
    uVar4 = FUN_0ca4fa14(0);
    uVar2 = FUN_0ca46938(puVar1 + 1,0x100,0x2ccd243c,0x2ccd2450,uVar3,0x2ccd2450,auStack_118,uVar4);
    FUN_0c8f07b4(*puRam20118708,puRam20118708 + 1,uVar2);
    return;
  }
  return;
}


