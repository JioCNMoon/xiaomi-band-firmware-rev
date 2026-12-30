// FUN_0c74b2ec @ 0xc74b2ec  (thumb)

void FUN_0c74b2ec(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  if (-1 < (int)(param_2 << 0xf)) {
    iVar1 = FUN_0c72ad7c(*piRam2013c118 + 0x10,0xc,2,param_1 + 0xc,param_4);
    puVar3 = *(uint **)(*piRam2013c118 + 0x20);
    if (puVar3 != (uint *)0x0) {
      do {
        if ((*puVar3 & 0xff00) == 0xc00) {
          if ((((uint)*(ushort *)(iVar1 + 0xe) << 0x14) >> 0x1c == (uint)*(byte *)(puVar3[4] + 8))
             && (iVar2 = FUN_0c73f378(iVar1 + 4), iVar2 != 0)) {
            FUN_0c74afec(puVar3,1,0,param_2 & 0xffff);
            break;
          }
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


