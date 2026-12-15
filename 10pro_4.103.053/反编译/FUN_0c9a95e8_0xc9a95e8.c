// FUN_0c9a95e8 @ 0xc9a95e8  (thumb)

void FUN_0c9a95e8(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  byte abStack_20 [4];
  int iStack_1c;
  
  piVar2 = (int *)FUN_0c9ab3c4(5);
  if (piVar2 == (int *)0x0) {
    return;
  }
  *piVar2 = param_1;
  if (*piVar2 != 0) {
    while( true ) {
      iVar3 = FUN_0c99cf40(piVar2 + 4);
      if (iVar3 == 0) {
        return;
      }
      if ((((int)((uint)*(ushort *)(iVar3 + 6) << 0x1f) < 0) &&
          (-1 < (int)((uint)*(ushort *)(iVar3 + 6) << 0x1c))) &&
         (*(char *)((int)piVar2 + 0x1f) != '\0' || cRam2011f2bd != '\0')) break;
      iStack_1c = FUN_0c99ce64(piVar2 + 4);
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
      cVar1 = *(char *)((int)piVar2 + 0x1f);
      if (((cVar1 == '\0') && (*(byte *)((int)piVar2 + 0x1e) - 1 < 3)) &&
         (((piVar2[7] & 0xffff00U) != 0x28000 || (*(char *)((int)piVar2 + 0x23) != '\x01')))) {
        uVar4 = *(short *)(iStack_1c + 2) - 1;
        *(ushort *)(iStack_1c + 2) = uVar4;
        abStack_20[0] = *(byte *)(iStack_1c + (uint)uVar4 + (uint)*(ushort *)(iStack_1c + 4) + 8);
        iVar3 = FUN_0c9a906c();
        if (((iVar3 == 0x20) && ((piVar2[7] & 0xffff00U) == 0x20100)) && (abStack_20[0] - 0x11 < 7))
        {
          cVar1 = *(char *)((int)piVar2 + 0x1f);
          abStack_20[0] = 0;
        }
        else {
          cVar1 = *(char *)((int)piVar2 + 0x1f);
        }
      }
      (*(code *)*piVar2)(cVar1,0x6003,abStack_20);
    }
    return;
  }
  return;
}


