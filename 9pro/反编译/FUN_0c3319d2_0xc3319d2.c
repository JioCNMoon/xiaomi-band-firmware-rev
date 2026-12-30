// FUN_0c3319d2 @ 0xc3319d2  (thumb)

undefined2 FUN_0c3319d2(int param_1,int param_2,ushort *param_3)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  
  if ((*(char *)(param_2 + 0xf) != '\x06') || ((int)((uint)*(ushort *)(param_2 + 10) << 0x1a) < 0))
  {
    return 0;
  }
  uVar3 = param_3[1];
  if (((uint)*param_3 - (uint)uVar3 & 0xffff) != 0) {
    if (*(short *)(param_2 + 6) == 0) {
      return 0;
    }
    *(short *)(param_2 + 6) = *(short *)(param_2 + 6) + -1;
  }
  bVar1 = *(byte *)((int)param_3 + 7);
  uVar2 = *(ushort *)(param_2 + 8);
  iVar8 = (int)param_3 + uVar3 + 4;
  if (bVar1 == 0) {
    uVar7 = (uint)(byte)uVar2;
    if ((int)((uint)*(ushort *)(param_2 + 10) << 0x18) < 0) {
      *(ushort *)(param_2 + 8) = (ushort)bVar1;
    }
LAB_0c331a18:
    if (uVar7 == 0) {
      iVar5 = iVar8 + -1;
      goto LAB_0c331a20;
    }
  }
  else {
    if ((int)(0xff - (uint)bVar1) < (int)((uint)uVar2 + (uint)*(ushort *)(param_2 + 4))) {
      uVar7 = ~(uint)uVar2 - (uint)*(ushort *)(param_2 + 4) & 0xff;
      goto LAB_0c331a18;
    }
    uVar7 = (uint)bVar1;
  }
  *(char *)(iVar8 + -1) = (char)uVar7;
  iVar5 = iVar8 + -2;
  *(short *)(param_2 + 4) = *(short *)(param_2 + 4) + (short)uVar7;
LAB_0c331a20:
  puVar6 = (undefined1 *)FUN_0c331180(iVar5);
  if (uVar7 == 0) {
    uVar4 = 0xef;
  }
  else {
    uVar4 = 0xff;
  }
  *puVar6 = uVar4;
  puVar6[-1] = (byte)((*(byte *)(param_1 + 0x15) & 1) << 1) | *(char *)(param_2 + 0xe) << 2 | 1;
  uVar4 = FUN_0c331160(puVar6 + -1,2);
  *(undefined1 *)((int)param_3 + *param_3 + 4) = uVar4;
  param_3[1] = param_3[1] - ((short)iVar8 - (short)(puVar6 + -1));
  *param_3 = *param_3 + 1;
  FUN_0c31a1a8(param_3,*(undefined2 *)(param_1 + 0x10));
  return 1;
}


