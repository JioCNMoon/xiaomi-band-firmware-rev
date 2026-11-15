// __bubble__ @ 0xc3277f4  (thumb)

undefined4 __bubble__(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined1 *unaff_r4;
  undefined1 *puVar4;
  int unaff_r5;
  int unaff_r8;
  undefined4 unaff_r9;
  code *pcVar5;
  
  *(undefined4 *)(unaff_r4 + 8) = param_1;
  *unaff_r4 = param_4;
  func_0x0c30e788(unaff_r5 + 0x110);
  FUN_0c327020();
  puVar4 = *(undefined1 **)(unaff_r4 + 8);
  func_0x0c4349f0(puVar4 + 8);
  *(undefined4 *)(puVar4 + 0x10) = *(undefined4 *)(unaff_r5 + 0x100);
  *puVar4 = (char)unaff_r8;
  pcVar5 = pcRam200d518c;
  if (unaff_r8 == 1) {
    puVar2 = puVar4 + 0x15;
    pcVar5 = pcRam200d5188;
  }
  else {
    puVar2 = puVar4 + 0x1c;
    if (unaff_r8 == 2) {
      uVar3 = 0;
    }
    else if (unaff_r8 == 3) {
      uVar3 = 1;
    }
    else {
      uVar3 = 3;
    }
    puVar4[0x14] = uVar3;
    *(undefined4 *)(puVar4 + 0x18) = unaff_r9;
  }
  if (*(char *)(unaff_r5 + 0x10e) == '\0') {
    FUN_0c324378();
  }
  else {
    func_0x0c30ea58(unaff_r5 + 7,*(char *)(unaff_r5 + 0x10e),puVar2,0x20);
    (*pcVar5)(puVar4 + 8);
    uVar1 = func_0x0c46a190(31000,&UNK_0c3a8255);
    *(undefined4 *)(puVar4 + 4) = uVar1;
  }
  return 1;
}


