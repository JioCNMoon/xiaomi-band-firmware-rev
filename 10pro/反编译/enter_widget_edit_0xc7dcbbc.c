// enter_widget_edit @ 0xc7dcbbc  (thumb)

undefined8 enter_widget_edit(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uVar2;
  
  uVar2 = uRam2013cea0;
  iVar1 = execute_scene();
  if (iVar1 != 0) {
    FUN_0c2239dc(iVar1 + 8);
    FUN_0c21b874(iVar1 + 8,&UNK_0c89cc75);
    FUN_0c7e12f0(iVar1 + 0x90);
    FUN_0c130d20(7,0x2cc9655c,0x10a,in_r3,uVar2);
    return 0x100000001;
  }
  return 0x600000000;
}


