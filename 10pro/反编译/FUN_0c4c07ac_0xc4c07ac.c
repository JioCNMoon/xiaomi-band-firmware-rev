// FUN_0c4c07ac @ 0xc4c07ac  (thumb)

void FUN_0c4c07ac(ushort *param_1)

{
  char cVar1;
  uint uVar2;
  
  FUN_0c130d20(6,0x2cbb2158,0x2cb7aa24,0x2cd27164);
  uVar2 = (uint)*param_1;
  FUN_0c130d20(6,0x2cbb2190,0x2cb7aa24,0x2cd27164,uVar2);
  if ((char)param_1[1] == '\0') {
    cVar1 = (char)param_1[0xc];
  }
  else {
    uVar2 = *(uint *)(param_1 + 2);
    FUN_0c130d20(6,0x2cbb21ac,0x2cb7aa24,0x2cd27164,uVar2);
    cVar1 = (char)param_1[0xc];
  }
  if (cVar1 != '\0') {
    uVar2 = *(uint *)(param_1 + 0xe);
    FUN_0c130d20(6,0x2cbb21c4,0x2cb7aa24,0x2cd27164,uVar2);
  }
  if ((char)param_1[0x10] != '\0') {
    uVar2 = 0x2cb96a90;
    if (*(char *)((int)param_1 + 0x21) != '\0') {
      uVar2 = 0x2cbab0a0;
    }
    FUN_0c130d20(6,0x2cbb21dc,0x2cb7aa24,0x2cd27164,uVar2);
  }
  if ((char)param_1[0x11] != '\0') {
    uVar2 = 0x2cb96a90;
    if (*(char *)((int)param_1 + 0x23) != '\0') {
      uVar2 = 0x2cbab0a0;
    }
    FUN_0c130d20(6,0x2cbb21f0,0x2cb7aa24,0x2cd27164,uVar2);
  }
  if ((char)param_1[0x12] == '\0') {
    if ((char)param_1[0x13] != '\0') {
LAB_0c4c082e:
      uVar2 = 0x2cb96a90;
      if (*(char *)((int)param_1 + 0x27) != '\0') {
        uVar2 = 0x2cbab0a0;
      }
      FUN_0c130d20(6,0x2cbb2208,0x2cb7aa24,0x2cd27164,uVar2);
      goto LAB_0c4c084a;
    }
  }
  else {
    uVar2 = (uint)*(byte *)((int)param_1 + 0x25);
    FUN_0c130d20(6,0x2cbb18d8,0x2cb7aa24,0x2cd27164,uVar2);
    if ((char)param_1[0x13] != '\0') goto LAB_0c4c082e;
LAB_0c4c084a:
    if ((char)param_1[0x12] != '\0') {
      uVar2 = (uint)*(byte *)((int)param_1 + 0x25);
      FUN_0c130d20(6,0x2cbb18d8,0x2cb7aa24,0x2cd27164,uVar2);
      cVar1 = (char)param_1[0x18];
      goto joined_r0x0c4c08ac;
    }
  }
  cVar1 = (char)param_1[0x18];
joined_r0x0c4c08ac:
  if (cVar1 != '\0') {
    uVar2 = (uint)(byte)param_1[0x1c];
    FUN_0c130d20(6,0x2cbb20c0,0x2cb7aa24,0x2cd27150,uVar2);
    FUN_0c4c0724(*(undefined4 *)(param_1 + 0x24));
  }
  FUN_0c130d20(6,0x2cbb2158,0x2cb7aa24,0x2cd27164,uVar2);
  return;
}


