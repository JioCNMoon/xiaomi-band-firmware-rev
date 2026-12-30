// ecdhFactor @ 0xc9c112c  (thumb)

int * ecdhFactor(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)async_complete_screen_state_change(1,0x9c);
  if (piVar2 == (int *)0x0) {
    FUN_0c130d20(3,0x2ccb182c,0x2cb8991c,0x2cdbcb80);
  }
  else {
    piVar2[0xb] = (int)(piVar2 + 0xb);
    piVar2[0xc] = (int)(piVar2 + 0xb);
    piVar2[9] = (int)(piVar2 + 9);
    piVar2[10] = (int)(piVar2 + 9);
    piVar2[0xd] = (int)(piVar2 + 0xd);
    piVar2[0xe] = (int)(piVar2 + 0xd);
    piVar2[0xf] = (int)(piVar2 + 0xf);
    piVar2[0x10] = (int)(piVar2 + 0xf);
    piVar2[0x13] = (int)(piVar2 + 0x13);
    piVar2[0x14] = (int)(piVar2 + 0x13);
    piVar2[0x11] = (int)(piVar2 + 0x11);
    piVar2[0x12] = (int)(piVar2 + 0x11);
    piVar2[0x15] = (int)(piVar2 + 0x15);
    piVar2[0x16] = (int)(piVar2 + 0x15);
    piVar2[0x17] = (int)(piVar2 + 0x17);
    piVar2[0x18] = (int)(piVar2 + 0x17);
    piVar2[0x19] = (int)(piVar2 + 0x19);
    piVar2[0x1a] = (int)(piVar2 + 0x19);
    piVar2[0x1b] = (int)(piVar2 + 0x1b);
    piVar2[0x1c] = (int)(piVar2 + 0x1b);
    piVar2[0x1d] = (int)(piVar2 + 0x1d);
    piVar2[0x1e] = (int)(piVar2 + 0x1d);
    piVar2[0x1f] = (int)(piVar2 + 0x1f);
    piVar2[0x20] = (int)(piVar2 + 0x1f);
    piVar2[0x21] = (int)(piVar2 + 0x21);
    piVar2[0x22] = (int)(piVar2 + 0x21);
    piVar2[0x23] = (int)(piVar2 + 0x23);
    piVar2[0x24] = (int)(piVar2 + 0x23);
    piVar2[0x25] = (int)(piVar2 + 0x25);
    piVar2[0x26] = (int)(piVar2 + 0x25);
    iVar3 = async_complete_screen_state_change(1,0x88);
    piVar2[2] = iVar3;
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccb1850,0x2cb8991c,0x2cdbcb80);
    }
    else {
      FUN_0c223994(uRam20125700,iVar3);
      FUN_0c21df84(piVar2[2],piVar2);
    }
    piVar2[7] = 1000;
    *(undefined1 *)(piVar2 + 8) = 0;
    *piVar2 = (int)piRam2013fe70;
    piVar2[1] = 0x2013fe70;
    piVar1 = piRam2013fe70 + 1;
    piRam2013fe70 = piVar2;
    *piVar1 = (int)piVar2;
  }
  return piVar2;
}


