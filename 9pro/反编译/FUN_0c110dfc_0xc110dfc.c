//  @ 0xc110dfc  (thumb)

void FUN_0c110dfc(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_r8;
  
  if (puRam200bcc08 != (undefined4 *)0x0) {
    FUN_0c110ddc(puRam200bcc08 + 1);
    func_0x0c480378(*puRam200bcc08);
    FUN_0c110ddc(puRam200bcc08);
    while( true ) {
      puVar1 = puRam200bcc08;
      func_0x0c476708(puRam200bcc08[3]);
      puVar2 = (undefined4 *)puVar1[2];
      if (puVar2 != (undefined4 *)0x0) {
        unaff_r8 = (undefined4 *)*puVar2;
        puVar1[2] = puVar2[1];
        func_0x0c07bbb2();
      }
      for (iVar3 = puVar1[2]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
      }
      func_0x0c480378(puVar1[3]);
      puVar1 = puRam200bcc08;
      if (puVar2 == (undefined4 *)0x0) break;
      *(undefined2 *)(unaff_r8 + 1) = 0xff;
      func_0x0c480384(*unaff_r8);
    }
    do {
      func_0x0c476708(puVar1[3]);
      iVar3 = puVar1[2];
      if (iVar3 != 0) {
        puVar1[2] = *(undefined4 *)(iVar3 + 4);
        func_0x0c07bbb2();
      }
      for (iVar4 = puVar1[2]; iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
      }
      func_0x0c480378(puVar1[3]);
    } while (iVar3 != 0);
    FUN_0c110ddc(puVar1 + 3);
  }
  func_0x0c07bbb2(puRam200bcc08);
  puRam200bcc08 = (undefined4 *)0x0;
  return;
}


