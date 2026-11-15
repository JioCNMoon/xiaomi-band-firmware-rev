/* seveninferior @ 0xc7c9100 */

/* WARNING: Instruction at (ram,0x0c7c9102) overlaps instruction at (ram,0x0c7c9100)
    */

void seveninferior(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  func_0x0cf7b000();
code_r0x0c7c9104:
  uVar2 = func_0x0c7a10a4();
  func_0x0c12a864(uRam0c7c913c,uVar2);
  func_0x0c7a1130();
code_r0x0c7c90a8:
  do {
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r5 == unaff_r4) goto code_r0x0c7c90f4;
code_r0x0c7c90ae:
    while( true ) {
      func_0x0c7a10c8(unaff_r7 + 0x18);
      iVar1 = func_0x0c7a0fb8();
      if (iVar1 != 1) break;
      uVar6 = func_0x0c7a107c();
      if ((int)uVar6 == 0) goto code_r0x0c7c90a8;
      unaff_r4 = unaff_r4 + 1;
      func_0x0c12a864(uRam0c7c9144,(int)((ulonglong)uVar6 >> 0x20),*(undefined4 *)(unaff_r7 + 0x20),
                      *(undefined4 *)(unaff_r7 + 0x24));
      if (unaff_r5 == unaff_r4) {
code_r0x0c7c90f4:
        iVar3 = *(int *)(unaff_r7 + 4);
        iVar1 = *(int *)(unaff_r7 + 8);
        puVar5 = *(undefined4 **)(unaff_r7 + 0xc);
code_r0x0c7c90fc:
        func_0x0c12a864(uRam0c7c914c);
        puVar4 = puVar5;
        do {
          iVar3 = iVar3 + 1;
          if (iVar1 == iVar3) {
            func_0x0c12ab6c(10);
            return;
          }
          puVar5 = puVar4 + 2;
          uVar2 = puVar4[3];
          *(undefined4 *)(unaff_r7 + 0x10) = *puVar5;
          *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
          uVar2 = func_0x0c7a0fb8();
          puVar4 = puVar5;
          switch(uVar2) {
          case 1:
            func_0x0c7a107c();
            func_0x0c12a864(uRam0c7c9144,extraout_r1,*(undefined4 *)(unaff_r7 + 0x20),
                            *(undefined4 *)(unaff_r7 + 0x24));
            break;
          case 2:
            func_0x0c7a1090();
            func_0x0c12a864(uRam0c7c9140,*(undefined1 *)(unaff_r7 + 0x20));
            break;
          case 3:
          case 7:
            uVar2 = func_0x0c7a10a4();
            func_0x0c12a864(uRam0c7c913c,uVar2);
            func_0x0c7a1130();
            break;
          case 4:
            goto code_r0x0c7c9060;
          default:
            func_0x0c12ab84(uRam0c7c9148);
            return;
          }
        } while( true );
      }
    }
    if (iVar1 == 3) goto code_r0x0c7c9104;
    if (iVar1 != 2) {
      func_0x0c12ab84(uRam0c7c9150);
      return;
    }
    func_0x0c7a1090();
    func_0x0c12a864(uRam0c7c9140,*(undefined1 *)(unaff_r7 + 0x20));
  } while( true );
code_r0x0c7c9060:
  unaff_r5 = func_0x0c7a10bc();
  func_0x0c12ab6c(0x5b);
  if (unaff_r5 != 0) goto code_r0x0c7c9076;
  goto code_r0x0c7c90fc;
code_r0x0c7c9076:
  *(int *)(unaff_r7 + 8) = iVar1;
  *(undefined4 **)(unaff_r7 + 0xc) = puVar5;
  *(int *)(unaff_r7 + 4) = iVar3;
  unaff_r4 = 0;
  goto code_r0x0c7c90ae;
}

