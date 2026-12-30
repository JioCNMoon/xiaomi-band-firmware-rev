// FUN_0c48dd82 @ 0xc48dd82  (thumb)

void FUN_0c48dd82(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  uRam20111c70 = FUN_0c125c38(0x2cba925c);
  uRam20111c74 = FUN_0c125c38(0x2cba926c);
  uRam20111c78 = FUN_0c125c38(0x2cba9284);
  uRam20111c7c = FUN_0c125c38(0x2cba92a0);
  FUN_0c40a950(*puRam20111c80,uRam20111c70);
  iVar1 = 0;
  puVar2 = (undefined4 *)0x20111c74;
  while( true ) {
    while( true ) {
      widget_allday_result_enable(puRam20111c80[iVar1 + 2],*puVar2);
      if (iVar1 != 0) break;
      func_0x0c4c8ef0(puRam20111c80[2],*puRam20111c80,0xe,0,0x14);
      iVar1 = 1;
      puVar2 = puVar2 + 1;
    }
    func_0x0c4c8ef0(puRam20111c80[iVar1 + 2],puRam20111c80[iVar1 + 1],0xe,0,8);
    if (iVar1 == 2) break;
    iVar1 = 2;
    puVar2 = puVar2 + 1;
  }
  return;
}


