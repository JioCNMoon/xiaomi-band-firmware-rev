// FUN_0c0da5a4 @ 0xc0da5a4  (thumb)

uint FUN_0c0da5a4(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 0x1bc);
  while( true ) {
    if (0x7fff < *(int *)(iVar7 + 0x10)) break;
    iVar6 = *(uint *)(iVar7 + 0x14) - 1;
    *(int *)(iVar7 + 0x14) = iVar6;
    if (iVar6 < 0) {
      if (*(int *)(param_1 + 0x1a0) == 0) {
        uVar2 = modern_dancing(param_1);
        if (uVar2 == 0xff) {
          do {
            iVar6 = modern_dancing(param_1);
          } while (iVar6 == 0xff);
          if (iVar6 != 0) {
            *(int *)(param_1 + 0x1a0) = iVar6;
            goto LAB_0c0da62a;
          }
        }
      }
      else {
LAB_0c0da62a:
        uVar2 = 0;
      }
      *(uint *)(iVar7 + 0xc) = uVar2 | *(int *)(iVar7 + 0xc) << 8;
      iVar6 = *(int *)(iVar7 + 0x14) + 8;
      if (iVar6 < 0) {
        iVar6 = *(int *)(iVar7 + 0x14) + 9;
        *(int *)(iVar7 + 0x14) = iVar6;
        if (iVar6 == 0) {
          *(undefined4 *)(iVar7 + 0x10) = 0x8000;
        }
      }
      else {
        *(int *)(iVar7 + 0x14) = iVar6;
      }
    }
    *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) << 1;
  }
  bVar1 = *param_2;
  uVar2 = (uint)bVar1;
  iVar3 = *(int *)((uVar2 & 0x7f) * 4 + 0x2c63efc8);
  iVar6 = iVar3 >> 0x10;
  iVar4 = *(int *)(iVar7 + 0x10) - iVar6;
  iVar5 = iVar4 << (*(uint *)(iVar7 + 0x14) & 0xff);
  *(int *)(iVar7 + 0x10) = iVar4;
  if (*(int *)(iVar7 + 0xc) < iVar5) {
    if (0x7fff < iVar4) goto LAB_0c0da66c;
    if (iVar4 < iVar6) goto LAB_0c0da664;
  }
  else {
    *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) - iVar5;
    *(int *)(iVar7 + 0x10) = iVar6;
    if (iVar6 <= iVar4) {
LAB_0c0da664:
      *param_2 = bVar1 & 0x80 ^ (byte)iVar3;
      uVar2 = uVar2 ^ 0x80;
      goto LAB_0c0da66c;
    }
  }
  *param_2 = bVar1 & 0x80 ^ (byte)((uint)iVar3 >> 8);
LAB_0c0da66c:
  return uVar2 >> 7;
}


