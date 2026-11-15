//  @ 0xc3277b8  (thumb)

undefined4 FUN_0c3277b8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  code *pcVar6;
  
  iVar1 = func_0x0c312630(0x200d5150,0,6,param_1);
  if (iVar1 == 0) {
    uVar3 = 3;
  }
  else {
    puVar2 = (undefined1 *)FUN_0c3273ac();
    if (puVar2 == (undefined1 *)0x0) {
      puVar2 = (undefined1 *)func_0x0c30e73e(0xc);
      uVar3 = func_0x0c071170(0x3c);
      *(undefined4 *)(puVar2 + 8) = uVar3;
      *puVar2 = 0;
      func_0x0c30e788(iVar1 + 0x110,puVar2);
      FUN_0c327020(param_1,uVar3,1);
    }
    puVar2 = *(undefined1 **)(puVar2 + 8);
    func_0x0c4349f0(puVar2 + 8,param_1,6);
    *(undefined4 *)(puVar2 + 0x10) = *(undefined4 *)(iVar1 + 0x100);
    *puVar2 = (char)param_2;
    pcVar6 = pcRam200d518c;
    if (param_2 == 1) {
      puVar4 = puVar2 + 0x15;
      pcVar6 = pcRam200d5188;
    }
    else {
      puVar4 = puVar2 + 0x1c;
      if (param_2 == 2) {
        uVar5 = 0;
      }
      else if (param_2 == 3) {
        uVar5 = 1;
      }
      else {
        uVar5 = 3;
      }
      puVar2[0x14] = uVar5;
      *(undefined4 *)(puVar2 + 0x18) = param_3;
    }
    if (*(char *)(iVar1 + 0x10e) == '\0') {
      FUN_0c324378(iVar1,param_1,&UNK_0c3a7405);
    }
    else {
      func_0x0c30ea58(iVar1 + 7,*(char *)(iVar1 + 0x10e),puVar4,0x20,1);
      (*pcVar6)(puVar2 + 8);
      uVar3 = func_0x0c46a190(31000,&UNK_0c3a8255,iVar1);
      *(undefined4 *)(puVar2 + 4) = uVar3;
    }
    uVar3 = 1;
  }
  return uVar3;
}


