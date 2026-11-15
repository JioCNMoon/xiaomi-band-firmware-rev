/* flush @ 0xc4c3ac8 */

/* WARNING: Instruction at (ram,0x0c4c3aca) overlaps instruction at (ram,0x0c4c3ac8)
    */

void flush(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int iVar4;
  int *unaff_r11;
  undefined4 in_cr3;
  undefined4 in_cr9;
  undefined4 in_cr14;
  undefined8 uVar5;
  
  coprocessor_function2(7,0xe,6,in_cr14,in_cr3,in_cr9);
LAB_0c4c3a58:
  func_0x0c12a890();
  do {
    while( true ) {
      func_0x0c130c74();
      uVar3 = uRam0c4c3af4;
      if (unaff_r11 == unaff_r8) {
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
        *(undefined2 *)(unaff_r7 + 0x10) = 0;
        func_0x0c12a910(unaff_r7 + 0xc,6,uVar3,*(undefined4 *)(unaff_r7 + 4));
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0xc;
        *(undefined4 *)(unaff_r7 + 0x18) = unaff_r6;
        uVar5 = func_0x0c1316b8(0);
        func_0x0c9e452c(0x3b,2,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
        func_0x0c13904c();
        return;
      }
      unaff_r11 = unaff_r11 + 1;
      iVar4 = *unaff_r11;
      if (iVar4 != 0xd) break;
      puVar1 = (undefined4 *)func_0x0c4f7e5c();
      if (puVar1 != (undefined4 *)0x0) goto code_r0x0c4c3a3a;
code_r0x0c4c3ac0:
      func_0x0c12a890();
    }
    puVar1 = (undefined4 *)func_0x0c4f778c();
    if (puVar1 == (undefined4 *)0x0) goto code_r0x0c4c3ac0;
code_r0x0c4c3a3a:
    iVar2 = func_0x0c4f7d80(puVar1);
    if (iVar2 != 0) break;
    func_0x0c12a890();
  } while( true );
  if (iVar4 != 0x10) {
    uVar3 = func_0x0c4f7b48(puVar1,*puVar1,4);
    *(undefined4 *)(unaff_r7 + 8) = uVar3;
  }
  goto LAB_0c4c3a58;
}

