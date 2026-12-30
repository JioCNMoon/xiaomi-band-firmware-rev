// FUN_0c1a0528 @ 0xc1a0528  (thumb)

undefined4 FUN_0c1a0528(int param_1,byte *param_2,uint param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  uVar6 = (uint)*(ushort *)(param_1 + 0xcc);
  if ((uVar6 == 0) || (bVar1 = uVar6 <= param_3, param_3 = uVar6, bVar1)) {
    uVar4 = *(uint *)(param_1 + 200);
    iVar7 = (uVar4 & 7) * 8;
    iVar8 = (uVar4 & 0xfffffff8) + param_1;
    uVar6 = *(uint *)(iVar8 + 4);
    *(uint *)(param_1 + (uVar4 >> 3) * 8) = 6 << iVar7 ^ *(uint *)(param_1 + (uVar4 >> 3) * 8);
    *(uint *)(iVar8 + 4) =
         (6 << (iVar7 - 0x20U & 0xff) | 6U >> ((uVar4 & 7) * -8 + 0x20 & 0xff)) ^ uVar6;
    uVar6 = *(ushort *)(param_1 + 0xce) - 1;
    uVar4 = uVar6 * 8 & 0x38;
    iVar7 = (uVar6 & 0xfffffff8) + param_1;
    uVar3 = *(uint *)(iVar7 + 4);
    *(uint *)(param_1 + ((int)uVar6 >> 3) * 8) =
         0x80 << uVar4 ^ *(uint *)(param_1 + ((int)uVar6 >> 3) * 8);
    *(uint *)(iVar7 + 4) = (0x80 << (uVar4 - 0x20 & 0xff) | 0x80U >> (0x20 - uVar4 & 0xff)) ^ uVar3;
    FUN_0c19f7c0(param_1);
    *(undefined4 *)(param_1 + 200) = 0;
    if (param_3 != 0) {
      uVar6 = 0;
      pbVar5 = param_2;
      while( true ) {
        uVar4 = *(uint *)((uVar6 & 0xfffffff8) + param_1 + 4);
        iVar7 = (uVar6 & 7) * 8;
        *pbVar5 = (byte)(*(uint *)(param_1 + (uVar6 & 0xfffffff8)) >> iVar7) |
                  (byte)(uVar4 << ((uVar6 & 7) * -8 + 0x20 & 0xff)) |
                  (byte)(uVar4 >> (iVar7 - 0x20U & 0xff));
        uVar6 = *(int *)(param_1 + 200) + 1;
        iVar7 = uVar6 - (uint)*(ushort *)(param_1 + 0xce) * (uVar6 / *(ushort *)(param_1 + 0xce));
        *(int *)(param_1 + 200) = iVar7;
        if (iVar7 == 0) {
          FUN_0c19f7c0(param_1);
        }
        if (pbVar5 + 1 == param_2 + param_3) break;
        uVar6 = *(uint *)(param_1 + 200);
        pbVar5 = pbVar5 + 1;
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffff8a;
  }
  return uVar2;
}


