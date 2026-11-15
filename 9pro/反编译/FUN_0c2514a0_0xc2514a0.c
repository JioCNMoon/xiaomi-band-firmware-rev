//  @ 0xc2514a0  (thumb)

void FUN_0c2514a0(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  byte bVar6;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  *(byte *)(iRam200ccff0 + 0x14) = *(byte *)(iRam200ccff0 + 0x14) | 1;
  if (5 < bRam200ccfec) {
    FUN_0c24f538();
    FUN_0c24f33c();
    cVar2 = cRam200ccff4;
    if (cRam200ccff4 == '\0') {
      func_0x0c1bbaba(uRam200cd04c,1);
      cVar1 = cRam200ccc58;
      if (cRam200ccc58 == '\x01') {
        FUN_0c24f318(0x2c6adf9c);
        cRam200ccff4 = cVar1;
      }
      else if (cRam200ccc58 == '\x02') {
        iVar3 = func_0x0c3b7cb0(0x200cd158);
        if (iVar3 == 0) {
          uStack_34 = 0x10;
          iStack_30 = iVar3;
          iStack_2c = iVar3;
          FUN_0c24f318(0x2c6ae41b);
          iVar3 = func_0x0c3b7b30();
          if (0 < iVar3) {
            uStack_34 = CONCAT31(uStack_34._1_3_,5);
            FUN_0c24f528();
          }
          func_0x0c3ddc68(&uStack_34);
        }
        else {
          iVar3 = func_0x0c3b7aa8();
          if (iVar3 != 0) {
            FUN_0c24f82c();
          }
        }
        FUN_0c24eda0();
      }
      else if (cRam200ccc58 == '\x03') {
        iVar3 = func_0x0c3b7cb0(0x200cd158);
        if (iVar3 == 0) {
          iStack_30 = FUN_0c24eda0();
          uStack_34._1_3_ = (undefined3)((uint)iStack_30 >> 8);
          uStack_34._0_1_ = 0x10;
          iStack_2c = iStack_30;
          FUN_0c24f318(0x2c6ae41b);
          iVar3 = func_0x0c3b7b30();
          if (0 < iVar3) {
            uStack_34._0_1_ = 5;
            FUN_0c24f528();
          }
          func_0x0c3ddc68(&uStack_34);
        }
        else {
          func_0x0c068350(0x200cd068,7,0x2c64bb12,0x200cd158);
          FUN_0c24f318(0x2c6ae42e);
          cRam200ccc58 = '\x01';
          cRam200cd348 = '\x01';
          cRam200ccff4 = cVar2;
        }
      }
    }
    else {
      FUN_0c24f33c();
      bVar6 = 0;
      while( true ) {
        uVar4 = (uint)bVar6;
        if (bRam200ccfec < uVar4) break;
        if (*(char *)(uVar4 + 0x200cd158) != *(char *)(uVar4 + 0x200cd368)) {
          func_0x0c1bbaba(uRam200cd04c,1);
          iStack_30 = 0;
          iStack_2c = 0;
          uStack_34 = 0x10;
          func_0x0c3ddc68(&uStack_34);
          FUN_0c24f318(0x2c6ae479);
          break;
        }
        if (uVar4 == bRam200ccfec) {
          if (cRam200cd348 == '\0') {
            func_0x0c3b46d8(0x200cd368);
          }
          else {
            cRam200cd348 = '\0';
            if ((((cRam200c9ab4 == '\0') || (cRam200cd068 == '\0')) || (cRam200cd368 == '\0')) ||
               (iVar3 = func_0x0c3b7cb0(), iVar3 == 0)) {
              bVar5 = false;
            }
            else {
              iVar3 = func_0x0c417d3a(0x2c6ae445,0x200cd368);
              bVar5 = iVar3 == 0;
              func_0x0c41d788();
            }
            func_0x0c06b0e8(6,0x2c6ae45c,0x2c5e94ae,0x2c6aff00,bVar5);
          }
          FUN_0c24f930();
        }
        bVar6 = bVar6 + 1;
      }
      FUN_0c24eda0();
      cRam200ccff4 = '\0';
    }
    bRam200ccfec = 0;
  }
  return;
}


