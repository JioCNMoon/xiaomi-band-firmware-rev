// trackColor @ 0xc34f5b8  (thumb)

uint trackColor(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = *(ushort *)(param_1 + 0xe) & 0x200;
  if ((*(ushort *)(param_1 + 0xe) & 0x200) != 0) {
    uVar3 = FUN_0c34f558();
    uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
    uVar2 = func_0x0c4865e4((int)uVar3,uVar1,0xd586b834,0xc7efffff);
    if ((uVar2 != 0) &&
       (uVar2 = func_0x0c4865d0((int)uVar3,uVar1,0xd586b834,0x47efffff), uVar2 != 0)) {
      uVar2 = 1;
    }
  }
  return uVar2;
}


