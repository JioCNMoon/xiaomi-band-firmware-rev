// FUN_0c34e040 @ 0xc34e040  (thumb)

int FUN_0c34e040(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r4;
  uint uVar4;
  int unaff_r6;
  int unaff_r10;
  bool bVar5;
  
  FUN_0c130d20(6,0x2cb6e3d4);
  if (param_2 == 0) {
    FUN_0c124180(0x2cb6dfdc,0x736,0);
    uVar4 = 0;
LAB_0c34e1be:
    FUN_0c130d20(3,0x2cb6e49c,0x2cd0b248,unaff_r10,unaff_r6);
    if ((uVar4 & 0xff) != 0) {
      uVar4 = (uVar4 & 0xff) - 1;
      puVar3 = unaff_r4 + (uVar4 & 0xff) * 0xe;
      iVar1 = param_1 + (uVar4 & 0xff);
      do {
        FUN_0c0e9cfc(puVar3,iVar1);
        bVar5 = iVar1 != param_1;
        puVar3 = puVar3 + -0xe;
        iVar1 = iVar1 + -1;
      } while (bVar5);
    }
  }
  else {
    unaff_r4 = (undefined4 *)screen_init(0x1a70);
    if (unaff_r4 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cb6e3f4,0x2cd0b248);
      return -0xc;
    }
    unaff_r4[0xe] = 0x2b;
    unaff_r4[0xf] = 0x50;
    unaff_r4[0x1c] = 0x2b;
    unaff_r4[0x1d] = 0x50;
    unaff_r4[0x2a] = 0x2b;
    unaff_r4[0x2b] = 0x50;
    puRam201070f0 = unaff_r4;
    *unaff_r4 = 0x2b;
    unaff_r4[1] = 0x50;
    *(undefined8 *)(unaff_r4 + 10) = 0x927c000009c40;
    *(undefined8 *)(unaff_r4 + 0x18) = 0x927c000009c40;
    *(undefined8 *)(unaff_r4 + 0x26) = 0x927c000009c40;
    *(undefined8 *)(unaff_r4 + 0x34) = 0x927c000009c40;
    unaff_r4[0x50] = param_2;
    unaff_r4[3] = 0x2cd0b258;
    unaff_r4[0x11] = 0x2cd0b258;
    unaff_r4[0x1f] = 0x2cd0b258;
    unaff_r4[0x2d] = 0x2cd0b258;
    *(undefined1 *)(unaff_r4 + 0xd) = 0;
    *(undefined1 *)(unaff_r4 + 0x1b) = 1;
    unaff_r4[0xc] = 10000;
    unaff_r4[0x1a] = 10000;
    unaff_r4[0x28] = 10000;
    unaff_r4[0x36] = 10000;
    unaff_r4[9] = unaff_r4;
    unaff_r4[0x17] = unaff_r4;
    unaff_r4[0x25] = unaff_r4;
    unaff_r4[0x33] = unaff_r4;
    *(undefined1 *)(unaff_r4 + 0x37) = 3;
    *(undefined1 *)(unaff_r4 + 0x29) = 2;
    indoor_skating();
    iVar1 = FUN_0c351d24();
    if (iVar1 != 0) {
      unaff_r6 = -iVar1;
      FUN_0c130d20(4,0x2cb6e418,0x2cd0b248,unaff_r6);
      goto LAB_0c34e186;
    }
    piVar2 = *(int **)(unaff_r4[0x50] + 0x18);
    (**(code **)(*piVar2 + 8))(piVar2,*(undefined1 *)(unaff_r4[0x50] + 8),0);
    puVar3 = *(undefined4 **)(unaff_r4[0x50] + 0x18);
    unaff_r6 = (**(code **)*puVar3)(puVar3,*(undefined1 *)(unaff_r4[0x50] + 4),2);
    if (unaff_r6 < 0) {
      FUN_0c130d20(3,0x2cb6e43c,0x2cd0b248,unaff_r6);
      goto LAB_0c34e186;
    }
    piVar2 = *(int **)(unaff_r4[0x50] + 0x18);
    iVar1 = (**(code **)(*piVar2 + 0x14))
                      (piVar2,*(undefined1 *)(unaff_r4[0x50] + 4),&UNK_0c40d9b9,unaff_r4);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb6e460,0x2cd0b248,0xfffffffb);
      unaff_r6 = -5;
      goto LAB_0c34e186;
    }
    piVar2 = *(int **)(unaff_r4[0x50] + 0x18);
    unaff_r6 = (**(code **)(*piVar2 + 4))(piVar2,*(undefined1 *)(unaff_r4[0x50] + 4),2,0);
    if (-1 < unaff_r6) {
      param_1 = param_1 * 4;
      uVar4 = 0;
      puVar3 = unaff_r4;
      while( true ) {
        unaff_r10 = param_1 + uVar4;
        unaff_r6 = FUN_0c0e9c78(puVar3,unaff_r10);
        if (unaff_r6 < 0) break;
        uVar4 = uVar4 + 1;
        puVar3 = puVar3 + 0xe;
        if (uVar4 == 4) {
          FUN_0c130d20(6,0x2cb6e4d0);
          return unaff_r6;
        }
      }
      goto LAB_0c34e1be;
    }
    FUN_0c130d20(3,0x2cb6e47c,0x2cd0b248,unaff_r6);
  }
  (**(code **)(**(int **)(unaff_r4[0x50] + 0x18) + 0x18))
            (*(int **)(unaff_r4[0x50] + 0x18),&UNK_0c40d9b9);
LAB_0c34e186:
  aod_alarm_cb(unaff_r4);
  return unaff_r6;
}


