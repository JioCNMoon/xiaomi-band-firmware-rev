// FUN_0c49e8ec @ 0xc49e8ec  (thumb)

bool FUN_0c49e8ec(void)

{
  bool bVar1;
  int iVar2;
  undefined1 auStack_308 [256];
  undefined1 auStack_208 [256];
  undefined1 auStack_108 [256];
  
  func_0x0c4c8980(auStack_308,0,0xff);
  LAYOUT_GRID(0x2cb87324,auStack_308);
  func_0x0c4c8980(auStack_208,0,0xff);
  LAYOUT_GRID(0x2cb8733c,auStack_208);
  func_0x0c4c8980(auStack_108,0,0xff);
  LAYOUT_GRID(0x2cb87358,auStack_108);
  iVar2 = func_0x0c4c9518(auStack_308,0x2cb86f5c);
  if ((((((iVar2 == 0) || (iVar2 = func_0x0c4c9518(auStack_308,0x2cb86fb0), iVar2 == 0)) ||
        (iVar2 = func_0x0c4c9518(auStack_308,0x2cb87004), iVar2 == 0)) ||
       ((iVar2 = func_0x0c4c9518(auStack_308,0x2cb87064), iVar2 == 0 ||
        (iVar2 = func_0x0c4c9518(auStack_208,0x2cb86f5c), iVar2 == 0)))) ||
      ((iVar2 = func_0x0c4c9518(auStack_208,0x2cb86fb0), iVar2 == 0 ||
       ((iVar2 = func_0x0c4c9518(auStack_208,0x2cb87004), iVar2 == 0 ||
        (iVar2 = func_0x0c4c9518(auStack_208,0x2cb87064), iVar2 == 0)))))) ||
     ((iVar2 = func_0x0c4c9518(auStack_108,0x2cb86f5c), iVar2 == 0 ||
      ((iVar2 = func_0x0c4c9518(auStack_108,0x2cb86fb0), iVar2 == 0 ||
       (iVar2 = func_0x0c4c9518(auStack_108,0x2cb87004), iVar2 == 0)))))) {
    bVar1 = true;
  }
  else {
    iVar2 = func_0x0c4c9518(auStack_108,0x2cb87064);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


