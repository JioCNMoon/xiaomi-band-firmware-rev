// FUN_0c097d60 @ 0xc097d60  (FUN_0c3a2658)

undefined4 FUN_0c097d60(uint param_1,uint param_2)

{
  uint extraout_r1;
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r5;
  undefined4 uVar3;
  int unaff_r6;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  
  puVar6 = &stack0xfffffff0;
  if (*(char *)(param_1 + 0x120) == '\0') {
    iVar2 = *(int *)(param_1 + 0x118);
    *(undefined4 *)(iVar2 + 0x28) = 0;
    *(char *)(iVar2 + 0x11) = (char)param_2;
    *(undefined1 *)(iVar2 + 0x10) = 0;
    *(undefined1 *)(iVar2 + 0x32) = 0;
    *(undefined1 *)(iVar2 + 0x44) = 0;
    *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) & 0xfffffffe;
    if (param_2 < 4) {
      *(undefined1 *)(iVar2 + 0x81) = 0;
      *(undefined1 *)(iVar2 + 0x80) = *(undefined1 *)(param_2 + 0x2cce0e84);
      *(undefined1 *)(param_1 + 0x120) = 1;
      return *(undefined4 *)(param_1 + 0x118);
    }
  }
  else {
    unaff_r5 = 0x2cb364f4;
    param_1 = 0;
    iVar2 = 0x2cce0f54;
    func_0x0c0a9fa0(3,0x2cb3641c,0x7b,0x2cce0f54,0x2cb348d4,0x2cb364f4);
    func_0x0c0a8480();
    param_2 = extraout_r1;
  }
  uVar4 = 0xc097dc7;
  uVar5 = func_0x0c097b70(param_2);
  *(uint *)(unaff_r6 + 0x4c) = (uint)uVar5 >> 0x1a;
  param_1 = param_1 >> 0x1d;
  *(uint *)(iVar2 + 0x40) = param_1;
  if (iRame8dfd976 == (int)((ulonglong)uVar5 >> 0x20)) {
    if (cRame8dfd97e != '\0') {
      cRame8dfd97e = 0;
      return 0xe8dfd85e;
    }
    do {
      uVar1 = 0x86;
      uVar3 = 0x2cb36558;
LAB_0c097e00:
      func_0x0c0a9fa0(3,0x2cb3641c,uVar1,0x2cce0f3c,0x2cb348d4,uVar3,param_1,unaff_r5,puVar6,uVar4);
      func_0x0c0a8480();
    } while( true );
  }
  uVar1 = 0x85;
  uVar3 = 0x2cb3653c;
  goto LAB_0c097e00;
}


