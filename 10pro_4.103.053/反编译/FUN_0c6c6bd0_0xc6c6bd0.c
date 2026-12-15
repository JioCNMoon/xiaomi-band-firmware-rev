// FUN_0c6c6bd0 @ 0xc6c6bd0  (thumb)

void FUN_0c6c6bd0(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = param_1 + 0x10;
  iVar3 = func_0x0c597308(iVar8);
  param_1 = param_1 + 4;
  iVar4 = func_0x0c597308(param_1);
  if (iVar3 != 0) {
    do {
      while (iVar5 = func_0x0c597628(iVar8,iVar3), iVar7 = iVar4, iVar4 == 0) {
LAB_0c6c6c5e:
        iVar3 = iVar5;
        if (iVar5 == 0) goto joined_r0x0c6c6c64;
      }
      do {
        iVar6 = func_0x0c597140(*(undefined4 *)(iVar7 + 8),iVar3);
        if (iVar6 == 0) {
          *(byte *)(iVar7 + 0x14) = *(byte *)(iVar7 + 0x14) & 0xfe | *(byte *)(iVar3 + 0x80) & 1;
          bVar1 = *(byte *)(iVar7 + 0x14);
          bVar2 = (byte)((((uint)*(byte *)(iVar3 + 0x80) << 0x1d) >> 0x1f) << 3);
          *(byte *)(iVar7 + 0x14) = bVar1 & 0xf7 | bVar2;
          *(byte *)(iVar7 + 0x14) =
               bVar1 & 0xf3 | bVar2 | (byte)((((uint)*(byte *)(iVar3 + 0x80) << 0x1e) >> 0x1f) << 2)
          ;
          func_0x0c5970c8(param_1,iVar7,iVar4);
          iVar4 = func_0x0c597628(param_1,iVar7);
          *(byte *)(iVar3 + 0x80) = *(byte *)(iVar3 + 0x80) | 8;
          goto LAB_0c6c6c5e;
        }
        iVar7 = func_0x0c597628(param_1,iVar7);
      } while (iVar7 != 0);
      iVar3 = iVar5;
    } while (iVar5 != 0);
joined_r0x0c6c6c64:
    for (; iVar4 != 0; iVar4 = func_0x0c597628(param_1,iVar4)) {
      iVar3 = func_0x0c5971d0(iVar8);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2cc6cf4c,0x2cdd1ad4);
        return;
      }
      FUN_0ca4ecfc(iVar3,*(undefined4 *)(iVar4 + 8),0x80);
      *(byte *)(iVar3 + 0x80) = *(byte *)(iVar3 + 0x80) & 0xfe | *(byte *)(iVar4 + 0x14) & 1;
      bVar1 = *(byte *)(iVar3 + 0x80);
      bVar2 = (byte)((((uint)*(byte *)(iVar4 + 0x14) << 0x1c) >> 0x1f) << 2);
      *(byte *)(iVar3 + 0x80) = bVar1 & 0xfb | bVar2;
      *(byte *)(iVar3 + 0x80) =
           (byte)((((uint)*(byte *)(iVar4 + 0x14) << 0x1d) >> 0x1f) << 1) | 8 | bVar1 & 0xf1 | bVar2
      ;
    }
  }
  return;
}


