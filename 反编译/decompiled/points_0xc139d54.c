/* points @ 0xc139d54 */

undefined4 points(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar4 = 0x2cb22bec;
  uVar5 = func_0x0c1241d4(0x2cb2ac78);
  iVar2 = (int)uVar5;
  if (*(short *)((ulonglong)uVar5 >> 0x20) != 2) {
    return 0xffffff9f;
  }
  if (uVar4 < 0x10) {
    return 0xffffffea;
  }
  cVar1 = *(char *)(iVar2 + 1);
  if (cVar1 == '\x02') {
    uVar3 = func_0x0c1412f8(*(undefined4 *)(iVar2 + 4));
    return uVar3;
  }
  if (cVar1 != '\x06') {
    if (cVar1 == '\x01') {
      uVar3 = func_0x0c13ec70(*(undefined4 *)(iVar2 + 4));
      return uVar3;
    }
    return 0xfffffff7;
  }
  return 0xffffffa1;
}

