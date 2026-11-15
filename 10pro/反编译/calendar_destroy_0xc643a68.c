// calendar_destroy @ 0xc643a68  (FUN_0c3a2658)

void calendar_destroy(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined2 uStack_158;
  undefined1 uStack_156;
  undefined1 auStack_140 [44];
  undefined4 uStack_114;
  
  func_0x0c4c8980(&uStack_160,0,0x20);
  uStack_160 = uRam2cb9f9a4;
  uStack_15c = uRam2cb9f9a8;
  uStack_158 = (undefined2)uRam2cb9f9ac;
  uStack_156 = (undefined1)((uint)uRam2cb9f9ac >> 0x10);
  uVar1 = func_0x0c641480();
  iVar2 = func_0x0c222af8(uVar1,auStack_140,&uStack_160,0,0);
  if (iVar2 < 0) {
    func_0x0c221d24(auStack_140);
    uVar4 = uStack_114;
    uVar3 = func_0x0c21e1b4(uStack_114);
    func_0x0c130d20(6,0x2cc11b08,0x2cb9da58,0x2cd49d20,&uStack_160,uVar4,uVar3);
    iVar2 = func_0x0c222d10(uVar1,auStack_140,&uStack_160,0x1ed,0);
    if (iVar2 < 0) goto LAB_0c643b9e;
    func_0x0c130d20(6,0x2cc11b94,0x2cb9da58,0x2cd49d20,&uStack_160,uVar4,uVar3);
  }
  else {
    func_0x0c130d20(6,0x2cc11bc0,0x2cb9da58,0x2cd49d20,&uStack_160);
  }
  func_0x0c4c8980(&uStack_160,0,0x20);
  func_0x0c12a83c(&uStack_160,0x2cc11be8,0x2cb9f9a4);
  uVar4 = 0xe;
  func_0x0c130d20(6,0x2cc11bf0,0x2cb9da58,0x2cd49d20,&uStack_160,0xe);
  iVar2 = func_0x0c222af8(uVar1,auStack_140,&uStack_160,0,0);
  if (-1 < iVar2) {
    func_0x0c130d20(6,0x2cc11bc0,0x2cb9da58,0x2cd49d20,&uStack_160,uVar4);
    return;
  }
  func_0x0c221d24(auStack_140);
  uVar4 = uStack_114;
  uVar3 = func_0x0c21e1b4(uStack_114);
  func_0x0c130d20(6,0x2cc11b08,0x2cb9da58,0x2cd49d20,&uStack_160,uVar4,uVar3);
  iVar2 = func_0x0c222d10(uVar1,auStack_140,&uStack_160,0x1ed,0);
  if (-1 < iVar2) {
    func_0x0c130d20(6,0x2cc11b94,0x2cb9da58,0x2cd49d20,&uStack_160,uVar4,uVar3);
    return;
  }
LAB_0c643b9e:
  func_0x0c221d24(auStack_140);
  uVar1 = func_0x0c21e1b4(uStack_114);
  func_0x0c130d20(6,0x2cc11b5c,0x2cb9da58,0x2cd49d20,&uStack_160,uStack_114,uVar1);
  return;
}


