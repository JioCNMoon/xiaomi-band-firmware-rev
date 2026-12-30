// health_get_cur_language @ 0xc607dc8  (FUN_0c3a2658)

undefined4 health_get_cur_language(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [132];
  
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_ac = 0;
  iVar1 = func_0x0c68ff2c(&uStack_b4,&uStack_b0,&uStack_ac,1,0);
  if (iVar1 == 0) {
    func_0x0c130d20(1,0x2cc04208,0x2cd470b8,0x7c,uStack_b4,uStack_b0,uStack_ac);
    uRam20125574 = func_0x0c138fcc(uStack_b0,1);
    uRam20125570 = func_0x0c138fcc(uStack_ac,1);
    func_0x0c4c8980(auStack_94,0,0x84);
    iVar1 = func_0x0c68fec8(auStack_94,1,0);
    if (iVar1 == 0) {
      puVar2 = auStack_94;
      func_0x0c130d20(1,0x2cc04274,0x2cd470b8,0x8e,puVar2);
      uStack_a8 = 0x100003e80;
      iStack_9c = func_0x0c69000a(uRam20125574,&uStack_a8,1,0);
      if (iStack_9c == 0) {
        iStack_98 = iStack_9c;
        iVar1 = func_0x0c690082(uRam20125574,&iStack_9c,1,0);
        if (iVar1 == 0) {
          func_0x0c12a810(0x2cc042f8,iStack_9c,iStack_98);
          iVar1 = func_0x0c68ff78(uRam20125574,1,0);
          if (iVar1 == 0) {
            func_0x0c130d20(1,0x2cc04340,0x2cd470b8,0xab);
            if (cRam2012556d != '\0') {
              stress_emjo();
            }
            uRam2012556e = 1;
            return 0;
          }
          func_0x0c130d20(1,0x2cc04314,0x2cd470b8,0xa7);
        }
        else {
          func_0x0c130d20(1,0x2cc042c4,0x2cd470b8,0xa0,puVar2);
        }
      }
      else {
        func_0x0c130d20(1,0x2cc04290,0x2cd470b8,0x97,puVar2);
      }
    }
    else {
      func_0x0c130d20(1,0x2cc04240,0x2cd470b8,0x8b);
    }
  }
  else {
    func_0x0c130d20(1,0x2cc041d8,0x2cd470b8,0x79);
  }
  return 0xffffffff;
}


