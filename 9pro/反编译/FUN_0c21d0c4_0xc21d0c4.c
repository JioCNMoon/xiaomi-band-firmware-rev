// FUN_0c21d0c4 @ 0xc21d0c4  (thumb)

void FUN_0c21d0c4(int *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  short sStack_2c;
  short sStack_2a;
  
  bVar10 = *(byte *)(param_1 + 2) & 0x7f;
  if ((((byte)(bVar10 - 1) < 2) || (bVar10 == 8)) && (*(char *)(iRam200cadd8 + 0x2c) == '\x01')) {
    iVar9 = *param_1;
    uVar6 = move_device_to_index();
    sVar1 = *(short *)(iVar9 + 0x16);
    sVar2 = *(short *)(iVar9 + 0x18);
    sVar3 = *(short *)(iVar9 + 0x14);
    sVar4 = *(short *)(iVar9 + 0x1a);
    FUN_0c1b9f2c(uVar6,&sStack_2c);
    if ((byte)(bVar10 - 1) < 2) {
      iVar7 = (sVar4 + 1) - (int)sVar1;
      iVar8 = (sVar2 + 1) - (int)sVar3;
      FUN_0c1baf42(iVar9,(int)(short)(sStack_2c -
                                     (short)((int)(short)iVar8 - (iVar8 * 0x10000 >> 0x1f) >> 1)),
                   (int)(short)(sStack_2a -
                               (short)((int)(short)iVar7 - (iVar7 * 0x10000 >> 0x1f) >> 1)));
      if (*(short *)(iVar9 + 0x16) < 0x3f) {
        uVar5 = 0;
      }
      else {
        if (*(short *)(iVar9 + 0x16) < 0xd2) {
          return;
        }
        uVar5 = 1;
      }
      FUN_0c21779c(uVar5);
    }
    else if (bVar10 == 8) {
      FUN_0c21ce40();
    }
  }
  return;
}


