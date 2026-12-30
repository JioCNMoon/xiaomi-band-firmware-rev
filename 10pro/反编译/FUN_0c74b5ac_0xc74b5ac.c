// FUN_0c74b5ac @ 0xc74b5ac  (thumb)

void FUN_0c74b5ac(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  undefined4 unaff_r9;
  
  if (-1 < param_2 << 0xf) {
    if (param_2 != 0) {
      unaff_r9 = 5;
    }
    if (param_2 == 0) {
      unaff_r9 = 0;
    }
    puVar1 = (undefined4 *)FUN_0c72ad7c(*piRam2013c118 + 0x10,0xc,2,param_1 + 0xc,param_4);
    puVar3 = *(uint **)(*piRam2013c118 + 0x20);
    if (puVar3 != (uint *)0x0) {
      do {
        if (((*puVar3 & 0xff00) == 0x600) &&
           (iVar2 = FUN_0c73f378(puVar1 + 1,puVar3[4]), iVar2 != 0)) {
          FUN_0c74afec(puVar3,1,0,unaff_r9);
          if (puVar1 != (undefined4 *)0x0) {
            if (*(char *)(puVar1 + 4) != '\0') {
              *(char *)(puVar1 + 4) = *(char *)(puVar1 + 4) + -1;
            }
            EndKernData(*puVar1);
          }
          break;
        }
        puVar3 = (uint *)puVar3[-2];
      } while (puVar3 != (uint *)0x0);
    }
  }
  if (param_1 != 0) {
    status_init(param_1 + -8);
  }
  return;
}


