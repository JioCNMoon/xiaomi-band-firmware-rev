// FUN_0c9a975c @ 0xc9a975c  (thumb)

void FUN_0c9a975c(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  ushort uVar3;
  byte abStack_20 [4];
  int iStack_1c;
  
  while( true ) {
    iVar2 = FUN_0c99cf40(param_1 + 4);
    if (iVar2 == 0) {
      return;
    }
    if ((((int)((uint)*(ushort *)(iVar2 + 6) << 0x1f) < 0) &&
        (-1 < (int)((uint)*(ushort *)(iVar2 + 6) << 0x1c))) &&
       (*(char *)((int)param_1 + 0x1f) != '\0' || cRam2011f2bd != '\0')) break;
    iStack_1c = FUN_0c99ce64(param_1 + 4);
    if (iStack_1c == 0) {
      return;
    }
    *(short *)(iStack_1c + 4) = *(short *)(iStack_1c + 4) + 3;
    *(short *)(iStack_1c + 2) = *(short *)(iStack_1c + 2) + -3;
    if (*(short *)(iStack_1c + 6) == 0) {
      cRam2011f2bd = '\x01';
      abStack_20[0] = 0;
    }
    else {
      abStack_20[0] = 0xe5;
    }
    cVar1 = *(char *)((int)param_1 + 0x1f);
    if (((cVar1 == '\0') && (*(byte *)((int)param_1 + 0x1e) - 1 < 3)) &&
       (((param_1[7] & 0xffff00) != 0x28000 || (*(char *)((int)param_1 + 0x23) != '\x01')))) {
      uVar3 = *(short *)(iStack_1c + 2) - 1;
      *(ushort *)(iStack_1c + 2) = uVar3;
      abStack_20[0] = *(byte *)(iStack_1c + (uint)uVar3 + (uint)*(ushort *)(iStack_1c + 4) + 8);
      iVar2 = FUN_0c9a906c();
      if (((iVar2 == 0x20) && ((param_1[7] & 0xffff00) == 0x20100)) && (abStack_20[0] - 0x11 < 7)) {
        cVar1 = *(char *)((int)param_1 + 0x1f);
        abStack_20[0] = 0;
      }
      else {
        cVar1 = *(char *)((int)param_1 + 0x1f);
      }
    }
    (*(code *)*param_1)(cVar1,0x6003,abStack_20);
  }
  return;
}


