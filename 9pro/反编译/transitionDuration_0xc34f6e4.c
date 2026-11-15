// transitionDuration @ 0xc34f6e4  (thumb)

int transitionDuration(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)((int)param_1 + 0xe);
  if ((*(ushort *)((int)param_1 + 0xe) & 0x400) == 0) {
    param_1 = (int *)func_0x0c064b8a(0x2c7071bf,0x696);
  }
  if ((int)(uVar2 << 0x13) < 0) {
    iVar1 = 0xd - (uint)*(byte *)((int)param_1 + 0xd);
  }
  else {
    iVar1 = *param_1;
  }
  return iVar1;
}


