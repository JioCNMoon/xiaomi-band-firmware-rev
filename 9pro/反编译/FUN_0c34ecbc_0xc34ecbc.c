//  @ 0xc34ecbc  (thumb)

void FUN_0c34ecbc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *in_stack_00000004;
  
  if ((in_stack_00000004[1] == -7) && (in_stack_00000004[3] == -7)) {
    uVar4 = func_0x0c35c2f8(param_1,0,*in_stack_00000004);
    iVar1 = (int)uVar4;
    uVar2 = func_0x0c35c2f8(param_1,(int)((ulonglong)uVar4 >> 0x20),in_stack_00000004[2],
                            in_stack_00000004[3]);
    iVar3 = func_0x0c06683a(iVar1,0x2c706c28);
    if (iVar3 == 0) {
      func_0x0c35e5e0(3,0x2c706c3c,0x2c706c32,0x16);
    }
    else {
      func_0x0c35e5e0(1,0x2c706c6e,0x2c706c32,0x1a,iVar1,uVar2);
      iVar3 = func_0x0c434888(0x2c706c28);
      if (cRam200d5752 == '\0') {
        func_0x0c09bc3c(uRam200c8d8c,0x200d5710,&UNK_0c2be63d);
        uRam200d5710 = 0x200d575c;
        cRam200d5752 = '\x01';
      }
      func_0x0c0669c8(0x200d575c,iVar1 + iVar3,0x100);
      func_0x0c0669c8(0x200d585c,uVar2,0x100);
      func_0x0c09ba60(0x200d5710);
    }
    func_0x0c14c12c(param_1,iVar1);
    func_0x0c14c12c(param_1,uVar2);
    return;
  }
  func_0x0c14da0e(param_1,0x2c706c00);
  return;
}


