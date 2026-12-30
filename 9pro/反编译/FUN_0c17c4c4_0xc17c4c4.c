// FUN_0c17c4c4 @ 0xc17c4c4  (thumb)

longlong FUN_0c17c4c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 *param_6)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  longlong lVar13;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  
  uVar12 = FUN_0c17be18();
  uVar6 = (uint)((ulonglong)uVar12 >> 0x20);
  iVar2 = (int)uVar12;
  if (-1 < iVar2) {
    uVar12 = nuttx_audio_encode_close(param_1,&iStack_44,*param_6,param_6[1],iVar2,iVar2);
    uVar6 = (uint)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 == 0) {
      iStack_48 = iVar2;
      if (param_6[3] != 3) {
        uVar12 = nuttx_audio_encode_close(param_1,&iStack_48,param_6[2],param_6[3],iVar2,iVar2);
        uVar6 = (uint)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 != 0) goto LAB_0c17c520;
      }
      uVar7 = iStack_48 - iStack_44;
      uVar12 = FUN_0c17b934(param_1,uVar6,param_3,param_4,0);
      uVar6 = (uint)((ulonglong)uVar12 >> 0x20);
      iVar2 = (int)uVar12;
      uVar10 = uVar7 & ~((int)uVar7 >> 0x1f);
      if (iVar2 != 0) {
        uVar6 = (uint)*(byte *)(*(ushort *)(iVar2 + 6) + 0x2c66107f);
        iStack_34 = (int)uVar10 >> 0x1f;
        uStack_40 = param_3;
        uStack_3c = param_4;
        uStack_38 = uVar10;
        lVar13 = nuttx_audio_malloc(param_1,2,&uStack_40);
        iVar9 = (int)((ulonglong)lVar13 >> 0x20);
        uVar3 = (undefined4)lVar13;
        lVar1 = lVar13;
        if (iVar9 != 6) {
          if ((int)uVar7 < 1) {
            return lVar13;
          }
          uVar12 = FUN_0c17b978(param_1,iVar9,param_3,param_4);
          uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
          lVar1 = CONCAT44(uVar5,uVar3);
          if ((int)uVar12 == 0) {
            uVar12 = FUN_0c17b978(param_1,uVar5,uVar3,iVar9);
            uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
            lVar1 = CONCAT44(uVar5,uVar3);
            if ((int)uVar12 == 0) {
              uVar12 = FUN_0c17b934(param_1,uVar5,uVar3,iVar9,0);
              uVar7 = (uint)((ulonglong)uVar12 >> 0x20);
              iVar4 = (int)uVar12;
              if ((((iVar4 != 0) && ((uint)*(ushort *)(iVar2 + 6) == (uint)*(ushort *)(iVar4 + 6)))
                  && (uVar7 = (uint)*(byte *)(*(ushort *)(iVar2 + 6) + 0x2c66107f),
                     uVar10 <= *(uint *)(*(int *)(iVar4 + 0x28) + 0x14) >> uVar7)) &&
                 (iStack_44 + uVar10 <= *(uint *)(*(int *)(iVar2 + 0x28) + 0x14) >> uVar7)) {
                func_0x0c4349f0(*(undefined4 *)(iVar4 + 0x2c),
                                *(int *)(iVar2 + 0x2c) + (iStack_44 << uVar6),uVar10 << uVar6);
                return lVar13;
              }
              uVar8 = 0;
              uVar6 = uVar8;
              do {
                if ((int)uVar10 <= (int)uVar8) {
                  return lVar13;
                }
                uVar12 = FUN_0c154eb4(param_1,uVar7,param_3,param_4,iStack_44 + uVar8,0);
                iVar2 = (int)((ulonglong)uVar12 >> 0x20);
                lVar1 = CONCAT44(iVar2,uVar3);
                if (iVar2 == 6) break;
                uVar12 = FUN_0c155150(param_1,iVar2,uVar3,iVar9,uVar8,uVar6,uVar12,0x4000);
                uVar7 = (uint)((ulonglong)uVar12 >> 0x20);
                lVar1 = CONCAT44(uVar7,uVar3);
                bVar11 = 0xfffffffe < uVar8;
                uVar8 = uVar8 + 1;
                uVar6 = uVar6 + bVar11;
              } while (-1 < (int)uVar12);
            }
          }
        }
        goto LAB_0c17c636;
      }
    }
  }
LAB_0c17c520:
  iVar9 = 3;
  lVar1 = (ulonglong)uVar6 << 0x20;
LAB_0c17c636:
  FUN_0c14c0d0(param_1,(int)((ulonglong)lVar1 >> 0x20),(int)lVar1,iVar9);
  return 0x600000000;
}


