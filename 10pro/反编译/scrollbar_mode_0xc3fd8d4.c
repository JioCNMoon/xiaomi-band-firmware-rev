// scrollbar_mode @ 0xc3fd8d4  (FUN_0c3a2658)

void scrollbar_mode(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    func_0x0c130d20(6,0x2cb8762c,0x2cbde740,0x2cd194f0);
  }
  else {
    if (*(char **)(param_1 + 0x18) != (char *)0x0) {
      cVar1 = **(char **)(param_1 + 0x18);
      if (cVar1 == '\x03') {
        func_0x0c130d20(6,0x2cb87648,0x2cbde740,0x2cd194f0);
        iVar2 = func_0x0c31ae94(0x2cb87660,0);
        if (iVar2 != 0) {
          uRam200cec58 = func_0x0c9b2a3c();
          uVar3 = func_0x0c9b29bc();
          cRam2010c8e1 = (char)uVar3;
          func_0x0c130d20(6,0x2cb8767c,0x2cbde740,0x2cd194f0,uVar3);
          if (cRam2010c8e1 != '\0') {
            func_0x0c9b2970(0);
          }
          func_0x0c9b29e4(5);
          uVar3 = func_0x0c9b2544();
          uRam2010c8e0 = (undefined1)uVar3;
          func_0x0c130d20(6,0x2cb876a8,0x2cbde740,0x2cd194f0,uVar3);
          func_0x0c9b2494(0);
          func_0x0c3ff310(0,1);
          func_0x0c3fd874(2);
        }
        FUN_unresolved();
      }
      else if (cVar1 == '\x04') {
        func_0x0c130d20(6,0x2cb876d4,0x2cbde740,0x2cd194f0);
        iVar2 = func_0x0c31ae94(0x2cb87660,0);
        if (iVar2 != 0) {
          func_0x0c130d20(6,0x2cb876ec,0x2cbde740,0x2cd194f0,cRam2010c8e1);
          func_0x0c9b2970(cRam2010c8e1);
          func_0x0c9b29e4(uRam200cec58);
          func_0x0c9b2494(uRam2010c8e0);
          func_0x0c130d20(6,0x2cb87718,0x2cbde740,0x2cd194f0,uRam2010c8e0);
          func_0x0c3ff310(0,1);
          func_0x0c3fd874(1);
        }
      }
    }
    func_0x0c130d20(6,0x2cb87744,0x2cbde740,0x2cd194f0);
  }
  return;
}


