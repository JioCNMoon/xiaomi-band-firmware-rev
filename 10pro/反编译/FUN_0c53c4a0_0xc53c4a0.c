// FUN_0c53c4a0 @ 0xc53c4a0  (thumb)

uint FUN_0c53c4a0(int param_1,char param_2,int *param_3,byte param_4)

{
  char cVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  uint *unaff_r4;
  int unaff_r5;
  char *unaff_r8;
  
  if (param_1 != -1) {
    if (*(char *)((int)param_3 + param_4 + 0xe) == '\0') {
      param_1 = (int)(char)(param_2 - 8U);
      if ((param_1 == -1) || (*(char *)((int)param_3 + (byte)(param_2 - 8U) + 0xe) == '\0'))
      goto LAB_0c53c3a8;
    }
    *(char *)((int)param_3 + 0xd) = (char)param_1;
  }
LAB_0c53c3a8:
  if (*param_3 != 0) {
    FUN_0c99ee68(*param_3,uRam20119af4);
  }
  uVar4 = func_0x0c4c8928();
  cVar1 = *unaff_r8;
  switch(cVar1) {
  case '\x01':
    FUN_0c130d20(3,0x2cc021cc,0x2cc021bc,0x2cd454c0);
    return 1;
  case '\x02':
    if (uVar4 == 0) {
      return 0;
    }
    uVar4 = (uVar4 ^ bRam000000cc) + (uint)bRam00000020;
    bRam00000020 = (char)uVar4;
    bRam000000cc = 1;
    return uVar4;
  case '\x03':
  case '\x05':
  case '\x06':
  case '\a':
    *unaff_r4 = uVar4;
    uVar4 = FUN_0c12a8bc(uVar4,unaff_r5 + -1,0x2cc021ac);
    return uVar4;
  case '\x04':
    uVar4 = (uint)(byte)(cVar1 - 1U);
    if (uVar4 < 0x30) {
      uVar2 = *(ushort *)((int)unaff_r4 + 0x146);
      *unaff_r4 = *unaff_r4 + (uint)(ushort)unaff_r4[0x51];
      unaff_r4[1] = unaff_r4[1] + (uint)uVar2;
      *(ushort *)((int)unaff_r4 + uVar4 * 2 + 0xc) =
           (ushort)unaff_r4[0x51] + *(short *)((int)unaff_r4 + uVar4 * 2 + 0xc);
      *(ushort *)((int)unaff_r4 + uVar4 * 2 + 0x6c) =
           uVar2 + *(short *)((int)unaff_r4 + uVar4 * 2 + 0x6c);
      bVar3 = (byte)*(undefined2 *)((int)unaff_r4 + 0x14a);
      if (bVar3 != 0) {
        uVar4 = (uint)((byte)(cVar1 - 1U) >> 1);
        *(byte *)((int)unaff_r4 + 10) =
             (bVar3 ^ *(byte *)((int)unaff_r4 + uVar4 + 300)) + *(char *)((int)unaff_r4 + 10);
        *(undefined1 *)((int)unaff_r4 + uVar4 + 300) = 1;
      }
    }
    FUN_0c0f9e48();
    break;
  case '\b':
    FUN_0c130d20(uVar4,0x2cc021f0,0x2cc021bc);
    break;
  default:
    cRam20119b28 = cVar1;
    return uVar4;
  }
  return 0;
}


