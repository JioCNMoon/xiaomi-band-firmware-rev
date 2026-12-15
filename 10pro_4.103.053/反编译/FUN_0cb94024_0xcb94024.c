// FUN_0cb94024 @ 0xcb94024  (thumb)

void FUN_0cb94024(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  puVar2 = *(undefined4 **)(*piRam2014fa64 + 0x28);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    while (*(short *)(puVar2 + 1) != *(short *)(param_1 + 2)) {
      puVar2 = (undefined4 *)puVar2[-1];
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
    }
    bVar1 = *(byte *)(puVar2 + 2);
    if ((int)((uint)*(byte *)((int)puVar2 + 10) << 0x1f) < 0) {
      if (bVar1 == 0x1d) {
        if ((int)(uVar3 << 0x18) < 0) goto LAB_0cb94070;
        uVar3 = uVar3 | 0x80;
      }
      else if (bVar1 < 0x1e) {
        if (bVar1 != 0x1b) {
          if ((int)(uVar3 << 0x19) < 0) goto LAB_0cb94070;
          if (bVar1 == 2) {
            uVar3 = 0xc0;
          }
          else {
            if (1 < bVar1) goto LAB_0cb9409e;
LAB_0cb940a2:
            uVar3 = uVar3 | 0x40;
          }
        }
      }
      else if ((bVar1 & 0x7f) == 0x52) {
        if (bVar1 != 0x52) {
LAB_0cb940fe:
          if (bVar1 != 0xd2) {
            uVar3 = uVar3 | 0x40;
          }
        }
      }
      else if (bVar1 != 0x23) {
        if ((int)(uVar3 << 0x19) < 0) goto LAB_0cb94070;
        if (bVar1 != 0x52) {
LAB_0cb9409e:
          if (bVar1 < 0x53) goto LAB_0cb940a2;
          goto LAB_0cb940fe;
        }
      }
      FUN_0cb93c7c(param_1,*puVar2);
      *(undefined1 *)((int)puVar2 + 9) = *(undefined1 *)(param_1 + 7);
      *(byte *)((int)puVar2 + 10) = *(byte *)((int)puVar2 + 10) & 0xfe;
      FUN_0cb604e0(puVar2,puVar2,30000,1,&UNK_0cb94c29,0x2cd74c00);
    }
    else if (bVar1 == 0x1d) {
      uVar3 = uVar3 | 0x80;
    }
    else if (bVar1 < 0x1e) {
      if (bVar1 == 2) {
        uVar3 = 0xc0;
      }
      else if (bVar1 != 0x1b) goto LAB_0cb940da;
    }
    else if (((bVar1 & 0x7f) != 0x52) && (bVar1 != 0x23)) {
LAB_0cb940da:
      uVar3 = uVar3 | 0x40;
    }
LAB_0cb94070:
    puVar2 = (undefined4 *)puVar2[-1];
  } while( true );
}


