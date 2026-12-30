// FUN_0c38e824 @ 0xc38e824  (thumb)

void FUN_0c38e824(int param_1,undefined4 *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  ushort uStack_24;
  
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  if (*(int *)(param_1 + 0x65c) == 0xd0) {
    if (*(char *)(param_1 + 4) == '\0') {
      iVar3 = *(int *)(param_1 + 0xd0) + 1;
      *(int *)(param_1 + 0xd0) = iVar3;
      if (iVar3 == 1) {
        *(undefined4 *)(param_1 + 0x718) = 1;
        uVar5 = FUN_0c67e7f8(*param_2,param_2[1],1000000,0);
        *(undefined4 *)(param_1 + 0x71c) = uVar5;
        *(undefined4 *)(param_1 + 0x720) = param_2[3];
        *(undefined4 *)(param_1 + 0x724) = param_2[2];
        *(undefined4 *)(param_1 + 0x728) = param_2[6];
        uVar6 = *(ushort *)(param_1 + 0x72c) & 0xffff000f |
                ((uint)(0.0 < (float)param_2[0xb] * 10.0) * (int)((float)param_2[0xb] * 10.0) &
                0xfff) << 4;
        *(short *)(param_1 + 0x72c) = (short)uVar6;
        *(byte *)(param_1 + 0x72c) = (byte)uVar6 & 0xf0 | *(byte *)((int)param_2 + 0x3d) & 0xf;
        *(undefined1 *)(param_1 + 0x736) = *(undefined1 *)(param_2 + 0x12);
        FUN_0c67ddfc();
        FUN_0c130d20(6,0x2cb7609c,0x2cb71b50,0x2cc03adc,1);
        iVar3 = FUN_0c36741c(param_1 + 0x4c,param_1 + 0x718,0x1f);
        if (iVar3 != 0x1f) goto LAB_0c38e942;
      }
      else {
        uVar5 = FUN_0c67e7f8(*param_2,param_2[1],1000000,0);
        *(undefined4 *)(param_1 + 0x737) = uVar5;
        *(undefined4 *)(param_1 + 0x73b) = param_2[3];
        *(undefined4 *)(param_1 + 0x73f) = param_2[2];
        *(undefined4 *)(param_1 + 0x743) = param_2[6];
        uVar6 = (uint)(0.0 < (float)param_2[0xb] * 10.0) * (int)((float)param_2[0xb] * 10.0);
        bVar2 = (byte)((uVar6 & 0xf) << 4);
        *(byte *)(param_1 + 0x747) = *(byte *)(param_1 + 0x747) & 0xf | bVar2;
        *(char *)(param_1 + 0x748) = (char)(uVar6 * 0x100000 >> 0x18);
        *(byte *)(param_1 + 0x747) = bVar2 | *(byte *)((int)param_2 + 0x3d) & 0xf;
        cVar1 = *(char *)(param_2 + 0x12);
        *(char *)(param_1 + 0x751) = cVar1;
        FUN_0c130d20(6,0x2cb760e4,0x2cb71b50,0x2cc03adc,(int)cVar1);
        iVar3 = FUN_0c36741c(param_1 + 0x4c,param_1 + 0x737,0x1b);
        if (iVar3 != 0x1b) {
LAB_0c38e942:
          puVar4 = (undefined4 *)FUN_0c1245bc();
          uVar5 = FUN_0c1306fc(*puVar4);
          puVar4 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb760c8,0x2cb71b50,0x2cc03adc,uVar5,*puVar4);
          return;
        }
      }
    }
    else {
      FUN_0c130d20(3,0x2cb7606c,0x2cb71b50,0x2cc03adc);
    }
  }
  else {
    uStack_34 = FUN_0c67e7f8(*param_2,param_2[1],1000000,0);
    uStack_30 = param_2[3];
    uStack_2c = param_2[2];
    uStack_28 = param_2[6];
    uStack_24 = *(byte *)((int)param_2 + 0x3d) & 0xf |
                (ushort)(0.0 < (float)param_2[0xb] * 10.0) *
                (short)(int)((float)param_2[0xb] * 10.0) * 0x10;
    if ((*(int *)(param_1 + 0x58) != 0) &&
       (iVar3 = FUN_0c36741c(param_1 + 0x4c,&uStack_34,0x12), iVar3 != 0x12)) goto LAB_0c38e942;
  }
  return;
}


