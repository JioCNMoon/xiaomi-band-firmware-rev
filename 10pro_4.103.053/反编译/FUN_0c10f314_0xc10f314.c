// FUN_0c10f314 @ 0xc10f314  (thumb)

void FUN_0c10f314(float param_1,int *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uStack_20;
  uint uStack_1c;
  
  iVar6 = *param_2;
  if ((*(ushort *)(iVar6 + 0x32) & 0x3f0) != 0) {
    iVar9 = (int)param_1;
    uVar5 = 0;
    puVar4 = *(undefined4 **)(iVar6 + 0xc);
    do {
      if (((int)((uint)*(byte *)((int)puVar4 + 7) << 0x1e) < 0) &&
         ((puVar4[1] & 0xffffff) == param_2[2])) {
        bVar1 = *(byte *)(param_2 + 1);
        if (bVar1 < 0x62) {
          if (bVar1 < 0x45) {
            if (bVar1 != 0x1c) {
              if ((byte)(bVar1 - 0x23) < 0x1b) {
                uVar3 = 1 << (uint)(byte)(bVar1 - 0x23);
                if ((uVar3 & 0x4404001) != 0) goto LAB_0c10f45a;
                if ((uVar3 & 0x60000) != 0) goto LAB_0c10f3d2;
              }
LAB_0c10f378:
              if (iVar9 == 0) goto LAB_0c10f3d6;
              if (iVar9 != 0xff) {
                uStack_20 = param_2[3] + (iVar9 * (param_2[4] - param_2[3]) >> 8);
                goto LAB_0c10f3da;
              }
              goto LAB_0c10f416;
            }
          }
          else if ((1 << (uint)(byte)(bVar1 + 0xbb) & 0x82081U) == 0) {
            if (bVar1 == 0x61) {
              uVar8 = param_2[3];
              uVar3 = param_2[4];
              uStack_20 = uVar3;
              if (((uVar8 != 0) && (uStack_20 = uVar8, uVar3 != 0)) &&
                 (uStack_20 = uVar3, iVar9 < 0x80)) {
                uStack_20 = uVar8;
              }
              goto LAB_0c10f3da;
            }
            if (bVar1 == 0x5a) goto LAB_0c10f3d2;
            goto LAB_0c10f378;
          }
LAB_0c10f45a:
          if (iVar9 < 1) {
            uStack_20 = param_2[3] & 0xffffff;
          }
          else if (iVar9 < 0xff) {
            iVar7 = 0xff - iVar9;
            uStack_20 = (uint)CONCAT21(CONCAT11((char)((iVar9 * (uint)*(byte *)((int)param_2 + 0x12)
                                                        + iVar7 * (uint)*(byte *)((int)param_2 + 0xe
                                                                                 ) + 0x80) * 0x10102
                                                      >> 0x18),
                                                (char)((iVar9 * (uint)*(byte *)((int)param_2 + 0x11)
                                                        + iVar7 * (uint)*(byte *)((int)param_2 + 0xd
                                                                                 ) + 0x80) * 0x10102
                                                      >> 0x18)),
                                       (char)((iVar9 * (uint)*(byte *)(param_2 + 4) +
                                               iVar7 * (uint)*(byte *)(param_2 + 3) + 0x80) * 0x8081
                                             >> 0x17));
          }
          else {
            uStack_20 = param_2[4] & 0xffffff;
          }
        }
        else {
          if (bVar1 != 0x67) {
            if (bVar1 == 0x76) goto LAB_0c10f45a;
            if (bVar1 != 0x66) goto LAB_0c10f378;
          }
LAB_0c10f3d2:
          if (iVar9 < 0xff) {
LAB_0c10f3d6:
            uStack_20 = param_2[3];
            goto LAB_0c10f3da;
          }
LAB_0c10f416:
          uStack_20 = param_2[4];
        }
LAB_0c10f3da:
        uStack_1c = 0;
        iVar9 = FUN_0c110684(*puVar4,bVar1,&uStack_1c);
        if (iVar9 == 0) {
          uVar2 = (undefined1)param_2[1];
        }
        else {
          uVar2 = (undefined1)param_2[1];
          if ((uStack_20 == uStack_1c) &&
             ((uStack_20 & 0xffff) + (uStack_20 >> 0x10 & 0xff) * 0x10000 ==
              (uStack_1c & 0xffff) + (uStack_1c >> 0x10 & 0xff) * 0x10000)) {
            FUN_0c11058c(*(undefined4 *)(*(int *)(iVar6 + 0xc) + uVar5 * 8),uVar2);
            return;
          }
        }
        FUN_0c11058c(*(undefined4 *)(*(int *)(iVar6 + 0xc) + uVar5 * 8),uVar2,uStack_20);
        if (cRam20101334 == '\0') {
          return;
        }
        FUN_0c10e614(*param_2,param_2[2],(char)param_2[1]);
        return;
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 2;
    } while (((uint)*(ushort *)(iVar6 + 0x32) << 0x16) >> 0x1a != uVar5);
  }
  return;
}


