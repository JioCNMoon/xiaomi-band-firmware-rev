//  @ 0xc2a6a9c  (thumb)

void FUN_0c2a6a9c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar3 = 0x2c6c1350;
  }
  else {
    pcVar4 = *(char **)(param_1 + 0x18);
    if (*pcVar4 == '\x02') {
      if (pcVar4[1] != '\x11') {
        return;
      }
      func_0x0c06b0e8(6,0x2c6d057c,0x2c69aecc,0x2c6d220f,pcVar4[0x10]);
      if (cRam200cf158 == '\x01') {
        func_0x0c2a67c0();
        if (uRam200aa7e4 != 0 || uRam200aa7e4 < (5 < uRam200aa7e0)) {
          func_0x0c3b5b28();
          uRam200aa7e0 = 5;
          uRam200aa7e4 = 0;
        }
        FUN_0c2a6714();
        uVar1 = uRam200cf154;
        uVar3 = uRam200cf150;
        cRam200cf158 = 2;
        uStack_14 = 1;
        iVar2 = func_0x0c3e1a9c();
        func_0x0c3e23c4(0x16,iRam200cf148,uVar3,uVar1,iVar2 - iRam200cf148,&uStack_14,1);
        return;
      }
      func_0x0c06b0e8(3,0x2c6d059b,0x2c69aecc,0x2c6d220f,cRam200cf158);
      return;
    }
    uVar3 = 0x2c6c1376;
  }
  func_0x0c06b0e8(3,uVar3,0x2c6923b3,0x2c6d220f);
  return;
}


