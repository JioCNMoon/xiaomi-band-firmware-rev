//  @ 0xc070188  (thumb)

void FUN_0c070188(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar4;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    bVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      bVar2 = (byte)uVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (cRam200b2c30 != '\0') {
      if (param_3 == -1) {
        if (cRam200b2c31 != '\0') {
          bVar4 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar3 = getBasePriority();
            bVar4 = (byte)uVar3;
          }
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(0x80);
          }
          func_0x0c498a60(0,&UNK_0c0f23ad,0x200b2c18);
          func_0x0c4b1870(0,uRam200b2c1c);
          func_0x0c4b17bc(0);
          cRam200b2c31 = '\0';
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority((uint)bVar4);
          }
        }
      }
      else if (cRam200b2c31 == '\0') {
        bVar4 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar3 = getBasePriority();
          bVar4 = (byte)uVar3;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        func_0x0c4b17f8();
        cRam200b2c31 = '\x01';
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar4);
        }
      }
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar2);
    }
  }
  return;
}


