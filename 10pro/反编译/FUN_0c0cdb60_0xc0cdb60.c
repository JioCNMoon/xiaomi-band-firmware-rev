// FUN_0c0cdb60 @ 0xc0cdb60  (thumb)

undefined4 FUN_0c0cdb60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  iVar3 = iRam200ec280;
  if (iRam200ec280 == 0) {
    uVar4 = 0x972;
LAB_0c0cdb7c:
    connected(2,0xffffffff,uVar4);
    uVar4 = 0xffffffff;
  }
  else {
    uVar5 = (uint)*(byte *)(iRam200ec280 + 0x72);
    if (uVar5 < 0x10) {
      if ((uVar5 != 0) && ((int)((0x8036U >> uVar5) << 0x1f) < 0)) {
LAB_0c0cdbb0:
        puVar7 = *(undefined4 **)(iRam200ec280 + 0x448);
        iVar1 = FUN_0c67e390(param_1,param_2,0xa0000000,0x3eb0c6f7);
        if ((iVar1 != 0) ||
           (iVar1 = FUN_0c67e390(*puVar7,puVar7[1],0xa0000000,0x3eb0c6f7), iVar1 != 0)) {
          *puVar7 = param_1;
          puVar7[1] = param_2;
        }
        puVar11 = *(undefined8 **)(iVar3 + 0x448);
        if (puVar11 == (undefined8 *)0x0) {
          connected(2,0xffffffff,0x3a);
          connected(2,0xffffffff,0x96a);
          uVar4 = 0x975;
          goto LAB_0c0cdb7c;
        }
        uVar14 = fusion_center_subscribe_all
                           (*(undefined4 *)(puVar11 + 1),*(undefined4 *)((int)puVar11 + 0xc),0,
                            0x3ff00000);
        uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar4 = (undefined4)uVar14;
        uVar14 = fusion_center_subscribe_all(uVar4,uVar9,0,0x40180000);
        uVar14 = _fusion_center_update_image
                           (uVar4,uVar9,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar15 = _fusion_async_cb(uVar4,uVar9,(int)uVar14,uVar8);
        uVar15 = FUN_0c67db3c(uVar4,uVar9,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
        uVar4 = *(undefined4 *)puVar11;
        uVar9 = *(undefined4 *)((int)puVar11 + 4);
        puVar11[1] = uVar15;
        uVar15 = FUN_0c67db3c(param_1,param_2,uVar4,uVar9);
        uVar14 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,uVar8);
        uVar14 = fusion_center_subscribe_all
                           ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar9);
        *puVar11 = uVar14;
        iVar1 = *(int *)(iVar3 + 0x440);
        uVar4 = FUN_0c67e49c(**(undefined4 **)(iVar3 + 0x448),(*(undefined4 **)(iVar3 + 0x448))[1]);
        *(undefined4 *)(iVar1 + 0x20) = uVar4;
        if (*(char *)(iVar3 + 0x58) == '\0') {
          uVar14 = _fusion_async_cb(*(undefined4 *)(iVar3 + 0xa0),*(undefined4 *)(iVar3 + 0xa4),
                                    *(undefined4 *)(iVar3 + 0x180),*(undefined4 *)(iVar3 + 0x184));
          iVar1 = *(int *)(iVar3 + 0x440);
          uVar14 = fusion_center_subscribe_all
                             (*(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x3c),
                              (int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
          *(undefined8 *)(iVar1 + 0x38) = uVar14;
          if (*(char *)(iVar3 + 0x242) != '\0') {
            iVar6 = *(int *)(iVar3 + 0x440);
            uVar4 = *(undefined4 *)(iVar6 + 0x38);
            uVar9 = *(undefined4 *)(iVar6 + 0x3c);
            iVar1 = FUN_0c67e3cc(uVar4,uVar9,0xa0000000,0x3eb0c6f7);
            if (iVar1 != 0) {
              uVar14 = fusion_center_subscribe_all
                                 (*(undefined4 *)(iVar3 + 400),*(undefined4 *)(iVar3 + 0x194),uVar4,
                                  uVar9);
              *(undefined8 *)(iVar3 + 400) = uVar14;
              fVar2 = (float)FUN_0c67e49c(*(undefined4 *)(iVar6 + 0x38),
                                          *(undefined4 *)(iVar6 + 0x3c));
              *(float *)(iVar6 + 0x40) = *(float *)(iVar6 + 0x40) + fVar2;
              iVar1 = iRam200ec278;
              if ((*(char *)(iVar3 + 0x72) == -0x30) && (iRam200ec278 != 0)) {
                uVar8 = *(undefined4 *)(iVar3 + 400);
                uVar10 = *(undefined4 *)(iVar3 + 0x194);
                uVar4 = *(undefined4 *)(*(int *)(iVar3 + 0x440) + 0x38);
                uVar9 = *(undefined4 *)(*(int *)(iVar3 + 0x440) + 0x3c);
                if (*(char *)(iRam200ec278 + 0x618) != '\0') {
                  *(undefined2 *)(iRam200ec278 + 0xae) = 0;
                  *(undefined1 *)(iVar1 + 0xb0) = 0;
                  *(undefined2 *)(iVar1 + 0x6c) = 0;
                  *(undefined1 *)(iVar1 + 0x6e) = 0;
                }
                fVar2 = (float)FUN_0c67e49c(uVar4,uVar9);
                *(float *)(iVar1 + 0x68) = *(float *)(iVar1 + 0x68) + fVar2;
                fVar12 = fVar2 + *(float *)(iVar1 + 0x50);
                fVar13 = fVar2 + *(float *)(iVar1 + 0x48);
                *(float *)(iVar1 + 0x50) = fVar12;
                *(float *)(iVar1 + 0x48) = fVar13;
                *(float *)(iVar1 + 0x58) = *(float *)(iVar1 + 0x58) + fVar2;
                uVar4 = FUN_0c67e49c(uVar8,uVar10);
                *(float *)(iVar1 + 0x4c) = fVar13;
                *(float *)(iVar1 + 0x54) = fVar12;
                *(undefined4 *)(iVar1 + 0x44) = uVar4;
                *(undefined4 *)(iVar1 + 0x60) = 0;
                *(undefined4 *)(iVar1 + 100) = 0;
              }
              if (*(char *)(iVar3 + 0x23d) == '\0') {
                *(undefined4 *)(iVar3 + 0x1b0) = 0;
                *(undefined4 *)(iVar3 + 0x1b4) = 0;
                *(undefined4 *)(iVar3 + 0x1a8) = 0;
                *(undefined4 *)(iVar3 + 0x1ac) = 0;
                *(undefined1 *)(iVar3 + 0x23d) = 1;
              }
              iVar3 = *(int *)(iVar3 + 0x440);
              *(undefined4 *)(iVar3 + 0x38) = 0;
              *(undefined4 *)(iVar3 + 0x3c) = 0;
            }
          }
        }
      }
    }
    else if (uVar5 == 0xd0) goto LAB_0c0cdbb0;
    uVar4 = 0;
  }
  return uVar4;
}


