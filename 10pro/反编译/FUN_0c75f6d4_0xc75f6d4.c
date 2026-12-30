// FUN_0c75f6d4 @ 0xc75f6d4  (thumb)

void FUN_0c75f6d4(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  puVar2 = *(undefined4 **)(*piRam2013c3bc + 0x28);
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
        if ((int)(uVar3 << 0x18) < 0) goto LAB_0c75f720;
        uVar3 = uVar3 | 0x80;
      }
      else if (bVar1 < 0x1e) {
        if (bVar1 != 0x1b) {
          if ((int)(uVar3 << 0x19) < 0) goto LAB_0c75f720;
          if (bVar1 == 2) {
            uVar3 = 0xc0;
          }
          else {
            if (1 < bVar1) goto LAB_0c75f74e;
LAB_0c75f752:
            uVar3 = uVar3 | 0x40;
          }
        }
      }
      else if ((bVar1 & 0x7f) == 0x52) {
        if (bVar1 != 0x52) {
LAB_0c75f7ae:
          if (bVar1 != 0xd2) {
            uVar3 = uVar3 | 0x40;
          }
        }
      }
      else if (bVar1 != 0x23) {
        if ((int)(uVar3 << 0x19) < 0) goto LAB_0c75f720;
        if (bVar1 != 0x52) {
LAB_0c75f74e:
          if (bVar1 < 0x53) goto LAB_0c75f752;
          goto LAB_0c75f7ae;
        }
      }
      FUN_0c75f330(param_1,*puVar2);
      *(undefined1 *)((int)puVar2 + 9) = *(undefined1 *)(param_1 + 7);
      *(byte *)((int)puVar2 + 10) = *(byte *)((int)puVar2 + 10) & 0xfe;
      FUN_0c72b4d8(puVar2,puVar2,30000,1,&UNK_0c8202a1,0x2cc82ccc);
    }
    else if (bVar1 == 0x1d) {
      uVar3 = uVar3 | 0x80;
    }
    else if (bVar1 < 0x1e) {
      if (bVar1 == 2) {
        uVar3 = 0xc0;
      }
      else if (bVar1 != 0x1b) goto LAB_0c75f78a;
    }
    else if (((bVar1 & 0x7f) != 0x52) && (bVar1 != 0x23)) {
LAB_0c75f78a:
      uVar3 = uVar3 | 0x40;
    }
LAB_0c75f720:
    puVar2 = (undefined4 *)puVar2[-1];
  } while( true );
}


