//  @ 0xc3200f8  (thumb)

void FUN_0c3200f8(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 unaff_r5;
  undefined1 unaff_r8;
  undefined2 unaff_r11;
  
  func_0x0c310f98();
  puVar1 = (undefined2 *)func_0x0c071170(4);
  iVar2 = func_0x0c310f98();
  *(undefined2 **)(iVar2 + 4) = puVar1;
  puVar1[1] = 0x4290;
  *puVar1 = unaff_r11;
  func_0x0c310f98();
  func_0x0c310f98();
  func_0x0c310f98();
  puVar3 = (undefined1 *)func_0x0c071170(3);
  iVar2 = func_0x0c310f98();
  *(undefined1 **)(iVar2 + 4) = puVar3;
  *puVar3 = 3;
  puVar3[1] = unaff_r8;
  puVar3[2] = unaff_r8;
  puVar3 = (undefined1 *)func_0x0c071170();
  iVar2 = func_0x0c310f98();
  *(undefined1 **)(iVar2 + 4) = puVar3;
  *puVar3 = 0x20;
  puVar3[1] = unaff_r5;
  puVar3 = (undefined1 *)func_0x0c071170(8);
  iVar2 = func_0x0c310f98();
  *(undefined1 **)(iVar2 + 4) = puVar3;
  *puVar3 = 0x1f;
  func_0x0c4349c0(puVar3 + 1);
  func_0x0c310398();
  return;
}


