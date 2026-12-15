// FUN_0c5c5850 @ 0xc5c5850  (thumb)

void FUN_0c5c5850(int *param_1)

{
  char cVar1;
  uint uVar2;
  char cVar3;
  
  cVar1 = cRam2010421c;
  cVar3 = cRam2010421c;
  if (cRam2010421c != '\0') {
    cVar3 = '\x01';
  }
  FUN_0ca4ef40(6,0,0x2cc3a744,0x2cc3a494,cVar3);
  if (cVar1 == '\0') {
    uVar2 = param_1[0x17] & 0xfffffffe;
  }
  else {
    uVar2 = param_1[0x17] | 1;
  }
  param_1[0x17] = uVar2;
                    /* WARNING: Could not recover jumptable at 0x0c5c588a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x14))(param_1);
  return;
}


