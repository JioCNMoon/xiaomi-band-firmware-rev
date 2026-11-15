// system_storage_wrap_set @ 0xc4fa838  (FUN_0c3a2658)

void system_storage_wrap_set(int param_1)

{
  byte bVar1;
  char *pcVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  pcVar2 = *(char **)(param_1 + 0x18);
  if (pcVar2 == (char *)0x0) {
    func_0x0c130d20(6,0x2cbb03b0,0x2cb7aa24,0x2cd2bb70);
  }
  else if (*(int *)(param_1 + 0x1c) == 0) {
    func_0x0c130d20(6,0x2cbb9684,0x2cb7aa24,0x2cd2bb70);
  }
  else {
    func_0x0c130d20(6,0x2cb9afdc,0x2cb7aa24,0x2cd2bb70,*pcVar2,
                    ((uint)(byte)pcVar2[4] << 0x1e) >> 0x1f,pcVar2[4] & 1);
    if (*pcVar2 == '\0') {
      bVar1 = pcVar2[4];
      if (-1 < (int)((uint)bVar1 << 0x1e)) {
        if (uRam20117194 != 0) {
          func_0x0c9e5108();
          uRam20117194 = ((uint)bVar1 << 0x1e) >> 0x1f;
        }
        if (iRam20117190 != 0) {
          func_0x0c9e5108();
          iRam20117190 = 0;
        }
        func_0x0c4c8980(auStack_3c,0,0x2c);
        uStack_38 = 0xf000e;
        (*pcRam200eb6e0)(auStack_3c);
        func_0x0c4ee2c0(0x36,0,0,1,0);
        if (iRam20117198 != 0) {
          func_0x0c4c8c08();
          iRam20117198 = 0;
        }
        uRam2011719c = 0;
      }
    }
  }
  return;
}


