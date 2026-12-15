// alipay_index_7_key @ 0xc6c8661  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_index_7_key(uint param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  
  uVar10 = _DAT_0c6c6f10;
  iVar11 = *_LAB_0c6c8684;
  if (iVar11 == 0) {
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c6c6f04,_DAT_0c6c6f00,_DAT_0c6c6f10,param_1);
  puVar8 = (ushort *)func_0x0c597308(iVar11 + 0x74);
  if (puVar8 != (ushort *)0x0) {
    do {
      if (*puVar8 == param_1) {
        iVar9 = (**(code **)(*(int *)(_DAT_0c6c6f08 + 0x1c) + 4))(param_1);
        *(undefined4 *)(puVar8 + 6) = *(undefined4 *)(iVar9 + 0x10);
        uVar10 = 0;
        if (*(code **)(iVar9 + 0x24) != (code *)0x0) {
          uVar10 = (**(code **)(iVar9 + 0x24))();
        }
        func_0x0c6c6424(puVar8,uVar10);
        uVar3 = puVar8[10];
        bVar1 = (byte)(((*(byte *)(iVar9 + 0x16) & 3) >> 1) << 2);
        *(byte *)(puVar8 + 10) = (byte)uVar3 & 0xfb | bVar1;
        *(byte *)(puVar8 + 10) =
             (byte)uVar3 & 0xf3 | bVar1 | (byte)(((*(byte *)(iVar9 + 0x4c) & 3) >> 1) << 3);
        func_0x0c6c882c(iVar11 + 0x70,4,puVar8);
        func_0x0c6c6370(iVar11 + 0x70,puVar8);
        iVar12 = iVar11 + 0x80;
        iVar4 = func_0x0c597308(iVar12);
        iVar11 = iVar11 + 0x74;
        iVar9 = func_0x0c597308(iVar11);
        if (iVar4 != 0) {
          do {
            iVar5 = func_0x0c597628(iVar12,iVar4);
            if (iVar9 != 0) {
              iVar7 = iVar9;
              do {
                iVar6 = func_0x0c597140(*(undefined4 *)(iVar7 + 8),iVar4);
                if (iVar6 == 0) {
                  *(byte *)(iVar7 + 0x14) =
                       *(byte *)(iVar7 + 0x14) & 0xfe | *(byte *)(iVar4 + 0x80) & 1;
                  bVar1 = *(byte *)(iVar7 + 0x14);
                  bVar2 = (byte)(((*(byte *)(iVar4 + 0x80) & 7) >> 2) << 3);
                  *(byte *)(iVar7 + 0x14) = bVar1 & 0xf7 | bVar2;
                  *(byte *)(iVar7 + 0x14) =
                       bVar1 & 0xf3 | bVar2 | (byte)(((*(byte *)(iVar4 + 0x80) & 3) >> 1) << 2);
                  func_0x0c5970c8(iVar11,iVar7,iVar9);
                  iVar9 = func_0x0c597628(iVar11,iVar7);
                  *(byte *)(iVar4 + 0x80) = *(byte *)(iVar4 + 0x80) | 8;
                  break;
                }
                iVar7 = func_0x0c597628(iVar11,iVar7);
              } while (iVar7 != 0);
            }
            iVar4 = iVar5;
          } while (iVar5 != 0);
          for (; iVar9 != 0; iVar9 = func_0x0c597628(iVar11,iVar9)) {
            iVar4 = func_0x0c5971d0(iVar12);
            if (iVar4 == 0) {
              func_0x0ca4ef40(3,0,_DAT_0c6c6cf8,_DAT_0c6c6cf4,_DAT_0c6c6cf0);
              return;
            }
            func_0x0ca4ecfc(iVar4,*(undefined4 *)(iVar9 + 8),0x80);
            *(byte *)(iVar4 + 0x80) = *(byte *)(iVar4 + 0x80) & 0xfe | *(byte *)(iVar9 + 0x14) & 1;
            bVar1 = *(byte *)(iVar4 + 0x80);
            bVar2 = (byte)(((*(byte *)(iVar9 + 0x14) & 0xf) >> 3) << 2);
            *(byte *)(iVar4 + 0x80) = bVar1 & 0xfb | bVar2;
            *(byte *)(iVar4 + 0x80) =
                 (byte)(((*(byte *)(iVar9 + 0x14) & 7) >> 2) << 1) | 8 | bVar1 & 0xf1 | bVar2;
          }
        }
        return;
      }
      puVar8 = (ushort *)func_0x0c597628(iVar11 + 0x74,puVar8);
    } while (puVar8 != (ushort *)0x0);
  }
  func_0x0ca4ef40(6,0,_DAT_0c6c6f0c,_DAT_0c6c6f00,uVar10,param_1);
  return;
}


