//  @ 0xc44d5a4  (thumb)

uint FUN_0c44d5a4(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = func_0x0c1878a8();
  uVar2 = uRam200befb8;
  if (cRam200be700 == '\x01') {
    iVar1 = func_0x0c18b524();
    uVar2 = (uVar2 - iRam200befc0) + iVar1;
  }
  if ((int)((ulonglong)uVar3 >> 0x20) < (int)(uint)((uint)uVar3 < uVar2)) {
    uVar2 = (uint)uVar3;
  }
  return uVar2;
}


