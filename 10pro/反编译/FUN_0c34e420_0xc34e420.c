// FUN_0c34e420 @ 0xc34e420  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c34e420(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  
  if (param_1 < 0x3000) {
    if ((param_1 < 0x1001) || (cRam201070f8 != '\0')) {
      puVar3 = (ushort *)0x2cd0b298;
      do {
        if (((*puVar3 <= param_1) && (param_1 < puVar3[1])) &&
           (*(code **)(puVar3 + 2) != (code *)0x0)) {
          (**(code **)(puVar3 + 2))(param_1,param_2);
        }
        puVar3 = puVar3 + 4;
      } while (puVar3 != (ushort *)0x2cd0b2d0);
      if (param_1 == 0x1000) {
        FUN_0c350400(0x201070f8,0,8);
        if (pcRam20107140 != (code *)0x0) {
          (*pcRam20107140)();
        }
        uRam20107162 = 0;
        cRam201070f8 = '\x01';
        uRam20107161 = 0;
        uRam20107160 = 0;
        FUN_0c35047c();
        goto LAB_0c34e4e4;
      }
    }
    param_1 = param_1 - 0x2000;
    if ((((param_1 & 0xffff) < 0x880) &&
        ((_FUN_0c34e524 * param_1 >> 1 | _FUN_0c34e524 * param_1 * -0x80000000) < 0x7878788)) &&
       (param_2 != 0)) {
      uVar1 = 1 << ((uint)((ulonglong)_FUN_0c34e524 * (ulonglong)param_1 >> 0x25) & 0xff);
      goto LAB_0c34e48e;
    }
  }
  else if (param_1 < 0xff00) {
    iVar2 = (uint)((ulonglong)_FUN_0c34e540 * (ulonglong)(param_1 - 0x3000) >> 0x29) * 0x300;
    if (((iVar2 + 0x30c0U <= param_1) && (param_1 < iVar2 + 0x3300U)) &&
       (pcRam20107144 != (code *)0x0)) {
      (*pcRam20107144)();
    }
  }
  else if (param_1 == 0xffff) {
    if (cRam201070f8 == '\x01') {
      cRam201070f8 = '\0';
    }
    if (pcRam2010713c != (code *)0x0) {
      (*pcRam2010713c)();
    }
  }
LAB_0c34e4e4:
  uVar1 = 0;
LAB_0c34e48e:
  uRam201070fc = uRam201070fc | uVar1;
  return;
}


