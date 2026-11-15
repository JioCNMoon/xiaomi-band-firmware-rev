//  @ 0xc0cffc8  (thumb)

undefined4 FUN_0c0cffc8(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r7;
  undefined4 in_stack_00000028;
  int in_stack_00000184;
  
  iVar2 = func_0x0c2ff0fc(in_stack_00000028,unaff_r7 + 0x288,in_stack_00000184);
  if (in_stack_00000184 <= iVar2) {
    FUN_0c0bc790();
    FUN_0c0b4f3c();
    func_0x0c4349f0(unaff_r7 + 0x18,0x200b8d94,0x10);
    decoder_info();
    func_0x0c068350(unaff_r7 + 0x288,0x100,0x2c639e11,0x2c628b24);
    in_stack_00000184 = func_0x0c434888(unaff_r7 + 0x288);
    if ((99 < *(int *)(unaff_r7 + 0x1c) - 1U) ||
       (iVar2 = func_0x0c2ff0fc(in_stack_00000028,unaff_r7 + 0x288,in_stack_00000184),
       in_stack_00000184 <= iVar2)) {
      func_0x0c068350(unaff_r7 + 0x288,0x100,0x2c639e11,0x2c628b38);
      in_stack_00000184 = func_0x0c434888(unaff_r7 + 0x288);
      iVar2 = func_0x0c2ff0fc(in_stack_00000028,unaff_r7 + 0x288,in_stack_00000184);
      if (in_stack_00000184 <= iVar2) {
        FUN_0c0bc950(unaff_r7 + 0xa0);
        uVar4 = 0;
        do {
          uVar1 = uVar4 >> 1;
          iVar2 = unaff_r7 + 0xf0 + uVar4;
          uVar4 = uVar4 + 2;
          func_0x0c068300(iVar2,0x2c68e3f0,*(undefined1 *)(unaff_r7 + uVar1 + 0xa1));
        } while (uVar4 != 0x98);
        *(undefined1 *)(unaff_r7 + 0x186) = 0;
        func_0x0c068350(unaff_r7 + 0x288,0x100,0x2c639d96,0x2c639e19);
        in_stack_00000184 = func_0x0c434888(unaff_r7 + 0x288);
        iVar2 = func_0x0c2ff0fc(in_stack_00000028,unaff_r7 + 0x288,in_stack_00000184);
        if (in_stack_00000184 <= iVar2) {
          *(undefined2 *)(unaff_r7 + 4) = 0x31;
          func_0x0c068350(unaff_r7 + 0x288,0x100,0x2c639d96,0x2c639e32);
          in_stack_00000184 = func_0x0c434888(unaff_r7 + 0x288);
          iVar2 = func_0x0c2ff0fc(in_stack_00000028,unaff_r7 + 0x288,in_stack_00000184);
          if (in_stack_00000184 <= iVar2) {
            func_0x0c068350(unaff_r7 + 0x288,0x100,0x2c639e54);
            in_stack_00000184 = func_0x0c434888(unaff_r7 + 0x288);
            func_0x0c2ff0fc(in_stack_00000028,unaff_r7 + 0x288,in_stack_00000184);
          }
        }
      }
    }
  }
  func_0x0c2fdba4(in_stack_00000028);
  if (iVar2 < in_stack_00000184) {
    func_0x0c064120();
    func_0x0c06b0e8(4,0x2c639e59,unaff_r7 + 0x288,iVar2);
    uVar3 = 0xfffffffe;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


