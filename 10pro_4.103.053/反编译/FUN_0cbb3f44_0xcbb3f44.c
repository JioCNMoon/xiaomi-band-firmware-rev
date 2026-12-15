// FUN_0cbb3f44 @ 0xcbb3f44  (thumb)

undefined2 FUN_0cbb3f44(int param_1,int param_2,ushort *param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  
  if (*(char *)(param_2 + 0x15) != '\x06') {
    return 0;
  }
  if ((int)((uint)*(ushort *)(param_2 + 10) << 0x1a) < 0) {
    return 0;
  }
  uVar2 = param_3[1];
  uVar7 = (uint)*param_3 - (uint)uVar2 & 0xffff;
  if (uVar7 != 0) {
    if (*(short *)(param_2 + 6) == 0) {
      return 0;
    }
    *(short *)(param_2 + 6) = *(short *)(param_2 + 6) + -1;
  }
  bVar1 = *(byte *)((int)param_3 + 7);
  iVar6 = (int)param_3 + uVar2 + 4;
  if (bVar1 == 0) {
    uVar4 = FUN_0cbb5afc(param_1,param_2,1);
LAB_0cbb400e:
    if (uVar4 == 0) {
      puVar5 = (undefined1 *)FUN_0cbb5428(iVar6 + -1,uVar7);
      uVar3 = 0xef;
      goto LAB_0cbb3fb0;
    }
  }
  else {
    if ((int)(0xff - (uint)bVar1) <
        (int)((uint)*(ushort *)(param_2 + 8) + (uint)*(ushort *)(param_2 + 4))) {
      uVar4 = ~(uint)*(ushort *)(param_2 + 8) - (uint)*(ushort *)(param_2 + 4) & 0xff;
      goto LAB_0cbb400e;
    }
    uVar4 = (uint)bVar1;
  }
  *(char *)(iVar6 + -1) = (char)uVar4;
  *(short *)(param_2 + 4) = (short)uVar4 + *(short *)(param_2 + 4);
  puVar5 = (undefined1 *)FUN_0cbb5428(iVar6 + -2,uVar7);
  uVar3 = 0xff;
LAB_0cbb3fb0:
  *puVar5 = uVar3;
  puVar5[-1] = (byte)((*(byte *)(param_1 + 0x15) & 1) << 1) | *(char *)(param_2 + 0x14) << 2 | 1;
  uVar2 = *param_3;
  uVar3 = FUN_0cbb531c(puVar5 + -1,2);
  *(undefined1 *)((int)param_3 + uVar2 + 4) = uVar3;
  param_3[1] = param_3[1] - ((short)iVar6 - (short)(puVar5 + -1));
  *param_3 = *param_3 + 1;
  FUN_0cb79d5c(param_3,*(undefined2 *)(param_1 + 0x10));
  return 1;
}


