// FUN_0c06cba8 @ 0xc06cba8  (thumb)

undefined4
FUN_0c06cba8(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4,undefined4 *param_5,
            byte *param_6,int param_7,undefined4 *param_8)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  do {
    if (param_4 <= param_3) {
      uVar2 = 0;
LAB_0c06cbb8:
      *param_5 = param_3;
      *param_8 = param_6;
      return uVar2;
    }
    puVar5 = param_3 + 1;
    uVar4 = *param_3;
    if (((uVar4 & 0xfffff800) == 0xd800) || (0x10ffff < uVar4)) {
      uVar2 = 2;
      goto LAB_0c06cbb8;
    }
    iVar3 = param_7 - (int)param_6;
    bVar1 = (byte)uVar4;
    if (uVar4 < 0x80) {
      if (iVar3 < 1) {
LAB_0c06cc6c:
        uVar2 = 1;
        goto LAB_0c06cbb8;
      }
      *param_6 = bVar1;
      param_3 = puVar5;
      param_6 = param_6 + 1;
    }
    else if (uVar4 < 0x800) {
      if (iVar3 < 2) goto LAB_0c06cc6c;
      *param_6 = (byte)(uVar4 >> 6) | 0xc0;
      param_6[1] = bVar1 & 0x3f | 0x80;
      param_3 = puVar5;
      param_6 = param_6 + 2;
    }
    else if (uVar4 < 0x10000) {
      if (iVar3 < 3) goto LAB_0c06cc6c;
      *param_6 = (byte)(uVar4 >> 0xc) | 0xe0;
      param_6[1] = (byte)((uVar4 << 0x14) >> 0x1a) | 0x80;
      param_6[2] = bVar1 & 0x3f | 0x80;
      param_6 = param_6 + 3;
      param_3 = puVar5;
    }
    else {
      if (iVar3 < 4) goto LAB_0c06cc6c;
      *param_6 = (byte)(uVar4 >> 0x12) | 0xf0;
      param_6[1] = (byte)((uVar4 << 0xe) >> 0x1a) | 0x80;
      param_6[2] = (byte)((uVar4 << 0x14) >> 0x1a) | 0x80;
      param_6[3] = bVar1 & 0x3f | 0x80;
      param_6 = param_6 + 4;
      param_3 = puVar5;
    }
  } while( true );
}


