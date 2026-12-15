// FUN_0c70da64 @ 0xc70da64  (thumb)

void FUN_0c70da64(char *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined8 uVar2;
  undefined1 auStack_88 [112];
  
  func_0x0c596e18(auStack_88,0,0x70);
  uVar2 = FUN_0c8a24e8(0x24,0);
  FUN_0ca4ef40(6,0,0x2cc7a078,0x2cc7b4b4,0x2cdd5c3c);
  FUN_0c8a2504(auStack_88,extraout_r1,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  uVar1 = FUN_0ca41974(0x2cc7a0a4);
  FUN_0c8a2534(auStack_88,uVar1);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    FUN_0c8a2574(auStack_88,param_2);
  }
  else {
    FUN_0c8a2574(auStack_88,param_1);
  }
  uVar1 = FUN_0ca41974(0x2cc7a0b4);
  FUN_0c8a2524(auStack_88,uVar1);
  FUN_0c8a2584(auStack_88,0x2cc7a0c4);
  FUN_0c8a2768(auStack_88);
  return;
}


