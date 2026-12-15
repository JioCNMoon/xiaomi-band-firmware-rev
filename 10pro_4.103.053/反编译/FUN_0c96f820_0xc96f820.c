// FUN_0c96f820 @ 0xc96f820  (thumb)

void FUN_0c96f820(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  
  if (param_1 < 0x3000) {
    if ((param_1 < 0x1001) || (cRam2011c130 != '\0')) {
      puVar3 = (ushort *)0x2ce0ec08;
      do {
        if (((*puVar3 <= param_1) && (param_1 < puVar3[1])) &&
           (*(code **)(puVar3 + 2) != (code *)0x0)) {
          (**(code **)(puVar3 + 2))(param_1,param_2);
        }
        puVar3 = puVar3 + 4;
      } while (puVar3 != (ushort *)0x2ce0ec38);
      if (param_1 == 0x1000) {
        FUN_0c970dc0(0x2011c130,0,8);
        if (pcRam2011c150 != (code *)0x0) {
          (*pcRam2011c150)();
        }
        uRam2011c172 = 0;
        cRam2011c130 = '\x01';
        uRam2011c171 = 0;
        uRam2011c170 = 0;
        FUN_0c970e3c();
        goto LAB_0c96f8fa;
      }
    }
    uVar2 = param_1 - 0x2000;
    if (((((uVar2 & 0xffff) < 0x880) &&
         ((uVar2 * -0xf0f0f0f >> 1 | param_1 * -0x80000000) < 0x7878788)) && (param_2 != 0)) &&
       ((int)uVar2 < 0x440)) {
      uVar2 = 1 << (uVar2 / 0x22 & 0xff);
      goto LAB_0c96f898;
    }
  }
  else if (param_1 < 0xff00) {
    iVar1 = ((param_1 - 0x3000) / 0x300) * 0x300;
    if (((iVar1 + 0x30c0U <= param_1) && (param_1 < iVar1 + 0x3300U)) &&
       (pcRam2011c154 != (code *)0x0)) {
      (*pcRam2011c154)();
    }
  }
  else if (param_1 == 0xffff) {
    if (cRam2011c130 == '\x01') {
      cRam2011c130 = '\0';
    }
    if (pcRam2011c14c != (code *)0x0) {
      (*pcRam2011c14c)();
    }
  }
LAB_0c96f8fa:
  uVar2 = 0;
LAB_0c96f898:
  uRam2011c134 = uRam2011c134 | uVar2;
  return;
}


