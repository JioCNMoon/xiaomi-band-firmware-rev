// FUN_0c35110c @ 0xc35110c  (thumb)

void FUN_0c35110c(ushort *param_1,uint param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  char cVar2;
  uint uVar3;
  uint unaff_r4;
  int *unaff_r5;
  uint uVar4;
  int unaff_r7;
  undefined1 unaff_r8;
  int *unaff_r9;
  uint unaff_r11;
  bool bVar5;
  
  do {
    pbVar1 = (byte *)((int)param_1 + 9);
    uVar3 = (uint)*pbVar1;
    if (param_2 != 0) {
      *param_1 = (ushort)param_2;
      param_1 = *(ushort **)(param_4 + 4);
    }
    if ((int)(uVar3 << 0x1f) < 0) {
      uVar4 = (uint)*(ushort *)(unaff_r7 + 0x1c);
    }
    else {
      uVar4 = 0xffff;
    }
    if (((int)(uVar3 << 0x1e) < 0) && (*(ushort *)(unaff_r7 + 0x1e) <= uVar4)) {
      uVar4 = (uint)*(ushort *)(unaff_r7 + 0x1e);
    }
    if (((int)(uVar3 << 0x1d) < 0) && (*(ushort *)(unaff_r7 + 0x20) <= uVar4)) {
      uVar4 = (uint)*(ushort *)(unaff_r7 + 0x20);
    }
    if (((int)(uVar3 << 0x1c) < 0) && (*(ushort *)(unaff_r7 + 0x22) <= uVar4)) {
      uVar4 = (uint)*(ushort *)(unaff_r7 + 0x22);
    }
    if (((int)(uVar3 << 0x1b) < 0) && (*(ushort *)(unaff_r7 + 0x24) <= uVar4)) {
      uVar4 = (uint)*(ushort *)(unaff_r7 + 0x24);
    }
    if (((int)(uVar3 << 0x1a) < 0) && (*(ushort *)(unaff_r7 + 0x26) <= uVar4)) {
      uVar4 = (uint)*(ushort *)(unaff_r7 + 0x26);
    }
    if (((int)(uVar3 << 0x19) < 0) && (*(ushort *)(unaff_r7 + 0x28) <= uVar4)) {
      uVar4 = (uint)*(ushort *)(unaff_r7 + 0x28);
    }
    if (((char)*pbVar1 < '\0') && (*(ushort *)(unaff_r7 + 0x2a) <= uVar4)) {
      uVar4 = (uint)*(ushort *)(unaff_r7 + 0x2a);
    }
    uVar3 = (uint)*param_1;
    bVar5 = uVar3 < uVar4;
    if (bVar5) {
      uVar3 = uVar4 / uVar3;
    }
    if (bVar5) {
      cVar2 = (char)uVar3 + -1;
    }
    else {
      cVar2 = '\0';
    }
    **(char **)(param_4 + 8) = cVar2;
    *(undefined1 *)(*(int *)(param_4 + 8) + 1) = unaff_r8;
    *(int *)(unaff_r7 + 4) = param_4;
    func_0x0c4c8980(unaff_r7 + 0x2c,0,0xb4);
    FUN_0c12a8bc(unaff_r7 + 0x2c,0xb4);
    electronic(unaff_r7 + 0x2c);
    do {
      if (unaff_r5 == unaff_r9) {
        return;
      }
      unaff_r4 = unaff_r4 + 1;
      unaff_r5 = unaff_r5 + 1;
      param_4 = *unaff_r5;
    } while ((param_4 == 0) || (-1 < (int)((unaff_r11 >> (unaff_r4 & 0xff)) << 0x1f)));
    param_1 = *(ushort **)(param_4 + 4);
    param_2 = (uint)param_1[1];
  } while( true );
}


