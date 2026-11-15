//  @ 0xc417662  (thumb)

void FUN_0c417662(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined1 auStack_34 [8];
  undefined1 **ppuStack_2c;
  undefined4 uStack_28;
  
  iStack_40 = func_0x0c434888(param_2);
  iStack_40 = iStack_40 + 1;
  iStack_38 = param_3;
  if (param_3 != 0) {
    iStack_38 = func_0x0c434888();
    iStack_38 = iStack_38 + 1;
  }
  uStack_48 = 2;
  uStack_4f = (undefined1)iStack_38;
  uStack_50 = (undefined1)iStack_40;
  puStack_4c = &uStack_50;
  uStack_44 = param_2;
  iStack_3c = param_3;
  func_0x0c4349c0(auStack_34,0);
  ppuStack_2c = &puStack_4c;
  if (param_3 == 0) {
    uStack_28 = 2;
  }
  else {
    uStack_28 = 3;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)puVar2[1];
    iVar1 = func_0x0c47e638(puVar2 + 3,param_2);
    if ((iVar1 == 0) && (iVar1 = func_0x0c45f2d2(*puVar2,auStack_34), iVar1 < 0)) {
      if (puVar2[1] != 0) {
        *(undefined4 *)(puVar2[1] + 8) = puVar2[2];
      }
      *(undefined4 *)puVar2[2] = puVar2[1];
      func_0x0c2fdce8(*(undefined4 *)(param_1 + 0xc),2,*puVar2,0);
      func_0x0c2fdba4(*puVar2);
      func_0x0c070790(puVar2);
    }
  }
  return;
}


