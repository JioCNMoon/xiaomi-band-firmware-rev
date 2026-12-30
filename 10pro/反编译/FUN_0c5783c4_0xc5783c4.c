// FUN_0c5783c4 @ 0xc5783c4  (thumb)

void FUN_0c5783c4(byte *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uStack_198;
  uint *puStack_194;
  undefined1 auStack_190 [59];
  undefined1 uStack_155;
  uint uStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  undefined1 auStack_d0 [180];
  
  uVar3 = (uint)*param_1;
  func_0x0c4c8980(auStack_190,0,0xb0);
  if (uVar3 == 0) {
    bVar1 = cRam2011d558 == '\x01';
    if (bVar1 != (bool)cRam2011d4f1) {
      St9exception();
      uStack_e0 = uVar3;
      uStack_dc = uVar3;
      uStack_d8 = uVar3;
      FUN_0c12a8bc(&uStack_e0,0xc,0x2cbbd668,bVar1);
      uStack_198 = uVar3;
      puStack_194 = (uint *)uVar3;
      uStack_198 = FUN_0c9e4864(5,1);
      puStack_194 = &uStack_e0;
      uVar4 = FUN_0c131664(0);
      FUN_0c9e463c(5,2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,&uStack_198,2);
      cRam2011d4f1 = bVar1;
    }
    bVar1 = cRam2011d559 == '\x01';
    if ((bool)cRam2011d4f0 != bVar1) {
      St9exception();
      uStack_e0 = 0;
      uStack_dc = 0;
      uStack_d8 = 0;
      FUN_0c12a8bc(&uStack_e0,0xc,0x2cbbd668,bVar1);
      uStack_198 = 0;
      puStack_194 = (uint *)0x0;
      uStack_198 = FUN_0c9e4864(5,1);
      puStack_194 = &uStack_e0;
      uVar4 = FUN_0c131664(0);
      FUN_0c9e463c(6,2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,&uStack_198,2);
      cRam2011d4f0 = bVar1;
    }
    uStack_155 = 1;
  }
  else {
    if (cRam2011d4f1 != '\0') {
      St9exception();
      uStack_e0 = 0;
      uStack_dc = 0;
      uStack_d8 = 0;
      FUN_0c12a8bc(&uStack_e0,0xc,0x2cbbd668,0);
      uStack_198 = 0;
      puStack_194 = (uint *)0x0;
      uStack_198 = FUN_0c9e4864(5,1);
      puStack_194 = &uStack_e0;
      uVar4 = FUN_0c131664(0);
      FUN_0c9e463c(5,2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,&uStack_198,2);
      cRam2011d4f1 = '\0';
    }
    if (cRam2011d4f0 != '\0') {
      St9exception();
      uStack_e0 = 0;
      uStack_dc = 0;
      uStack_d8 = 0;
      FUN_0c12a8bc(&uStack_e0,0xc,0x2cbbd668,0);
      uStack_198 = 0;
      puStack_194 = (uint *)0x0;
      uStack_198 = FUN_0c9e4864(5,1);
      puStack_194 = &uStack_e0;
      uVar4 = FUN_0c131664(0);
      FUN_0c9e463c(6,2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,&uStack_198,2);
      cRam2011d4f0 = '\0';
    }
    uStack_155 = 0;
  }
  uStack_d8 = CONCAT31(uStack_d8._1_3_,0x15);
  uStack_e0 = CONCAT31(uStack_e0._1_3_,5);
  func_0x0c4c8db0(auStack_d0,auStack_190,0xb0);
  uVar2 = PcCmd(&uStack_e0);
  FUN_0c130d20(6,0x2cbdcbbc,0x2cb7d200,0x2cd389b8,uVar2);
  return;
}


